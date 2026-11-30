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

// Function: sub_00176160
// Address: 0x176160 - 0x176170
void sub_00176160_0x176160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176160_0x176160");
#endif

    ctx->pc = 0x176160u;

    // 0x176160: 0x804ed88  j           func_13B620
    ctx->pc = 0x176160u;
    ctx->pc = 0x176164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176160u;
    // 0x176164: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    sub_0013B620_0x13b620(rdram, ctx, runtime); return;
    ctx->pc = 0x176168u;
    // 0x176168: 0x0  nop
    ctx->pc = 0x176168u;
    // NOP
    // 0x17616c: 0x0  nop
    ctx->pc = 0x17616cu;
    // NOP
    ctx->pc = 0x176170u;
}
