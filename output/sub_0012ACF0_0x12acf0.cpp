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

// Function: sub_0012ACF0
// Address: 0x12acf0 - 0x12aee0
void sub_0012ACF0_0x12acf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012ACF0_0x12acf0");
#endif

    switch (ctx->pc) {
        case 0x12ad28u: goto label_12ad28;
        case 0x12ad30u: goto label_12ad30;
        case 0x12ad40u: goto label_12ad40;
        case 0x12ad48u: goto label_12ad48;
        case 0x12ad50u: goto label_12ad50;
        case 0x12ad60u: goto label_12ad60;
        case 0x12ad68u: goto label_12ad68;
        case 0x12ad70u: goto label_12ad70;
        case 0x12ad80u: goto label_12ad80;
        case 0x12ad88u: goto label_12ad88;
        case 0x12ad90u: goto label_12ad90;
        case 0x12ada0u: goto label_12ada0;
        case 0x12ada8u: goto label_12ada8;
        case 0x12add0u: goto label_12add0;
        case 0x12add8u: goto label_12add8;
        case 0x12ade8u: goto label_12ade8;
        case 0x12adf0u: goto label_12adf0;
        case 0x12adf8u: goto label_12adf8;
        case 0x12ae08u: goto label_12ae08;
        case 0x12ae10u: goto label_12ae10;
        case 0x12ae18u: goto label_12ae18;
        case 0x12ae28u: goto label_12ae28;
        case 0x12ae30u: goto label_12ae30;
        case 0x12ae38u: goto label_12ae38;
        case 0x12ae48u: goto label_12ae48;
        case 0x12ae50u: goto label_12ae50;
        case 0x12ae58u: goto label_12ae58;
        case 0x12ae68u: goto label_12ae68;
        case 0x12ae70u: goto label_12ae70;
        case 0x12ae78u: goto label_12ae78;
        case 0x12ae88u: goto label_12ae88;
        case 0x12ae90u: goto label_12ae90;
        case 0x12ae98u: goto label_12ae98;
        case 0x12aea8u: goto label_12aea8;
        case 0x12aeb0u: goto label_12aeb0;
        case 0x12aeb8u: goto label_12aeb8;
        case 0x12aec8u: goto label_12aec8;
        default: break;
    }

    ctx->pc = 0x12acf0u;

    // 0x12acf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12acf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12acf4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x12acf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12acf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12acf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12acfc: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x12acfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x12ad00: 0x2083000a  addi        $v1, $a0, 0xA
    ctx->pc = 0x12ad00u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 4), (int32_t)10, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 3, (int32_t)tmp); }
    // 0x12ad04: 0x2c610009  sltiu       $at, $v1, 0x9
    ctx->pc = 0x12ad04u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x12ad08: 0x10200069  beqz        $at, . + 4 + (0x69 << 2)
    ctx->pc = 0x12AD08u;
    {
        const bool branch_taken_0x12ad08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD08u;
        // 0x12ad0c: 0x3c050027  lui         $a1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ad08) {
            ctx->pc = 0x12AEB0u;
            goto label_12aeb0;
        }
    }
    ctx->pc = 0x12AD10u;
    // 0x12ad10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12ad10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12ad14: 0x24a52450  addiu       $a1, $a1, 0x2450
    ctx->pc = 0x12ad14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9296));
    // 0x12ad18: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x12ad18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x12ad1c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x12ad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12ad20: 0x600008  jr          $v1
    ctx->pc = 0x12AD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12AD28u: goto label_12ad28;
            case 0x12AD48u: goto label_12ad48;
            case 0x12AD68u: goto label_12ad68;
            case 0x12AD88u: goto label_12ad88;
            case 0x12ADA8u: goto label_12ada8;
            case 0x12AE30u: goto label_12ae30;
            case 0x12AE50u: goto label_12ae50;
            case 0x12AE70u: goto label_12ae70;
            case 0x12AE90u: goto label_12ae90;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AD20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12AD28u;
label_12ad28:
    // 0x12ad28: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12AD28u;
    SET_GPR_U32(ctx, 31, 0x12AD30u);
    ctx->pc = 0x12AD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AD28u;
    // 0x12ad2c: 0x8cc50004  lw          $a1, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12AD28u, 0x12AD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AD30u;
