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

// Function: sub_001972B0
// Address: 0x1972b0 - 0x1972c0
void sub_001972B0_0x1972b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001972B0_0x1972b0");
#endif

    ctx->pc = 0x1972b0u;

    // 0x1972b0: 0x804ed88  j           func_13B620
    ctx->pc = 0x1972B0u;
    ctx->pc = 0x1972B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1972B0u;
    // 0x1972b4: 0x3c040003  lui         $a0, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    sub_0013B620_0x13b620(rdram, ctx, runtime); return;
    ctx->pc = 0x1972B8u;
    // 0x1972b8: 0x0  nop
    ctx->pc = 0x1972b8u;
    // NOP
    // 0x1972bc: 0x0  nop
    ctx->pc = 0x1972bcu;
    // NOP
    ctx->pc = 0x1972c0u;
}
