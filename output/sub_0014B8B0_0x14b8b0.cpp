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

// Function: sub_0014B8B0
// Address: 0x14b8b0 - 0x14b8c0
void sub_0014B8B0_0x14b8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B8B0_0x14b8b0");
#endif

    ctx->pc = 0x14b8b0u;

    // 0x14b8b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x14b8b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b8b4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14b8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14b8b8: 0x8046ce8  j           func_11B3A0
    ctx->pc = 0x14B8B8u;
    ctx->pc = 0x14B8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B8B8u;
    // 0x14b8bc: 0x2484b090  addiu       $a0, $a0, -0x4F70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    sub_0011B3A0_0x11b3a0(rdram, ctx, runtime); return;
    ctx->pc = 0x14B8C0u;
}
