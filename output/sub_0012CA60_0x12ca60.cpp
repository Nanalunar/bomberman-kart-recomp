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

// Function: sub_0012CA60
// Address: 0x12ca60 - 0x12ca90
void sub_0012CA60_0x12ca60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CA60_0x12ca60");
#endif

    ctx->pc = 0x12ca60u;

    // 0x12ca60: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12ca60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12ca64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x12ca64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ca68: 0x2484ca90  addiu       $a0, $a0, -0x3570
    ctx->pc = 0x12ca68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953616));
    // 0x12ca6c: 0x278680c0  addiu       $a2, $gp, -0x7F40
    ctx->pc = 0x12ca6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934720));
    // 0x12ca70: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x12ca70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x12ca74: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12ca74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ca78: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x12ca78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ca7c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x12ca7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12ca80: 0x804fe5c  j           func_13F970
    ctx->pc = 0x12CA80u;
    ctx->pc = 0x12CA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CA80u;
    // 0x12ca84: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F970u;
    sub_0013F970_0x13f970(rdram, ctx, runtime); return;
    ctx->pc = 0x12CA88u;
    // 0x12ca88: 0x0  nop
    ctx->pc = 0x12ca88u;
    // NOP
    // 0x12ca8c: 0x0  nop
    ctx->pc = 0x12ca8cu;
    // NOP
    ctx->pc = 0x12ca90u;
}