label_12ad30:
    // 0x12ad30: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x12AD30u;
    {
        const bool branch_taken_0x12ad30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD30u;
        // 0x12ad34: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ad30) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AD38u;
    // 0x12ad38: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12AD38u;
    SET_GPR_U32(ctx, 31, 0x12AD40u);
    ctx->pc = 0x12AD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AD38u;
    // 0x12ad3c: 0x2484af50  addiu       $a0, $a0, -0x50B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12AD38u, 0x12AD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AD40u;
label_12ad40:
    // 0x12ad40: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x12AD40u;
    {
        const bool branch_taken_0x12ad40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD40u;
        // 0x12ad44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ad40) {
            ctx->pc = 0x12AECCu;
            goto label_12aecc;
        }
    }
    ctx->pc = 0x12AD48u;
label_12ad48:
    // 0x12ad48: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12AD48u;
    SET_GPR_U32(ctx, 31, 0x12AD50u);
    ctx->pc = 0x12AD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AD48u;
    // 0x12ad4c: 0x8cc50004  lw          $a1, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12AD48u, 0x12AD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AD50u;
label_12ad50:
    // 0x12ad50: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x12AD50u;
    {
        const bool branch_taken_0x12ad50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD50u;
        // 0x12ad54: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ad50) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AD58u;
    // 0x12ad58: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12AD58u;
    SET_GPR_U32(ctx, 31, 0x12AD60u);
    ctx->pc = 0x12AD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AD58u;
    // 0x12ad5c: 0x2484af50  addiu       $a0, $a0, -0x50B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12AD58u, 0x12AD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AD60u;
label_12ad60:
    // 0x12ad60: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x12AD60u;
    {
        const bool branch_taken_0x12ad60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ad60) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AD68u;
label_12ad68:
    // 0x12ad68: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12AD68u;
    SET_GPR_U32(ctx, 31, 0x12AD70u);
    ctx->pc = 0x12AD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AD68u;
    // 0x12ad6c: 0x8cc50004  lw          $a1, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12AD68u, 0x12AD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AD70u;
label_12ad70:
    // 0x12ad70: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x12AD70u;
    {
        const bool branch_taken_0x12ad70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD70u;
        // 0x12ad74: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ad70) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AD78u;
    // 0x12ad78: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12AD78u;
    SET_GPR_U32(ctx, 31, 0x12AD80u);
    ctx->pc = 0x12AD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AD78u;
    // 0x12ad7c: 0x2484af50  addiu       $a0, $a0, -0x50B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12AD78u, 0x12AD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AD80u;
label_12ad80:
    // 0x12ad80: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x12AD80u;
    {
        const bool branch_taken_0x12ad80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ad80) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AD88u;
label_12ad88:
    // 0x12ad88: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12AD88u;
    SET_GPR_U32(ctx, 31, 0x12AD90u);
    ctx->pc = 0x12AD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AD88u;
    // 0x12ad8c: 0x8cc50004  lw          $a1, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12AD88u, 0x12AD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AD90u;
label_12ad90:
    // 0x12ad90: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x12AD90u;
    {
        const bool branch_taken_0x12ad90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AD90u;
        // 0x12ad94: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ad90) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AD98u;
    // 0x12ad98: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12AD98u;
    SET_GPR_U32(ctx, 31, 0x12ADA0u);
    ctx->pc = 0x12AD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AD98u;
    // 0x12ad9c: 0x2484af50  addiu       $a0, $a0, -0x50B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12AD98u, 0x12ADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ADA0u;
label_12ada0:
    // 0x12ada0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x12ADA0u;
    {
        const bool branch_taken_0x12ada0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ada0) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12ADA8u;
label_12ada8:
    // 0x12ada8: 0x8cc50044  lw          $a1, 0x44($a2)
    ctx->pc = 0x12ada8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x12adac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12adacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12adb0: 0x10a30017  beq         $a1, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x12ADB0u;
    {
        const bool branch_taken_0x12adb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x12ADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ADB0u;
        // 0x12adb4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12adb0) {
            ctx->pc = 0x12AE10u;
            goto label_12ae10;
        }
    }
    ctx->pc = 0x12ADB8u;
    // 0x12adb8: 0x10a3000d  beq         $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x12ADB8u;
    {
        const bool branch_taken_0x12adb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x12adb8) {
            ctx->pc = 0x12ADF0u;
            goto label_12adf0;
        }
    }
    ctx->pc = 0x12ADC0u;
    // 0x12adc0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12ADC0u;
    {
        const bool branch_taken_0x12adc0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x12adc0) {
            ctx->pc = 0x12ADD0u;
            goto label_12add0;
        }
    }
    ctx->pc = 0x12ADC8u;
    // 0x12adc8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x12ADC8u;
    {
        const bool branch_taken_0x12adc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12adc8) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12ADD0u;
