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

// Function: sub_0013AD40
// Address: 0x13ad40 - 0x13ad50
void sub_0013AD40_0x13ad40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AD40_0x13ad40");
#endif

    ctx->pc = 0x13ad40u;

    // 0x13ad40: 0x8048034  j           func_1200D0
    ctx->pc = 0x13AD40u;
    ctx->pc = 0x1200D0u;
    sub_001200D0_0x1200d0(rdram, ctx, runtime); return;
    ctx->pc = 0x13AD48u;
    // 0x13ad48: 0x0  nop
    ctx->pc = 0x13ad48u;
    // NOP
    // 0x13ad4c: 0x0  nop
    ctx->pc = 0x13ad4cu;
    // NOP
    ctx->pc = 0x13ad50u;
}
