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

// Function: sub_0019CEE0
// Address: 0x19cee0 - 0x19cef0
void sub_0019CEE0_0x19cee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CEE0_0x19cee0");
#endif

    ctx->pc = 0x19cee0u;

    // 0x19cee0: 0x804ed88  j           func_13B620
    ctx->pc = 0x19CEE0u;
    ctx->pc = 0x19CEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CEE0u;
    // 0x19cee4: 0x3c040073  lui         $a0, 0x73 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    sub_0013B620_0x13b620(rdram, ctx, runtime); return;
    ctx->pc = 0x19CEE8u;
    // 0x19cee8: 0x0  nop
    ctx->pc = 0x19cee8u;
    // NOP
    // 0x19ceec: 0x0  nop
    ctx->pc = 0x19ceecu;
    // NOP
    ctx->pc = 0x19cef0u;
}
