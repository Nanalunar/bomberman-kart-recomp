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

// Function: sub_001A1E00
// Address: 0x1a1e00 - 0x1a1e10
void sub_001A1E00_0x1a1e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1E00_0x1a1e00");
#endif

    ctx->pc = 0x1a1e00u;

    // 0x1a1e00: 0x804ed54  j           func_13B550
    ctx->pc = 0x1A1E00u;
    ctx->pc = 0x1A1E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1E00u;
    // 0x1a1e04: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    sub_0013B550_0x13b550(rdram, ctx, runtime); return;
    ctx->pc = 0x1A1E08u;
    // 0x1a1e08: 0x0  nop
    ctx->pc = 0x1a1e08u;
    // NOP
    // 0x1a1e0c: 0x0  nop
    ctx->pc = 0x1a1e0cu;
    // NOP
    ctx->pc = 0x1a1e10u;
}
