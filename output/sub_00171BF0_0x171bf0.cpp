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

// Function: sub_00171BF0
// Address: 0x171bf0 - 0x171c00
void sub_00171BF0_0x171bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171BF0_0x171bf0");
#endif

    ctx->pc = 0x171bf0u;

    // 0x171bf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x171bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171bf4: 0x805c654  j           func_171950
    ctx->pc = 0x171BF4u;
    ctx->pc = 0x171BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171BF4u;
    // 0x171bf8: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171950u;
    sub_00171950_0x171950(rdram, ctx, runtime); return;
    ctx->pc = 0x171BFCu;
    // 0x171bfc: 0x0  nop
    ctx->pc = 0x171bfcu;
    // NOP
    ctx->pc = 0x171c00u;
}
