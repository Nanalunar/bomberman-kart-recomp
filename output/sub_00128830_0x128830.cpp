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

// Function: sub_00128830
// Address: 0x128830 - 0x128870
void sub_00128830_0x128830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128830_0x128830");
#endif

    ctx->pc = 0x128830u;

    // 0x128830: 0x84830132  lh          $v1, 0x132($a0)
    ctx->pc = 0x128830u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 306)));
    // 0x128834: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x128834u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128838: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x128838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x12883c: 0xa4800132  sh          $zero, 0x132($a0)
    ctx->pc = 0x12883cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 306), (uint16_t)GPR_U32(ctx, 0));
    // 0x128840: 0x84830272  lh          $v1, 0x272($a0)
    ctx->pc = 0x128840u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 626)));
    // 0x128844: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x128844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x128848: 0xa4800272  sh          $zero, 0x272($a0)
    ctx->pc = 0x128848u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 626), (uint16_t)GPR_U32(ctx, 0));
    // 0x12884c: 0x848303b2  lh          $v1, 0x3B2($a0)
    ctx->pc = 0x12884cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 946)));
    // 0x128850: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x128850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x128854: 0xa48003b2  sh          $zero, 0x3B2($a0)
    ctx->pc = 0x128854u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 946), (uint16_t)GPR_U32(ctx, 0));
    // 0x128858: 0x848304f2  lh          $v1, 0x4F2($a0)
    ctx->pc = 0x128858u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1266)));
    // 0x12885c: 0xa48004f2  sh          $zero, 0x4F2($a0)
    ctx->pc = 0x12885cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1266), (uint16_t)GPR_U32(ctx, 0));
    // 0x128860: 0x3e00008  jr          $ra
    ctx->pc = 0x128860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128860u;
        // 0x128864: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128868u;
    // 0x128868: 0x0  nop
    ctx->pc = 0x128868u;
    // NOP
    // 0x12886c: 0x0  nop
    ctx->pc = 0x12886cu;
    // NOP
    ctx->pc = 0x128870u;
}
