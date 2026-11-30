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

// Function: sub_00197810
// Address: 0x197810 - 0x197820
void sub_00197810_0x197810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197810_0x197810");
#endif

    ctx->pc = 0x197810u;

    // 0x197810: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x197810u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x197814: 0x8057178  j           func_15C5E0
    ctx->pc = 0x197814u;
    ctx->pc = 0x197818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197814u;
    // 0x197818: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C5E0u;
    sub_0015C5E0_0x15c5e0(rdram, ctx, runtime); return;
    ctx->pc = 0x19781Cu;
    // 0x19781c: 0x0  nop
    ctx->pc = 0x19781cu;
    // NOP
    ctx->pc = 0x197820u;
}
