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

// Function: sub_001F23C0
// Address: 0x1f23c0 - 0x1f23e0
void sub_001F23C0_0x1f23c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F23C0_0x1f23c0");
#endif

    ctx->pc = 0x1f23c0u;

    // 0x1f23c0: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f23c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f23c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f23c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f23c8: 0x248422d0  addiu       $a0, $a0, 0x22D0
    ctx->pc = 0x1f23c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8912));
    // 0x1f23cc: 0x24061020  addiu       $a2, $zero, 0x1020
    ctx->pc = 0x1f23ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4128));
    // 0x1f23d0: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x1f23d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1f23d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f23d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f23d8: 0x804fb70  j           func_13EDC0
    ctx->pc = 0x1F23D8u;
    ctx->pc = 0x1F23DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F23D8u;
    // 0x1f23dc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    sub_0013EDC0_0x13edc0(rdram, ctx, runtime); return;
    ctx->pc = 0x1F23E0u;
}
