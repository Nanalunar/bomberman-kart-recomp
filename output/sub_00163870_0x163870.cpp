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

// Function: sub_00163870
// Address: 0x163870 - 0x163890
void sub_00163870_0x163870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163870_0x163870");
#endif

    ctx->pc = 0x163870u;

    // 0x163870: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x163870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163874: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x163874u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163878: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x163878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16387c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16387cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163880: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x163880u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x163884: 0x8057904  j           func_15E410
    ctx->pc = 0x163884u;
    ctx->pc = 0x163888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163884u;
    // 0x163888: 0x2484b850  addiu       $a0, $a0, -0x47B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E410u;
    sub_0015E410_0x15e410(rdram, ctx, runtime); return;
    ctx->pc = 0x16388Cu;
    // 0x16388c: 0x0  nop
    ctx->pc = 0x16388cu;
    // NOP
    ctx->pc = 0x163890u;
}
