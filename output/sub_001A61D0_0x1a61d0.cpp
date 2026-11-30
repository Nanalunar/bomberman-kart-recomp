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

// Function: sub_001A61D0
// Address: 0x1a61d0 - 0x1a61f0
void sub_001A61D0_0x1a61d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A61D0_0x1a61d0");
#endif

    ctx->pc = 0x1a61d0u;

    // 0x1a61d0: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x1a61d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x1a61d4: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x1a61d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1a61d8: 0xa0860003  sb          $a2, 0x3($a0)
    ctx->pc = 0x1a61d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x1a61dc: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x1a61dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a61e0: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x1a61e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
    // 0x1a61e4: 0xac880008  sw          $t0, 0x8($a0)
    ctx->pc = 0x1a61e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 8));
    // 0x1a61e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A61E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A61ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A61E8u;
        // 0x1a61ec: 0xac89000c  sw          $t1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A61E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A61F0u;
}
