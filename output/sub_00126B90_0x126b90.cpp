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

// Function: sub_00126B90
// Address: 0x126b90 - 0x126bc0
void sub_00126B90_0x126b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126B90_0x126b90");
#endif

    ctx->pc = 0x126b90u;

    // 0x126b90: 0x8c870120  lw          $a3, 0x120($a0)
    ctx->pc = 0x126b90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 288)));
    // 0x126b94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x126b94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126b98: 0x8c860260  lw          $a2, 0x260($a0)
    ctx->pc = 0x126b98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 608)));
    // 0x126b9c: 0x8c8503a0  lw          $a1, 0x3A0($a0)
    ctx->pc = 0x126b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 928)));
    // 0x126ba0: 0x8c8304e0  lw          $v1, 0x4E0($a0)
    ctx->pc = 0x126ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1248)));
    // 0x126ba4: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x126ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x126ba8: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x126ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x126bac: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x126bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x126bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x126BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126BB0u;
        // 0x126bb4: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126BB8u;
    // 0x126bb8: 0x0  nop
    ctx->pc = 0x126bb8u;
    // NOP
    // 0x126bbc: 0x0  nop
    ctx->pc = 0x126bbcu;
    // NOP
    ctx->pc = 0x126bc0u;
}
