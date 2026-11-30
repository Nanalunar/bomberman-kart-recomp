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

// Function: sub_00126B60
// Address: 0x126b60 - 0x126b90
void sub_00126B60_0x126b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126B60_0x126b60");
#endif

    ctx->pc = 0x126b60u;

    // 0x126b60: 0x8c870120  lw          $a3, 0x120($a0)
    ctx->pc = 0x126b60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 288)));
    // 0x126b64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x126b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x126b68: 0x8c860260  lw          $a2, 0x260($a0)
    ctx->pc = 0x126b68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 608)));
    // 0x126b6c: 0x8c8503a0  lw          $a1, 0x3A0($a0)
    ctx->pc = 0x126b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 928)));
    // 0x126b70: 0x8c8304e0  lw          $v1, 0x4E0($a0)
    ctx->pc = 0x126b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1248)));
    // 0x126b74: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x126b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x126b78: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x126b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x126b7c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x126b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x126b80: 0x3e00008  jr          $ra
    ctx->pc = 0x126B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126B80u;
        // 0x126b84: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126B88u;
    // 0x126b88: 0x0  nop
    ctx->pc = 0x126b88u;
    // NOP
    // 0x126b8c: 0x0  nop
    ctx->pc = 0x126b8cu;
    // NOP
    ctx->pc = 0x126b90u;
}
