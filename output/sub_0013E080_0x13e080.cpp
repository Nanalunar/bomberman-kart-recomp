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

// Function: sub_0013E080
// Address: 0x13e080 - 0x13e090
void sub_0013E080_0x13e080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E080_0x13e080");
#endif

    ctx->pc = 0x13e080u;

    // 0x13e080: 0x8059544  j           func_165510
    ctx->pc = 0x13E080u;
    ctx->pc = 0x165510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165510u, 0x13E080u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13E088u;
    // 0x13e088: 0x0  nop
    ctx->pc = 0x13e088u;
    // NOP
    // 0x13e08c: 0x0  nop
    ctx->pc = 0x13e08cu;
    // NOP
    ctx->pc = 0x13e090u;
}
