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

// Function: sub_001891C0
// Address: 0x1891c0 - 0x1891e0
void sub_001891C0_0x1891c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001891C0_0x1891c0");
#endif

    ctx->pc = 0x1891c0u;

    // 0x1891c0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x1891c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1891c4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1891c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1891c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1891c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1891cc: 0x24420e08  addiu       $v0, $v0, 0xE08
    ctx->pc = 0x1891ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3592));
    // 0x1891d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1891d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1891d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1891D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1891D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1891D4u;
        // 0x1891d8: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1891D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1891DCu;
    // 0x1891dc: 0x0  nop
    ctx->pc = 0x1891dcu;
    // NOP
    ctx->pc = 0x1891e0u;
}
