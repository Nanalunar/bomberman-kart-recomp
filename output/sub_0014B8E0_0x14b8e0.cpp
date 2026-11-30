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

// Function: sub_0014B8E0
// Address: 0x14b8e0 - 0x14b8f0
void sub_0014B8E0_0x14b8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B8E0_0x14b8e0");
#endif

    ctx->pc = 0x14b8e0u;

    // 0x14b8e0: 0x805997c  j           func_1665F0
    ctx->pc = 0x14B8E0u;
    ctx->pc = 0x14B8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B8E0u;
    // 0x14b8e4: 0x3c04002f  lui         $a0, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    sub_001665F0_0x1665f0(rdram, ctx, runtime); return;
    ctx->pc = 0x14B8E8u;
    // 0x14b8e8: 0x0  nop
    ctx->pc = 0x14b8e8u;
    // NOP
    // 0x14b8ec: 0x0  nop
    ctx->pc = 0x14b8ecu;
    // NOP
    ctx->pc = 0x14b8f0u;
}
