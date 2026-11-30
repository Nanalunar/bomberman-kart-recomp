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

// Function: sub_00163BA0
// Address: 0x163ba0 - 0x163d50
void sub_00163BA0_0x163ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163BA0_0x163ba0");
#endif

    switch (ctx->pc) {
        case 0x163bd0u: goto label_163bd0;
        case 0x163bd4u: goto label_163bd4;
        case 0x163bf4u: goto label_163bf4;
        case 0x163c04u: goto label_163c04;
        case 0x163c14u: goto label_163c14;
        case 0x163c24u: goto label_163c24;
        case 0x163c2cu: goto label_163c2c;
        case 0x163c48u: goto label_163c48;
        case 0x163c54u: goto label_163c54;
        case 0x163c60u: goto label_163c60;
        case 0x163c74u: goto label_163c74;
        case 0x163cf0u: goto label_163cf0;
        case 0x163cfcu: goto label_163cfc;
        case 0x163d14u: goto label_163d14;
        default: break;
    }

    ctx->pc = 0x163ba0u;

    // 0x163ba0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x163ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x163ba4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x163ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x163ba8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x163ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x163bac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x163bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x163bb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x163bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x163bb4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x163bb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163bb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x163bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x163bbc: 0x8ca20048  lw          $v0, 0x48($a1)
    ctx->pc = 0x163bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x163bc0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x163BC0u;
    {
        const bool branch_taken_0x163bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x163BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163BC0u;
        // 0x163bc4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163bc0) {
            ctx->pc = 0x163BD0u;
            goto label_163bd0;
        }
    }
    ctx->pc = 0x163BC8u;
    // 0x163bc8: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x163BC8u;
    {
        const bool branch_taken_0x163bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x163BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163BC8u;
        // 0x163bcc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163bc8) {
            ctx->pc = 0x163D28u;
            goto label_163d28;
        }
    }
    ctx->pc = 0x163BD0u;
label_163bd0:
    // 0x163bd0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x163bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_163bd4:
    // 0x163bd4: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x163bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x163bd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x163bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x163bdc: 0x2031804  sllv        $v1, $v1, $s0
    ctx->pc = 0x163bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x163be0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x163be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x163be4: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x163BE4u;
    {
        const bool branch_taken_0x163be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x163be4) {
            ctx->pc = 0x163D14u;
            goto label_163d14;
        }
    }
    ctx->pc = 0x163BECu;
    // 0x163bec: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x163BECu;
    SET_GPR_U32(ctx, 31, 0x163BF4u);
    ctx->pc = 0x163BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163BECu;
    // 0x163bf0: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x163BECu, 0x163BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163BF4u;
