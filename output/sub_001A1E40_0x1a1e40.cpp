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

// Function: sub_001A1E40
// Address: 0x1a1e40 - 0x1a1e50
void sub_001A1E40_0x1a1e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1E40_0x1a1e40");
#endif

    ctx->pc = 0x1a1e40u;

    // 0x1a1e40: 0x804ed88  j           func_13B620
    ctx->pc = 0x1A1E40u;
    ctx->pc = 0x1A1E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1E40u;
    // 0x1a1e44: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    sub_0013B620_0x13b620(rdram, ctx, runtime); return;
    ctx->pc = 0x1A1E48u;
    // 0x1a1e48: 0x0  nop
    ctx->pc = 0x1a1e48u;
    // NOP
    // 0x1a1e4c: 0x0  nop
    ctx->pc = 0x1a1e4cu;
    // NOP
    ctx->pc = 0x1a1e50u;
}
