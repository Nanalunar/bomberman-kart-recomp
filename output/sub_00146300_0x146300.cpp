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

// Function: sub_00146300
// Address: 0x146300 - 0x146310
void sub_00146300_0x146300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146300_0x146300");
#endif

    ctx->pc = 0x146300u;

    // 0x146300: 0x804484e  j           func_112138
    ctx->pc = 0x146300u;
    ctx->pc = 0x112138u;
    sub_00112138_0x112138(rdram, ctx, runtime); return;
    ctx->pc = 0x146308u;
    // 0x146308: 0x0  nop
    ctx->pc = 0x146308u;
    // NOP
    // 0x14630c: 0x0  nop
    ctx->pc = 0x14630cu;
    // NOP
    ctx->pc = 0x146310u;
}