label_163bf4:
    // 0x163bf4: 0x12020047  beq         $s0, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x163BF4u;
    {
        const bool branch_taken_0x163bf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x163BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163BF4u;
        // 0x163bf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163bf4) {
            ctx->pc = 0x163D14u;
            goto label_163d14;
        }
    }
    ctx->pc = 0x163BFCu;
    // 0x163bfc: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x163BFCu;
    SET_GPR_U32(ctx, 31, 0x163C04u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x163BFCu, 0x163C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163C04u;
label_163c04:
    // 0x163c04: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x163c04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163c08: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x163c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x163c0c: 0xc047600  jal         func_11D800
    ctx->pc = 0x163C0Cu;
    SET_GPR_U32(ctx, 31, 0x163C14u);
    ctx->pc = 0x163C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163C0Cu;
    // 0x163c10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x163C0Cu, 0x163C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163C14u;
label_163c14:
    // 0x163c14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x163c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163c18: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x163c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x163c1c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x163C1Cu;
    SET_GPR_U32(ctx, 31, 0x163C24u);
    ctx->pc = 0x163C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163C1Cu;
    // 0x163c20: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x163C1Cu, 0x163C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163C24u;
label_163c24:
    // 0x163c24: 0xc046650  jal         func_119940
    ctx->pc = 0x163C24u;
    SET_GPR_U32(ctx, 31, 0x163C2Cu);
    ctx->pc = 0x163C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163C24u;
    // 0x163c28: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x163C24u, 0x163C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163C2Cu;
label_163c2c:
    // 0x163c2c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x163c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x163c30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x163c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163c34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x163c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x163c38: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x163c38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x163c3c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x163c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x163c40: 0xc047618  jal         func_11D860
    ctx->pc = 0x163C40u;
    SET_GPR_U32(ctx, 31, 0x163C48u);
    ctx->pc = 0x163C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163C40u;
    // 0x163c44: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x163C40u, 0x163C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163C48u;
label_163c48:
    // 0x163c48: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x163c48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163c4c: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x163C4Cu;
    SET_GPR_U32(ctx, 31, 0x163C54u);
    ctx->pc = 0x163C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163C4Cu;
    // 0x163c50: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x163C4Cu, 0x163C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163C54u;
label_163c54:
    // 0x163c54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x163c54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163c58: 0xc046740  jal         func_119D00
    ctx->pc = 0x163C58u;
    SET_GPR_U32(ctx, 31, 0x163C60u);
    ctx->pc = 0x163C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163C58u;
    // 0x163c5c: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D00u, 0x163C58u, 0x163C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163C60u;
label_163c60:
    // 0x163c60: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x163c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163c64: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x163c64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163c68: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x163c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x163c6c: 0xc04646e  jal         func_1191B8
    ctx->pc = 0x163C6Cu;
    SET_GPR_U32(ctx, 31, 0x163C74u);
    ctx->pc = 0x163C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163C6Cu;
    // 0x163c70: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1191B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1191B8u, 0x163C6Cu, 0x163C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163C74u;
label_163c74:
    // 0x163c74: 0x27a30054  addiu       $v1, $sp, 0x54
    ctx->pc = 0x163c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x163c78: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x163c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x163c7c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x163c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x163c80: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x163c80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x163c84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x163c84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x163c88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x163c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163c8c: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x163c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x163c90: 0x26260028  addiu       $a2, $s1, 0x28
    ctx->pc = 0x163c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x163c94: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x163c94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x163c98: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x163c98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x163c9c: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x163c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x163ca0: 0x46000006  mov.s       $f0, $f0
    ctx->pc = 0x163ca0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[0]);
    // 0x163ca4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x163ca4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x163ca8: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x163ca8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x163cac: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x163cacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x163cb0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x163cb0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x163cb4: 0x33900  sll         $a3, $v1, 4
    ctx->pc = 0x163cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x163cb8: 0x24100  sll         $t0, $v0, 4
    ctx->pc = 0x163cb8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x163cbc: 0x24e20100  addiu       $v0, $a3, 0x100
    ctx->pc = 0x163cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 256));
    // 0x163cc0: 0x2503ff00  addiu       $v1, $t0, -0x100
    ctx->pc = 0x163cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967040));
    // 0x163cc4: 0xa6220010  sh          $v0, 0x10($s1)
    ctx->pc = 0x163cc4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x163cc8: 0xa6230012  sh          $v1, 0x12($s1)
    ctx->pc = 0x163cc8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x163ccc: 0x24e2ff00  addiu       $v0, $a3, -0x100
    ctx->pc = 0x163cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967040));
    // 0x163cd0: 0xae290014  sw          $t1, 0x14($s1)
    ctx->pc = 0x163cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 9));
    // 0x163cd4: 0xa6220018  sh          $v0, 0x18($s1)
    ctx->pc = 0x163cd4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x163cd8: 0xa623001a  sh          $v1, 0x1A($s1)
    ctx->pc = 0x163cd8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x163cdc: 0xae29001c  sw          $t1, 0x1C($s1)
    ctx->pc = 0x163cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 9));
    // 0x163ce0: 0xa6270020  sh          $a3, 0x20($s1)
    ctx->pc = 0x163ce0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 7));
    // 0x163ce4: 0xa6280022  sh          $t0, 0x22($s1)
    ctx->pc = 0x163ce4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 8));
    // 0x163ce8: 0xc050e90  jal         func_143A40
    ctx->pc = 0x163CE8u;
    SET_GPR_U32(ctx, 31, 0x163CF0u);
    ctx->pc = 0x163CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163CE8u;
    // 0x163cec: 0xae290024  sw          $t1, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143A40u, 0x163CE8u, 0x163CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163CF0u;
label_163cf0:
    // 0x163cf0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x163cf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163cf4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x163CF4u;
    SET_GPR_U32(ctx, 31, 0x163CFCu);
    ctx->pc = 0x163CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163CF4u;
    // 0x163cf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x163CF4u, 0x163CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163CFCu;
label_163cfc:
    // 0x163cfc: 0x26030016  addiu       $v1, $s0, 0x16
    ctx->pc = 0x163cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 22));
    // 0x163d00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x163d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163d04: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x163d04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x163d08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x163d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163d0c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x163D0Cu;
    SET_GPR_U32(ctx, 31, 0x163D14u);
    ctx->pc = 0x163D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163D0Cu;
    // 0x163d10: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x163D0Cu, 0x163D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163D14u;
label_163d14:
    // 0x163d14: 0x0  nop
    ctx->pc = 0x163d14u;
    // NOP
    // 0x163d18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x163d18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x163d1c: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x163d1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x163d20: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x163D20u;
    {
        const bool branch_taken_0x163d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x163D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163D20u;
        // 0x163d24: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163d20) {
            ctx->pc = 0x163BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163bd4;
        }
    }
    ctx->pc = 0x163D28u;
label_163d28:
    // 0x163d28: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x163d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x163d2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x163d2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x163d30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x163d30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163d34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x163d34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163d38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x163d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x163D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163D3Cu;
        // 0x163d40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163D44u;
    // 0x163d44: 0x0  nop
    ctx->pc = 0x163d44u;
    // NOP
    // 0x163d48: 0x0  nop
    ctx->pc = 0x163d48u;
    // NOP
    // 0x163d4c: 0x0  nop
    ctx->pc = 0x163d4cu;
    // NOP
    ctx->pc = 0x163d50u;
}
