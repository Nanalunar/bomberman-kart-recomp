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

// Function: sub_001BD130
// Address: 0x1bd130 - 0x1bd240
void sub_001BD130_0x1bd130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD130_0x1bd130");
#endif

    switch (ctx->pc) {
        case 0x1bd150u: goto label_1bd150;
        case 0x1bd168u: goto label_1bd168;
        case 0x1bd17cu: goto label_1bd17c;
        case 0x1bd188u: goto label_1bd188;
        case 0x1bd194u: goto label_1bd194;
        case 0x1bd1acu: goto label_1bd1ac;
        case 0x1bd1b4u: goto label_1bd1b4;
        case 0x1bd1c4u: goto label_1bd1c4;
        case 0x1bd1d0u: goto label_1bd1d0;
        case 0x1bd214u: goto label_1bd214;
        default: break;
    }

    ctx->pc = 0x1bd130u;

    // 0x1bd130: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bd130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1bd134: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1bd134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1bd138: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1bd138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1bd13c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bd13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bd140: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bd140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bd144: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bd144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bd148: 0xc049240  jal         func_124900
    ctx->pc = 0x1BD148u;
    SET_GPR_U32(ctx, 31, 0x1BD150u);
    ctx->pc = 0x1BD14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD148u;
    // 0x1bd14c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1BD148u, 0x1BD150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD150u;
label_1bd150:
    // 0x1bd150: 0xae020180  sw          $v0, 0x180($s0)
    ctx->pc = 0x1bd150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 384), GPR_U32(ctx, 2));
    // 0x1bd154: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1bd154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1bd158: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1bd158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1bd15c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1bd15cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1bd160: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BD160u;
    SET_GPR_U32(ctx, 31, 0x1BD168u);
    ctx->pc = 0x1BD164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD160u;
    // 0x1bd164: 0x8e040170  lw          $a0, 0x170($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BD160u, 0x1BD168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD168u;
label_1bd168:
    // 0x1bd168: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1bd168u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd16c: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x1BD16Cu;
    {
        const bool branch_taken_0x1bd16c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd16c) {
            ctx->pc = 0x1BD1ACu;
            goto label_1bd1ac;
        }
    }
    ctx->pc = 0x1BD174u;
    // 0x1bd174: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1BD174u;
    SET_GPR_U32(ctx, 31, 0x1BD17Cu);
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1BD174u, 0x1BD17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD17Cu;
label_1bd17c:
    // 0x1bd17c: 0x8e040174  lw          $a0, 0x174($s0)
    ctx->pc = 0x1bd17cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
    // 0x1bd180: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1BD180u;
    SET_GPR_U32(ctx, 31, 0x1BD188u);
    ctx->pc = 0x1BD184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD180u;
    // 0x1bd184: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1BD180u, 0x1BD188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD188u;
label_1bd188:
    // 0x1bd188: 0x8e040178  lw          $a0, 0x178($s0)
    ctx->pc = 0x1bd188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 376)));
    // 0x1bd18c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1BD18Cu;
    SET_GPR_U32(ctx, 31, 0x1BD194u);
    ctx->pc = 0x1BD190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD18Cu;
    // 0x1bd190: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1BD18Cu, 0x1BD194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD194u;
label_1bd194:
    // 0x1bd194: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1bd194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd198: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1bd198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd19c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1bd19cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd1a0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1bd1a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd1a4: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1BD1A4u;
    SET_GPR_U32(ctx, 31, 0x1BD1ACu);
    ctx->pc = 0x1BD1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD1A4u;
    // 0x1bd1a8: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1BD1A4u, 0x1BD1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD1ACu;
label_1bd1ac:
    // 0x1bd1ac: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BD1ACu;
    SET_GPR_U32(ctx, 31, 0x1BD1B4u);
    ctx->pc = 0x1BD1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD1ACu;
    // 0x1bd1b0: 0x8e04017c  lw          $a0, 0x17C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BD1ACu, 0x1BD1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD1B4u;
label_1bd1b4:
    // 0x1bd1b4: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bd1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bd1b8: 0xae020184  sw          $v0, 0x184($s0)
    ctx->pc = 0x1bd1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 2));
    // 0x1bd1bc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BD1BCu;
    SET_GPR_U32(ctx, 31, 0x1BD1C4u);
    ctx->pc = 0x1BD1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD1BCu;
    // 0x1bd1c0: 0x2484d240  addiu       $a0, $a0, -0x2DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BD1BCu, 0x1BD1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD1C4u;
label_1bd1c4:
    // 0x1bd1c4: 0x8e050210  lw          $a1, 0x210($s0)
    ctx->pc = 0x1bd1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x1bd1c8: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1BD1C8u;
    SET_GPR_U32(ctx, 31, 0x1BD1D0u);
    ctx->pc = 0x1BD1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD1C8u;
    // 0x1bd1cc: 0x8e040180  lw          $a0, 0x180($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1BD1C8u, 0x1BD1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD1D0u;
label_1bd1d0:
    // 0x1bd1d0: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x1bd1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x1bd1d4: 0x3c0343b4  lui         $v1, 0x43B4
    ctx->pc = 0x1bd1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17332 << 16));
    // 0x1bd1d8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1bd1d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1bd1dc: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x1bd1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1bd1e0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1bd1e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bd1e4: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x1bd1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1bd1e8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1bd1e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1bd1ec: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1bd1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1bd1f0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1bd1f0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1bd1f4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1bd1f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1bd1f8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1bd1f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1bd1fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bd1fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bd200: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x1bd200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x1bd204: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x1bd204u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bd208: 0x8e080210  lw          $t0, 0x210($s0)
    ctx->pc = 0x1bd208u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x1bd20c: 0xc074a10  jal         func_1D2840
    ctx->pc = 0x1BD20Cu;
    SET_GPR_U32(ctx, 31, 0x1BD214u);
    ctx->pc = 0x1BD210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD20Cu;
    // 0x1bd210: 0x26060010  addiu       $a2, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2840u, 0x1BD20Cu, 0x1BD214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD214u;
label_1bd214:
    // 0x1bd214: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1bd214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bd218: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bd218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd21c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1bd21cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bd220: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bd220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bd224: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bd224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd228: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bd228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd22c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD22Cu;
        // 0x1bd230: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD234u;
    // 0x1bd234: 0x0  nop
    ctx->pc = 0x1bd234u;
    // NOP
    // 0x1bd238: 0x0  nop
    ctx->pc = 0x1bd238u;
    // NOP
    // 0x1bd23c: 0x0  nop
    ctx->pc = 0x1bd23cu;
    // NOP
    ctx->pc = 0x1bd240u;
}
