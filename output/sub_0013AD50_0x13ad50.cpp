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

// Function: sub_0013AD50
// Address: 0x13ad50 - 0x13ae30
void sub_0013AD50_0x13ad50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AD50_0x13ad50");
#endif

    switch (ctx->pc) {
        case 0x13ad60u: goto label_13ad60;
        case 0x13ad68u: goto label_13ad68;
        case 0x13adf8u: goto label_13adf8;
        default: break;
    }

    ctx->pc = 0x13ad50u;

    // 0x13ad50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13ad50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13ad54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13ad54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13ad58: 0xc048030  jal         func_1200C0
    ctx->pc = 0x13AD58u;
    SET_GPR_U32(ctx, 31, 0x13AD60u);
    ctx->pc = 0x13AD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AD58u;
    // 0x13ad5c: 0x24040e00  addiu       $a0, $zero, 0xE00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x13AD58u, 0x13AD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AD60u;
label_13ad60:
    // 0x13ad60: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x13ad60u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ad64: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x13ad64u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13ad68:
    // 0x13ad68: 0x8f8b90ec  lw          $t3, -0x6F14($gp)
    ctx->pc = 0x13ad68u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
    // 0x13ad6c: 0x258c0008  addiu       $t4, $t4, 0x8
    ctx->pc = 0x13ad6cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
    // 0x13ad70: 0x25aa001c  addiu       $t2, $t5, 0x1C
    ctx->pc = 0x13ad70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 28));
    // 0x13ad74: 0x25a90038  addiu       $t1, $t5, 0x38
    ctx->pc = 0x13ad74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 56));
    // 0x13ad78: 0x25a80054  addiu       $t0, $t5, 0x54
    ctx->pc = 0x13ad78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), 84));
    // 0x13ad7c: 0x25a70070  addiu       $a3, $t5, 0x70
    ctx->pc = 0x13ad7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 13), 112));
    // 0x13ad80: 0x25a6008c  addiu       $a2, $t5, 0x8C
    ctx->pc = 0x13ad80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 13), 140));
    // 0x13ad84: 0x25a500a8  addiu       $a1, $t5, 0xA8
    ctx->pc = 0x13ad84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 168));
    // 0x13ad88: 0x25a400c4  addiu       $a0, $t5, 0xC4
    ctx->pc = 0x13ad88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 196));
    // 0x13ad8c: 0x29830078  slti        $v1, $t4, 0x78
    ctx->pc = 0x13ad8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x13ad90: 0xadab0004  sw          $t3, 0x4($t5)
    ctx->pc = 0x13ad90u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 11));
    // 0x13ad94: 0xadad0020  sw          $t5, 0x20($t5)
    ctx->pc = 0x13ad94u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 13));
    // 0x13ad98: 0xaf8a90ec  sw          $t2, -0x6F14($gp)
    ctx->pc = 0x13ad98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938860), GPR_U32(ctx, 10));
    // 0x13ad9c: 0x8f8a90ec  lw          $t2, -0x6F14($gp)
    ctx->pc = 0x13ad9cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
    // 0x13ada0: 0xadaa003c  sw          $t2, 0x3C($t5)
    ctx->pc = 0x13ada0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 60), GPR_U32(ctx, 10));
    // 0x13ada4: 0xaf8990ec  sw          $t1, -0x6F14($gp)
    ctx->pc = 0x13ada4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938860), GPR_U32(ctx, 9));
    // 0x13ada8: 0x8f8990ec  lw          $t1, -0x6F14($gp)
    ctx->pc = 0x13ada8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
    // 0x13adac: 0xada90058  sw          $t1, 0x58($t5)
    ctx->pc = 0x13adacu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 88), GPR_U32(ctx, 9));
    // 0x13adb0: 0xaf8890ec  sw          $t0, -0x6F14($gp)
    ctx->pc = 0x13adb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938860), GPR_U32(ctx, 8));
    // 0x13adb4: 0x8f8890ec  lw          $t0, -0x6F14($gp)
    ctx->pc = 0x13adb4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
    // 0x13adb8: 0xada80074  sw          $t0, 0x74($t5)
    ctx->pc = 0x13adb8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 116), GPR_U32(ctx, 8));
    // 0x13adbc: 0xaf8790ec  sw          $a3, -0x6F14($gp)
    ctx->pc = 0x13adbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938860), GPR_U32(ctx, 7));
    // 0x13adc0: 0x8f8790ec  lw          $a3, -0x6F14($gp)
    ctx->pc = 0x13adc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
    // 0x13adc4: 0xada70090  sw          $a3, 0x90($t5)
    ctx->pc = 0x13adc4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 144), GPR_U32(ctx, 7));
    // 0x13adc8: 0xaf8690ec  sw          $a2, -0x6F14($gp)
    ctx->pc = 0x13adc8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938860), GPR_U32(ctx, 6));
    // 0x13adcc: 0x8f8690ec  lw          $a2, -0x6F14($gp)
    ctx->pc = 0x13adccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
    // 0x13add0: 0xada600ac  sw          $a2, 0xAC($t5)
    ctx->pc = 0x13add0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 172), GPR_U32(ctx, 6));
    // 0x13add4: 0xaf8590ec  sw          $a1, -0x6F14($gp)
    ctx->pc = 0x13add4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938860), GPR_U32(ctx, 5));
    // 0x13add8: 0x8f8590ec  lw          $a1, -0x6F14($gp)
    ctx->pc = 0x13add8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
    // 0x13addc: 0xada500c8  sw          $a1, 0xC8($t5)
    ctx->pc = 0x13addcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 200), GPR_U32(ctx, 5));
    // 0x13ade0: 0xaf8490ec  sw          $a0, -0x6F14($gp)
    ctx->pc = 0x13ade0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938860), GPR_U32(ctx, 4));
    // 0x13ade4: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x13ADE4u;
    {
        const bool branch_taken_0x13ade4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13ADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ADE4u;
        // 0x13ade8: 0x25ad00e0  addiu       $t5, $t5, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ade4) {
            ctx->pc = 0x13AD68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ad68;
        }
    }
    ctx->pc = 0x13ADECu;
    // 0x13adec: 0x29810080  slti        $at, $t4, 0x80
    ctx->pc = 0x13adecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x13adf0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x13ADF0u;
    {
        const bool branch_taken_0x13adf0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13adf0) {
            ctx->pc = 0x13AE14u;
            goto label_13ae14;
        }
    }
    ctx->pc = 0x13ADF8u;
