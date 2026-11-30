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

// Function: sub_0016FC10
// Address: 0x16fc10 - 0x16fc20
void sub_0016FC10_0x16fc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FC10_0x16fc10");
#endif

    ctx->pc = 0x16fc10u;

    // 0x16fc10: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16fc10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fc14: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x16fc14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x16fc18: 0x8046ce8  j           func_11B3A0
    ctx->pc = 0x16FC18u;
    ctx->pc = 0x16FC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FC18u;
    // 0x16fc1c: 0x2484f920  addiu       $a0, $a0, -0x6E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    sub_0011B3A0_0x11b3a0(rdram, ctx, runtime); return;
    ctx->pc = 0x16FC20u;
}
