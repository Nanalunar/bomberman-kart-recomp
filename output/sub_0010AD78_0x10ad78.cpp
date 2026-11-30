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

// Function: sub_0010AD78
// Address: 0x10ad78 - 0x10ae90
void sub_0010AD78_0x10ad78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AD78_0x10ad78");
#endif

    switch (ctx->pc) {
        case 0x10adccu: goto label_10adcc;
        case 0x10ade8u: goto label_10ade8;
        case 0x10adf4u: goto label_10adf4;
        case 0x10ae08u: goto label_10ae08;
        case 0x10ae20u: goto label_10ae20;
        case 0x10ae34u: goto label_10ae34;
        case 0x10ae40u: goto label_10ae40;
        case 0x10ae58u: goto label_10ae58;
        default: break;
    }

    ctx->pc = 0x10ad78u;

    // 0x10ad78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x10ad78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x10ad7c: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x10ad7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x10ad80: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x10ad80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x10ad84: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x10ad84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x10ad88: 0x8c536358  lw          $s3, 0x6358($v0)
    ctx->pc = 0x10ad88u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x256358u));
    // 0x10ad8c: 0x24676e10  addiu       $a3, $v1, 0x6E10
    ctx->pc = 0x10ad8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 28176));
    // 0x10ad90: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x10ad90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x10ad94: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x10ad94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x10ad98: 0x26620040  addiu       $v0, $s3, 0x40
    ctx->pc = 0x10ad98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x10ad9c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x10ad9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x10ada0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x10ada0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ada4: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x10ada4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x10ada8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10ada8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10adac: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10adacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10adb0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x10adb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10adb4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x10adb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x10adb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10adb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10adbc: 0x8c646e10  lw          $a0, 0x6E10($v1)
    ctx->pc = 0x10adbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x256E10u));
    // 0x10adc0: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x10adc0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x256E14u));
    // 0x10adc4: 0xc042b5a  jal         func_10AD68
    ctx->pc = 0x10ADC4u;
    SET_GPR_U32(ctx, 31, 0x10ADCCu);
    ctx->pc = 0x10ADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ADC4u;
    // 0x10adc8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AD68u, 0x10ADC4u, 0x10ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ADCCu;
label_10adcc:
    // 0x10adcc: 0x2a430010  slti        $v1, $s2, 0x10
    ctx->pc = 0x10adccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x10add0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x10add0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10add4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x10add4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10add8: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x10add8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x10addc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10addcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ade0: 0xc042b4a  jal         func_10AD28
    ctx->pc = 0x10ADE0u;
    SET_GPR_U32(ctx, 31, 0x10ADE8u);
    ctx->pc = 0x10ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ADE0u;
    // 0x10ade4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AD28u, 0x10ADE0u, 0x10ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ADE8u;
label_10ade8:
    // 0x10ade8: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x10ade8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x10adec: 0xc07f7ec  jal         func_1FDFB0
    ctx->pc = 0x10ADECu;
    SET_GPR_U32(ctx, 31, 0x10ADF4u);
    ctx->pc = 0x10ADF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ADECu;
    // 0x10adf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDFB0u, 0x10ADECu, 0x10ADF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ADF4u;
label_10adf4:
    // 0x10adf4: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x10adf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x10adf8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x10adf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10adfc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10adfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ae00: 0xc042b4a  jal         func_10AD28
    ctx->pc = 0x10AE00u;
    SET_GPR_U32(ctx, 31, 0x10AE08u);
    ctx->pc = 0x10AE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AE00u;
    // 0x10ae04: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AD28u, 0x10AE00u, 0x10AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AE08u;
label_10ae08:
    // 0x10ae08: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x10ae08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ae0c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x10ae0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x10ae10: 0x1a400015  blez        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x10AE10u;
    {
        const bool branch_taken_0x10ae10 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x10AE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE10u;
        // 0x10ae14: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ae10) {
            ctx->pc = 0x10AE68u;
            goto label_10ae68;
        }
    }
    ctx->pc = 0x10AE18u;
    // 0x10ae18: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x10ae18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ae1c: 0x0  nop
    ctx->pc = 0x10ae1cu;
    // NOP
label_10ae20:
    // 0x10ae20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x10ae20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ae24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10ae24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ae28: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x10ae28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10ae2c: 0xc042b4a  jal         func_10AD28
    ctx->pc = 0x10AE2Cu;
    SET_GPR_U32(ctx, 31, 0x10AE34u);
    ctx->pc = 0x10AE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AE2Cu;
    // 0x10ae30: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AD28u, 0x10AE2Cu, 0x10AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AE34u;
label_10ae34:
    // 0x10ae34: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x10ae34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x10ae38: 0xc07f7ec  jal         func_1FDFB0
    ctx->pc = 0x10AE38u;
    SET_GPR_U32(ctx, 31, 0x10AE40u);
    ctx->pc = 0x10AE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AE38u;
    // 0x10ae3c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDFB0u, 0x10AE38u, 0x10AE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AE40u;
label_10ae40:
    // 0x10ae40: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x10ae40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x10ae44: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x10ae44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10ae48: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x10ae48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ae4c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x10ae4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ae50: 0xc042b4a  jal         func_10AD28
    ctx->pc = 0x10AE50u;
    SET_GPR_U32(ctx, 31, 0x10AE58u);
    ctx->pc = 0x10AE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AE50u;
    // 0x10ae54: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AD28u, 0x10AE50u, 0x10AE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AE58u;
label_10ae58:
    // 0x10ae58: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x10ae58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ae5c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x10ae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x10ae60: 0x1640ffef  bnez        $s2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x10AE60u;
    {
        const bool branch_taken_0x10ae60 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x10AE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE60u;
        // 0x10ae64: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ae60) {
            ctx->pc = 0x10AE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ae20;
        }
    }
    ctx->pc = 0x10AE68u;
label_10ae68:
    // 0x10ae68: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x10ae68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ae6c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x10ae6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10ae70: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x10ae70u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10ae74: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x10ae74u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10ae78: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x10ae78u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10ae7c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x10ae7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10ae80: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x10ae80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10ae84: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10ae84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ae88: 0x3e00008  jr          $ra
    ctx->pc = 0x10AE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE88u;
        // 0x10ae8c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AE90u;
}