label_12add0:
    // 0x12add0: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12ADD0u;
    SET_GPR_U32(ctx, 31, 0x12ADD8u);
    ctx->pc = 0x12ADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12ADD0u;
    // 0x12add4: 0x8cc50004  lw          $a1, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12ADD0u, 0x12ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ADD8u;
label_12add8:
    // 0x12add8: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x12ADD8u;
    {
        const bool branch_taken_0x12add8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ADD8u;
        // 0x12addc: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12add8) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12ADE0u;
    // 0x12ade0: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12ADE0u;
    SET_GPR_U32(ctx, 31, 0x12ADE8u);
    ctx->pc = 0x12ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12ADE0u;
    // 0x12ade4: 0x2484af50  addiu       $a0, $a0, -0x50B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12ADE0u, 0x12ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ADE8u;
label_12ade8:
    // 0x12ade8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x12ADE8u;
    {
        const bool branch_taken_0x12ade8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ade8) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12ADF0u;
label_12adf0:
    // 0x12adf0: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12ADF0u;
    SET_GPR_U32(ctx, 31, 0x12ADF8u);
    ctx->pc = 0x12ADF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12ADF0u;
    // 0x12adf4: 0x8cc50004  lw          $a1, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12ADF0u, 0x12ADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ADF8u;
label_12adf8:
    // 0x12adf8: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x12ADF8u;
    {
        const bool branch_taken_0x12adf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12ADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ADF8u;
        // 0x12adfc: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12adf8) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AE00u;
    // 0x12ae00: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12AE00u;
    SET_GPR_U32(ctx, 31, 0x12AE08u);
    ctx->pc = 0x12AE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AE00u;
    // 0x12ae04: 0x2484af50  addiu       $a0, $a0, -0x50B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12AE00u, 0x12AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AE08u;
label_12ae08:
    // 0x12ae08: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x12AE08u;
    {
        const bool branch_taken_0x12ae08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ae08) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AE10u;
label_12ae10:
    // 0x12ae10: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12AE10u;
    SET_GPR_U32(ctx, 31, 0x12AE18u);
    ctx->pc = 0x12AE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AE10u;
    // 0x12ae14: 0x8cc50004  lw          $a1, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12AE10u, 0x12AE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AE18u;
label_12ae18:
    // 0x12ae18: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x12AE18u;
    {
        const bool branch_taken_0x12ae18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AE18u;
        // 0x12ae1c: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ae18) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AE20u;
    // 0x12ae20: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12AE20u;
    SET_GPR_U32(ctx, 31, 0x12AE28u);
    ctx->pc = 0x12AE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AE20u;
    // 0x12ae24: 0x2484af50  addiu       $a0, $a0, -0x50B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12AE20u, 0x12AE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AE28u;
label_12ae28:
    // 0x12ae28: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x12AE28u;
    {
        const bool branch_taken_0x12ae28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ae28) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AE30u;
label_12ae30:
    // 0x12ae30: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12AE30u;
    SET_GPR_U32(ctx, 31, 0x12AE38u);
    ctx->pc = 0x12AE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AE30u;
    // 0x12ae34: 0x8cc50004  lw          $a1, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12AE30u, 0x12AE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AE38u;
label_12ae38:
    // 0x12ae38: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x12AE38u;
    {
        const bool branch_taken_0x12ae38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AE38u;
        // 0x12ae3c: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ae38) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AE40u;
    // 0x12ae40: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12AE40u;
    SET_GPR_U32(ctx, 31, 0x12AE48u);
    ctx->pc = 0x12AE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AE40u;
    // 0x12ae44: 0x2484af50  addiu       $a0, $a0, -0x50B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12AE40u, 0x12AE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AE48u;
label_12ae48:
    // 0x12ae48: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x12AE48u;
    {
        const bool branch_taken_0x12ae48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ae48) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AE50u;
label_12ae50:
    // 0x12ae50: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12AE50u;
    SET_GPR_U32(ctx, 31, 0x12AE58u);
    ctx->pc = 0x12AE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AE50u;
    // 0x12ae54: 0x8cc50004  lw          $a1, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12AE50u, 0x12AE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AE58u;
label_12ae58:
    // 0x12ae58: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x12AE58u;
    {
        const bool branch_taken_0x12ae58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AE58u;
        // 0x12ae5c: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ae58) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AE60u;
    // 0x12ae60: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12AE60u;
    SET_GPR_U32(ctx, 31, 0x12AE68u);
    ctx->pc = 0x12AE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AE60u;
    // 0x12ae64: 0x2484af50  addiu       $a0, $a0, -0x50B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12AE60u, 0x12AE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AE68u;
label_12ae68:
    // 0x12ae68: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x12AE68u;
    {
        const bool branch_taken_0x12ae68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ae68) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AE70u;
label_12ae70:
    // 0x12ae70: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12AE70u;
    SET_GPR_U32(ctx, 31, 0x12AE78u);
    ctx->pc = 0x12AE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AE70u;
    // 0x12ae74: 0x8cc50004  lw          $a1, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12AE70u, 0x12AE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AE78u;
label_12ae78:
    // 0x12ae78: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x12AE78u;
    {
        const bool branch_taken_0x12ae78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AE78u;
        // 0x12ae7c: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ae78) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AE80u;
    // 0x12ae80: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12AE80u;
    SET_GPR_U32(ctx, 31, 0x12AE88u);
    ctx->pc = 0x12AE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AE80u;
    // 0x12ae84: 0x2484af50  addiu       $a0, $a0, -0x50B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12AE80u, 0x12AE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AE88u;
label_12ae88:
    // 0x12ae88: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x12AE88u;
    {
        const bool branch_taken_0x12ae88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ae88) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AE90u;
label_12ae90:
    // 0x12ae90: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12AE90u;
    SET_GPR_U32(ctx, 31, 0x12AE98u);
    ctx->pc = 0x12AE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AE90u;
    // 0x12ae94: 0x8cc50004  lw          $a1, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12AE90u, 0x12AE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AE98u;
label_12ae98:
    // 0x12ae98: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x12AE98u;
    {
        const bool branch_taken_0x12ae98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AE98u;
        // 0x12ae9c: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ae98) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AEA0u;
    // 0x12aea0: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12AEA0u;
    SET_GPR_U32(ctx, 31, 0x12AEA8u);
    ctx->pc = 0x12AEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AEA0u;
    // 0x12aea4: 0x2484af50  addiu       $a0, $a0, -0x50B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12AEA0u, 0x12AEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AEA8u;
label_12aea8:
    // 0x12aea8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12AEA8u;
    {
        const bool branch_taken_0x12aea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12aea8) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AEB0u;
label_12aeb0:
    // 0x12aeb0: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12AEB0u;
    SET_GPR_U32(ctx, 31, 0x12AEB8u);
    ctx->pc = 0x12AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AEB0u;
    // 0x12aeb4: 0x8cc50004  lw          $a1, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12AEB0u, 0x12AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AEB8u;
label_12aeb8:
    // 0x12aeb8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12AEB8u;
    {
        const bool branch_taken_0x12aeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AEB8u;
        // 0x12aebc: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aeb8) {
            ctx->pc = 0x12AEC8u;
            goto label_12aec8;
        }
    }
    ctx->pc = 0x12AEC0u;
    // 0x12aec0: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12AEC0u;
    SET_GPR_U32(ctx, 31, 0x12AEC8u);
    ctx->pc = 0x12AEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AEC0u;
    // 0x12aec4: 0x2484af50  addiu       $a0, $a0, -0x50B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12AEC0u, 0x12AEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AEC8u;
label_12aec8:
    // 0x12aec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12aec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12aecc:
    // 0x12aecc: 0x3e00008  jr          $ra
    ctx->pc = 0x12AECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AECCu;
        // 0x12aed0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AED4u;
    // 0x12aed4: 0x0  nop
    ctx->pc = 0x12aed4u;
    // NOP
    // 0x12aed8: 0x0  nop
    ctx->pc = 0x12aed8u;
    // NOP
    // 0x12aedc: 0x0  nop
    ctx->pc = 0x12aedcu;
    // NOP
    ctx->pc = 0x12aee0u;
}
