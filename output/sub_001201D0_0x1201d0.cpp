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

// Function: sub_001201D0
// Address: 0x1201d0 - 0x1201e0
void sub_001201D0_0x1201d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001201D0_0x1201d0");
#endif

    ctx->pc = 0x1201d0u;

    // 0x1201d0: 0x807f600  j           func_1FD800
    ctx->pc = 0x1201D0u;
    ctx->pc = 0x1FD800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD800u, 0x1201D0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1201D8u;
    // 0x1201d8: 0x0  nop
    ctx->pc = 0x1201d8u;
    // NOP
    // 0x1201dc: 0x0  nop
    ctx->pc = 0x1201dcu;
    // NOP
    ctx->pc = 0x1201e0u;
}
