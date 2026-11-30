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

// Function: sub_0013DE90
// Address: 0x13de90 - 0x13dea0
void sub_0013DE90_0x13de90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DE90_0x13de90");
#endif

    ctx->pc = 0x13de90u;

    // 0x13de90: 0x80500f8  j           func_1403E0
    ctx->pc = 0x13DE90u;
    ctx->pc = 0x13DE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DE90u;
    // 0x13de94: 0x8c84002c  lw          $a0, 0x2C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    sub_001403E0_0x1403e0(rdram, ctx, runtime); return;
    ctx->pc = 0x13DE98u;
    // 0x13de98: 0x0  nop
    ctx->pc = 0x13de98u;
    // NOP
    // 0x13de9c: 0x0  nop
    ctx->pc = 0x13de9cu;
    // NOP
    ctx->pc = 0x13dea0u;
}
