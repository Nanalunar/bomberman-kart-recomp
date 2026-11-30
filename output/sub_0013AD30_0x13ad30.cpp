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

// Function: sub_0013AD30
// Address: 0x13ad30 - 0x13ad40
void sub_0013AD30_0x13ad30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AD30_0x13ad30");
#endif

    ctx->pc = 0x13ad30u;

    // 0x13ad30: 0x8048030  j           func_1200C0
    ctx->pc = 0x13AD30u;
    ctx->pc = 0x1200C0u;
    sub_001200C0_0x1200c0(rdram, ctx, runtime); return;
    ctx->pc = 0x13AD38u;
    // 0x13ad38: 0x0  nop
    ctx->pc = 0x13ad38u;
    // NOP
    // 0x13ad3c: 0x0  nop
    ctx->pc = 0x13ad3cu;
    // NOP
    ctx->pc = 0x13ad40u;
}
