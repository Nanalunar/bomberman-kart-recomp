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

// Function: sub_00147E10
// Address: 0x147e10 - 0x147e60
void sub_00147E10_0x147e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147E10_0x147e10");
#endif

    switch (ctx->pc) {
        case 0x147e24u: goto label_147e24;
        case 0x147e40u: goto label_147e40;
        default: break;
    }

    ctx->pc = 0x147e10u;

    // 0x147e10: 0x3c07002b  lui         $a3, 0x2B
    ctx->pc = 0x147e10u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)43 << 16));
    // 0x147e14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x147e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147e18: 0x24e793b0  addiu       $a3, $a3, -0x6C50
    ctx->pc = 0x147e18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294939568));
    // 0x147e1c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x147E1Cu;
    {
        const bool branch_taken_0x147e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147E1Cu;
        // 0x147e20: 0x3403f1bc  ori         $v1, $zero, 0xF1BC (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61884);
        ctx->in_delay_slot = false;
        if (branch_taken_0x147e1c) {
            ctx->pc = 0x147E44u;
            goto label_147e44;
        }
    }
    ctx->pc = 0x147E24u;
label_147e24:
    // 0x147e24: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x147e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x147e28: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x147e28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x147e2c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x147e2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x147e30: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x147E30u;
    {
        const bool branch_taken_0x147e30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x147E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147E30u;
        // 0x147e34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147e30) {
            ctx->pc = 0x147E40u;
            goto label_147e40;
        }
    }
    ctx->pc = 0x147E38u;
    // 0x147e38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x147E38u;
    {
        const bool branch_taken_0x147e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x147e38) {
            ctx->pc = 0x147E58u;
            goto label_147e58;
        }
    }
    ctx->pc = 0x147E40u;
label_147e40:
    // 0x147e40: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x147e40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_147e44:
    // 0x147e44: 0x0  nop
    ctx->pc = 0x147e44u;
    // NOP
    // 0x147e48: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x147e48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x147e4c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x147E4Cu;
    {
        const bool branch_taken_0x147e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x147E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147E4Cu;
        // 0x147e50: 0x862821  addu        $a1, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147e4c) {
            ctx->pc = 0x147E24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147e24;
        }
    }
    ctx->pc = 0x147E54u;
    // 0x147e54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x147e54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_147e58:
    // 0x147e58: 0x3e00008  jr          $ra
    ctx->pc = 0x147E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147E60u;
}
