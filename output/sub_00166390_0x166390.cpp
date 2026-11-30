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

// Function: sub_00166390
// Address: 0x166390 - 0x1663a0
void sub_00166390_0x166390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166390_0x166390");
#endif

    ctx->pc = 0x166390u;

    // 0x166390: 0x8048030  j           func_1200C0
    ctx->pc = 0x166390u;
    ctx->pc = 0x1200C0u;
    sub_001200C0_0x1200c0(rdram, ctx, runtime); return;
    ctx->pc = 0x166398u;
    // 0x166398: 0x0  nop
    ctx->pc = 0x166398u;
    // NOP
    // 0x16639c: 0x0  nop
    ctx->pc = 0x16639cu;
    // NOP
    ctx->pc = 0x1663a0u;
}
