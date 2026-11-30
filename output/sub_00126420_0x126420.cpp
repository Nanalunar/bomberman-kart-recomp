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

// Function: sub_00126420
// Address: 0x126420 - 0x126440
void sub_00126420_0x126420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126420_0x126420");
#endif

    ctx->pc = 0x126420u;

    // 0x126420: 0x78a60000  lq          $a2, 0x0($a1)
    ctx->pc = 0x126420u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x126424: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x126424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x126428: 0x7c860030  sq          $a2, 0x30($a0)
    ctx->pc = 0x126428u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 6));
    // 0x12642c: 0xac83003c  sw          $v1, 0x3C($a0)
    ctx->pc = 0x12642cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 3));
    // 0x126430: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x126430u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x126434: 0x3e00008  jr          $ra
    ctx->pc = 0x126434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126434u;
        // 0x126438: 0x7c830100  sq          $v1, 0x100($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 256), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12643Cu;
    // 0x12643c: 0x0  nop
    ctx->pc = 0x12643cu;
    // NOP
    ctx->pc = 0x126440u;
}
