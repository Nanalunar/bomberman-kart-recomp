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

// Function: sub_00126C20
// Address: 0x126c20 - 0x126c70
void sub_00126C20_0x126c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126C20_0x126c20");
#endif

    switch (ctx->pc) {
        case 0x126c28u: goto label_126c28;
        case 0x126c50u: goto label_126c50;
        default: break;
    }

    ctx->pc = 0x126c20u;

    // 0x126c20: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x126c20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126c24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x126c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_126c28:
    // 0x126c28: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x126c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x126c2c: 0x8cc20120  lw          $v0, 0x120($a2)
    ctx->pc = 0x126c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 288)));
    // 0x126c30: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x126C30u;
    {
        const bool branch_taken_0x126c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x126c30) {
            ctx->pc = 0x126C50u;
            goto label_126c50;
        }
    }
    ctx->pc = 0x126C38u;
    // 0x126c38: 0x8cc20124  lw          $v0, 0x124($a2)
    ctx->pc = 0x126c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 292)));
    // 0x126c3c: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x126c3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x126c40: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x126C40u;
    {
        const bool branch_taken_0x126c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x126C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126C40u;
        // 0x126c44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126c40) {
            ctx->pc = 0x126C50u;
            goto label_126c50;
        }
    }
    ctx->pc = 0x126C48u;
    // 0x126c48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x126C48u;
    {
        const bool branch_taken_0x126c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x126c48) {
            ctx->pc = 0x126C64u;
            goto label_126c64;
        }
    }
    ctx->pc = 0x126C50u;
label_126c50:
    // 0x126c50: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x126c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x126c54: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x126c54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x126c58: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x126C58u;
    {
        const bool branch_taken_0x126c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x126C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126C58u;
        // 0x126c5c: 0x24a50140  addiu       $a1, $a1, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126c58) {
            ctx->pc = 0x126C28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126c28;
        }
    }
    ctx->pc = 0x126C60u;
    // 0x126c60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x126c60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_126c64:
    // 0x126c64: 0x3e00008  jr          $ra
    ctx->pc = 0x126C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126C6Cu;
    // 0x126c6c: 0x0  nop
    ctx->pc = 0x126c6cu;
    // NOP
    ctx->pc = 0x126c70u;
}
