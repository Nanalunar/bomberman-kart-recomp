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

// Function: sub_00179D90
// Address: 0x179d90 - 0x179da0
void sub_00179D90_0x179d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179D90_0x179d90");
#endif

    ctx->pc = 0x179d90u;

    // 0x179d90: 0x804fca8  j           func_13F2A0
    ctx->pc = 0x179D90u;
    ctx->pc = 0x13F2A0u;
    sub_0013F2A0_0x13f2a0(rdram, ctx, runtime); return;
    ctx->pc = 0x179D98u;
    // 0x179d98: 0x0  nop
    ctx->pc = 0x179d98u;
    // NOP
    // 0x179d9c: 0x0  nop
    ctx->pc = 0x179d9cu;
    // NOP
    ctx->pc = 0x179da0u;
}