label_13adf8:
    // 0x13adf8: 0x8f8490ec  lw          $a0, -0x6F14($gp)
    ctx->pc = 0x13adf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
    // 0x13adfc: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x13adfcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x13ae00: 0x29830080  slti        $v1, $t4, 0x80
    ctx->pc = 0x13ae00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x13ae04: 0xada40004  sw          $a0, 0x4($t5)
    ctx->pc = 0x13ae04u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 4));
    // 0x13ae08: 0xaf8d90ec  sw          $t5, -0x6F14($gp)
    ctx->pc = 0x13ae08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938860), GPR_U32(ctx, 13));
    // 0x13ae0c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13AE0Cu;
    {
        const bool branch_taken_0x13ae0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AE0Cu;
        // 0x13ae10: 0x25ad001c  addiu       $t5, $t5, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ae0c) {
            ctx->pc = 0x13ADF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13adf8;
        }
    }
    ctx->pc = 0x13AE14u;
label_13ae14:
    // 0x13ae14: 0x0  nop
    ctx->pc = 0x13ae14u;
    // NOP
    // 0x13ae18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13ae18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ae1c: 0x3e00008  jr          $ra
    ctx->pc = 0x13AE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13AE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AE1Cu;
        // 0x13ae20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AE24u;
    // 0x13ae24: 0x0  nop
    ctx->pc = 0x13ae24u;
    // NOP
    // 0x13ae28: 0x0  nop
    ctx->pc = 0x13ae28u;
    // NOP
    // 0x13ae2c: 0x0  nop
    ctx->pc = 0x13ae2cu;
    // NOP
    ctx->pc = 0x13ae30u;
}
