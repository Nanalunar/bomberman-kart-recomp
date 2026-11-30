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

// Function: sub_0014B8D0
// Address: 0x14b8d0 - 0x14b8e0
void sub_0014B8D0_0x14b8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B8D0_0x14b8d0");
#endif

    ctx->pc = 0x14b8d0u;

    // 0x14b8d0: 0x80599a4  j           func_166690
    ctx->pc = 0x14B8D0u;
    ctx->pc = 0x14B8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B8D0u;
    // 0x14b8d4: 0x3c04002f  lui         $a0, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    sub_00166690_0x166690(rdram, ctx, runtime); return;
    ctx->pc = 0x14B8D8u;
    // 0x14b8d8: 0x0  nop
    ctx->pc = 0x14b8d8u;
    // NOP
    // 0x14b8dc: 0x0  nop
    ctx->pc = 0x14b8dcu;
    // NOP
    ctx->pc = 0x14b8e0u;
}
