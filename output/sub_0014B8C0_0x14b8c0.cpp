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

// Function: sub_0014B8C0
// Address: 0x14b8c0 - 0x14b8d0
void sub_0014B8C0_0x14b8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B8C0_0x14b8c0");
#endif

    ctx->pc = 0x14b8c0u;

    // 0x14b8c0: 0x8059914  j           func_166450
    ctx->pc = 0x14B8C0u;
    ctx->pc = 0x14B8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B8C0u;
    // 0x14b8c4: 0x3c04002f  lui         $a0, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)47 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    sub_00166450_0x166450(rdram, ctx, runtime); return;
    ctx->pc = 0x14B8C8u;
    // 0x14b8c8: 0x0  nop
    ctx->pc = 0x14b8c8u;
    // NOP
    // 0x14b8cc: 0x0  nop
    ctx->pc = 0x14b8ccu;
    // NOP
    ctx->pc = 0x14b8d0u;
}
