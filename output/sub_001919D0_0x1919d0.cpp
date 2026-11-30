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

// Function: sub_001919D0
// Address: 0x1919d0 - 0x1919f0
void sub_001919D0_0x1919d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001919D0_0x1919d0");
#endif

    ctx->pc = 0x1919d0u;

    // 0x1919d0: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1919d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1919d4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1919d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1919d8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1919d8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1919dc: 0x24630e78  addiu       $v1, $v1, 0xE78
    ctx->pc = 0x1919dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3704));
    // 0x1919e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1919e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1919e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1919e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1919e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1919E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1919ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919E8u;
        // 0x1919ec: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1919E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1919F0u;
}
