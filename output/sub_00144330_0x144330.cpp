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

// Function: sub_00144330
// Address: 0x144330 - 0x144340
void sub_00144330_0x144330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144330_0x144330");
#endif

    ctx->pc = 0x144330u;

    // 0x144330: 0x8051078  j           func_1441E0
    ctx->pc = 0x144330u;
    ctx->pc = 0x1441E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1441E0u, 0x144330u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x144338u;
    // 0x144338: 0x0  nop
    ctx->pc = 0x144338u;
    // NOP
    // 0x14433c: 0x0  nop
    ctx->pc = 0x14433cu;
    // NOP
    ctx->pc = 0x144340u;
}
