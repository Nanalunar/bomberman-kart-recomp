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

// Function: sub_0018D810
// Address: 0x18d810 - 0x18d820
void sub_0018D810_0x18d810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D810_0x18d810");
#endif

    ctx->pc = 0x18d810u;

    // 0x18d810: 0x80635c4  j           func_18D710
    ctx->pc = 0x18D810u;
    ctx->pc = 0x18D814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D810u;
    // 0x18d814: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D710u;
    sub_0018D710_0x18d710(rdram, ctx, runtime); return;
    ctx->pc = 0x18D818u;
    // 0x18d818: 0x0  nop
    ctx->pc = 0x18d818u;
    // NOP
    // 0x18d81c: 0x0  nop
    ctx->pc = 0x18d81cu;
    // NOP
    ctx->pc = 0x18d820u;
}
