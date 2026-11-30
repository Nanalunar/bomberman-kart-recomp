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

// Function: sub_001710B0
// Address: 0x1710b0 - 0x1710d0
void sub_001710B0_0x1710b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001710B0_0x1710b0");
#endif

    ctx->pc = 0x1710b0u;

    // 0x1710b0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x1710b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1710b4: 0x8f8491ec  lw          $a0, -0x6E14($gp)
    ctx->pc = 0x1710b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939116)));
    // 0x1710b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1710b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1710bc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1710bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1710c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1710c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1710c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1710C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1710C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1710C4u;
        // 0x1710c8: 0xa4650068  sh          $a1, 0x68($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 104), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1710C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1710CCu;
    // 0x1710cc: 0x0  nop
    ctx->pc = 0x1710ccu;
    // NOP
    ctx->pc = 0x1710d0u;
}
