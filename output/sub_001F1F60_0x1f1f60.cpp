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

// Function: sub_001F1F60
// Address: 0x1f1f60 - 0x1f1f70
void sub_001F1F60_0x1f1f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1F60_0x1f1f60");
#endif

    ctx->pc = 0x1f1f60u;

    // 0x1f1f60: 0x804fca8  j           func_13F2A0
    ctx->pc = 0x1F1F60u;
    ctx->pc = 0x13F2A0u;
    sub_0013F2A0_0x13f2a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1F1F68u;
    // 0x1f1f68: 0x0  nop
    ctx->pc = 0x1f1f68u;
    // NOP
    // 0x1f1f6c: 0x0  nop
    ctx->pc = 0x1f1f6cu;
    // NOP
    ctx->pc = 0x1f1f70u;
}
