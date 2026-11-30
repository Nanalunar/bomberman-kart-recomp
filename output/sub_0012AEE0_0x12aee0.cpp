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

// Function: sub_0012AEE0
// Address: 0x12aee0 - 0x12af50
void sub_0012AEE0_0x12aee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012AEE0_0x12aee0");
#endif

    switch (ctx->pc) {
        case 0x12aef4u: goto label_12aef4;
        case 0x12af18u: goto label_12af18;
        case 0x12af20u: goto label_12af20;
        case 0x12af28u: goto label_12af28;
        case 0x12af38u: goto label_12af38;
        default: break;
    }

    ctx->pc = 0x12aee0u;

    // 0x12aee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12aee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12aee4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12aee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12aee8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12aee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12aeec: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x12AEECu;
    SET_GPR_U32(ctx, 31, 0x12AEF4u);
    ctx->pc = 0x12AEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AEECu;
    // 0x12aef0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x12AEECu, 0x12AEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AEF4u;
label_12aef4:
    // 0x12aef4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12aef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12aef8: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x12AEF8u;
    {
        const bool branch_taken_0x12aef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12aef8) {
            ctx->pc = 0x12AF38u;
            goto label_12af38;
        }
    }
    ctx->pc = 0x12AF00u;
    // 0x12af00: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x12af00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x12af04: 0x4810006  bgez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12AF04u;
    {
        const bool branch_taken_0x12af04 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x12af04) {
            ctx->pc = 0x12AF20u;
            goto label_12af20;
        }
    }
    ctx->pc = 0x12AF0Cu;
    // 0x12af0c: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12af0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12af10: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12AF10u;
    SET_GPR_U32(ctx, 31, 0x12AF18u);
    ctx->pc = 0x12AF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AF10u;
    // 0x12af14: 0x2484acf0  addiu       $a0, $a0, -0x5310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12AF10u, 0x12AF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AF18u;
label_12af18:
    // 0x12af18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12AF18u;
    {
        const bool branch_taken_0x12af18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF18u;
        // 0x12af1c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12af18) {
            ctx->pc = 0x12AF3Cu;
            goto label_12af3c;
        }
    }
    ctx->pc = 0x12AF20u;
label_12af20:
    // 0x12af20: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12AF20u;
    SET_GPR_U32(ctx, 31, 0x12AF28u);
    ctx->pc = 0x12AF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AF20u;
    // 0x12af24: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12AF20u, 0x12AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AF28u;
label_12af28:
    // 0x12af28: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12AF28u;
    {
        const bool branch_taken_0x12af28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF28u;
        // 0x12af2c: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12af28) {
            ctx->pc = 0x12AF38u;
            goto label_12af38;
        }
    }
    ctx->pc = 0x12AF30u;
    // 0x12af30: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x12AF30u;
    SET_GPR_U32(ctx, 31, 0x12AF38u);
    ctx->pc = 0x12AF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AF30u;
    // 0x12af34: 0x2484af50  addiu       $a0, $a0, -0x50B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x12AF30u, 0x12AF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AF38u;
label_12af38:
    // 0x12af38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12af38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_12af3c:
    // 0x12af3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12af3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12af40: 0x3e00008  jr          $ra
    ctx->pc = 0x12AF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF40u;
        // 0x12af44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AF48u;
    // 0x12af48: 0x0  nop
    ctx->pc = 0x12af48u;
    // NOP
    // 0x12af4c: 0x0  nop
    ctx->pc = 0x12af4cu;
    // NOP
    ctx->pc = 0x12af50u;
}
