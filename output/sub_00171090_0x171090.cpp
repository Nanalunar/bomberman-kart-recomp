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

// Function: sub_00171090
// Address: 0x171090 - 0x1710b0
void sub_00171090_0x171090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171090_0x171090");
#endif

    ctx->pc = 0x171090u;

    // 0x171090: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x171090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x171094: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x171094u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x171098: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x171098u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x17109c: 0x8f8391ec  lw          $v1, -0x6E14($gp)
    ctx->pc = 0x17109cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939116)));
    // 0x1710a0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1710a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1710a4: 0x8483006a  lh          $v1, 0x6A($a0)
    ctx->pc = 0x1710a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 106)));
    // 0x1710a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1710A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1710ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1710A8u;
        // 0x1710ac: 0xa483006c  sh          $v1, 0x6C($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 108), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1710A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1710B0u;
}
