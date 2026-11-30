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

// Function: sub_001200C0
// Address: 0x1200c0 - 0x1200d0
void sub_001200C0_0x1200c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001200C0_0x1200c0");
#endif

    ctx->pc = 0x1200c0u;

    // 0x1200c0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1200c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1200c4: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x1200c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x1200c8: 0x8044774  j           func_111DD0
    ctx->pc = 0x1200C8u;
    ctx->pc = 0x1200CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1200C8u;
    // 0x1200cc: 0x8c242888  lw          $a0, 0x2888($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 10376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111DD0u, 0x1200C8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1200D0u;
}
