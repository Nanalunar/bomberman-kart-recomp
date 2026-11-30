#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001310D0
// Address: 0x1310d0 - 0x1311e0
void sub_001310D0_0x1310d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001310D0_0x1310d0");
#endif

    switch (ctx->pc) {
        case 0x1310f4u: goto label_1310f4;
        case 0x131130u: goto label_131130;
        case 0x13114cu: goto label_13114c;
        case 0x131154u: goto label_131154;
        case 0x131178u: goto label_131178;
        case 0x13119cu: goto label_13119c;
        case 0x1311a4u: goto label_1311a4;
        case 0x1311b4u: goto label_1311b4;
        case 0x1311bcu: goto label_1311bc;
        case 0x1311c4u: goto label_1311c4;
        default: break;
    }

    ctx->pc = 0x1310d0u;

    // 0x1310d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1310d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1310d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1310d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1310d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1310d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1310dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1310dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1310e0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1310e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1310e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1310e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1310e8: 0x8c840a6c  lw          $a0, 0xA6C($a0)
    ctx->pc = 0x1310e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2668)));
    // 0x1310ec: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1310ECu;
    SET_GPR_U32(ctx, 31, 0x1310F4u);
    ctx->pc = 0x1310F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1310ECu;
    // 0x1310f0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1310ECu, 0x1310F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1310F4u;
label_1310f4:
    // 0x1310f4: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x1310f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1310f8: 0x14600033  bnez        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1310F8u;
    {
        const bool branch_taken_0x1310f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1310f8) {
            ctx->pc = 0x1311C8u;
            goto label_1311c8;
        }
    }
    ctx->pc = 0x131100u;
    // 0x131100: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x131100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x131104: 0x3c034500  lui         $v1, 0x4500
    ctx->pc = 0x131104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17664 << 16));
    // 0x131108: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x131108u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13110c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13110cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131110: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x131110u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x131114: 0x0  nop
    ctx->pc = 0x131114u;
    // NOP
    // 0x131118: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x131118u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x13111c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x13111cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x131120: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x131120u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x131124: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x131124u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x131128: 0xc049944  jal         func_126510
    ctx->pc = 0x131128u;
    SET_GPR_U32(ctx, 31, 0x131130u);
    ctx->pc = 0x13112Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131128u;
    // 0x13112c: 0x24511800  addiu       $s1, $v0, 0x1800 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 6144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x131128u, 0x131130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131130u;
label_131130:
    // 0x131130: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x131130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131134: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x131134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x131138: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x131138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x13113c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x13113cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x131140: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x131140u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x131144: 0xc050908  jal         func_142420
    ctx->pc = 0x131144u;
    SET_GPR_U32(ctx, 31, 0x13114Cu);
    ctx->pc = 0x131148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131144u;
    // 0x131148: 0x27a5004c  addiu       $a1, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x131144u, 0x13114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13114Cu;
label_13114c:
    // 0x13114c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x13114Cu;
    SET_GPR_U32(ctx, 31, 0x131154u);
    ctx->pc = 0x131150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13114Cu;
    // 0x131150: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x13114Cu, 0x131154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131154u;
label_131154:
    // 0x131154: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x131154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x131158: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x131158u;
    {
        const bool branch_taken_0x131158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x131158) {
            ctx->pc = 0x131164u;
            goto label_131164;
        }
    }
    ctx->pc = 0x131160u;
    // 0x131160: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x131160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
label_131164:
    // 0x131164: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x131164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x131168: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x131168u;
    {
        const bool branch_taken_0x131168 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x131168) {
            ctx->pc = 0x1311BCu;
            goto label_1311bc;
        }
    }
    ctx->pc = 0x131170u;
    // 0x131170: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x131170u;
    SET_GPR_U32(ctx, 31, 0x131178u);
    ctx->pc = 0x131174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131170u;
    // 0x131174: 0x8e041800  lw          $a0, 0x1800($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x131170u, 0x131178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131178u;
label_131178:
    // 0x131178: 0xae021800  sw          $v0, 0x1800($s0)
    ctx->pc = 0x131178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6144), GPR_U32(ctx, 2));
    // 0x13117c: 0x8e041800  lw          $a0, 0x1800($s0)
    ctx->pc = 0x13117cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6144)));
    // 0x131180: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x131180u;
    {
        const bool branch_taken_0x131180 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x131180) {
            ctx->pc = 0x1311A4u;
            goto label_1311a4;
        }
    }
    ctx->pc = 0x131188u;
    // 0x131188: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x131188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x13118c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x13118cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131190: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x131190u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x131194: 0xc050540  jal         func_141500
    ctx->pc = 0x131194u;
    SET_GPR_U32(ctx, 31, 0x13119Cu);
    ctx->pc = 0x131198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131194u;
    // 0x131198: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x131194u, 0x13119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13119Cu;
label_13119c:
    // 0x13119c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x13119Cu;
    {
        const bool branch_taken_0x13119c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1311A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13119Cu;
        // 0x1311a0: 0xae021800  sw          $v0, 0x1800($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 6144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13119c) {
            ctx->pc = 0x1311C8u;
            goto label_1311c8;
        }
    }
    ctx->pc = 0x1311A4u;
label_1311a4:
    // 0x1311a4: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x1311a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1311a8: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x1311a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1311ac: 0xc050610  jal         func_141840
    ctx->pc = 0x1311ACu;
    SET_GPR_U32(ctx, 31, 0x1311B4u);
    ctx->pc = 0x1311B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1311ACu;
    // 0x1311b0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1311ACu, 0x1311B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1311B4u;
label_1311b4:
    // 0x1311b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1311B4u;
    {
        const bool branch_taken_0x1311b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1311B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1311B4u;
        // 0x1311b8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1311b4) {
            ctx->pc = 0x1311CCu;
            goto label_1311cc;
        }
    }
    ctx->pc = 0x1311BCu;
label_1311bc:
    // 0x1311bc: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x1311BCu;
    SET_GPR_U32(ctx, 31, 0x1311C4u);
    ctx->pc = 0x1311C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1311BCu;
    // 0x1311c0: 0x8e041800  lw          $a0, 0x1800($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x1311BCu, 0x1311C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1311C4u;
label_1311c4:
    // 0x1311c4: 0xae021800  sw          $v0, 0x1800($s0)
    ctx->pc = 0x1311c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6144), GPR_U32(ctx, 2));
label_1311c8:
    // 0x1311c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1311c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1311cc:
    // 0x1311cc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1311ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1311d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1311d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1311d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1311d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1311d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1311D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1311DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1311D8u;
        // 0x1311dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1311D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1311E0u;
}
