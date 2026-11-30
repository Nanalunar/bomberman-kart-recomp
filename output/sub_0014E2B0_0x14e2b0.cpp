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

// Function: sub_0014E2B0
// Address: 0x14e2b0 - 0x14e2e0
void sub_0014E2B0_0x14e2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E2B0_0x14e2b0");
#endif

    ctx->pc = 0x14e2b0u;

    // 0x14e2b0: 0x28810006  slti        $at, $a0, 0x6
    ctx->pc = 0x14e2b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14e2b4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x14E2B4u;
    {
        const bool branch_taken_0x14e2b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E2B4u;
        // 0x14e2b8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e2b4) {
            ctx->pc = 0x14E2C0u;
            goto label_14e2c0;
        }
    }
    ctx->pc = 0x14E2BCu;
    // 0x14e2bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14e2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14e2c0:
    // 0x14e2c0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14e2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e2c4: 0x2442cdb0  addiu       $v0, $v0, -0x3250
    ctx->pc = 0x14e2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954416));
    // 0x14e2c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14e2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e2cc: 0x804edec  j           func_13B7B0
    ctx->pc = 0x14E2CCu;
    ctx->pc = 0x14E2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E2CCu;
    // 0x14e2d0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    sub_0013B7B0_0x13b7b0(rdram, ctx, runtime); return;
    ctx->pc = 0x14E2D4u;
    // 0x14e2d4: 0x0  nop
    ctx->pc = 0x14e2d4u;
    // NOP
    // 0x14e2d8: 0x0  nop
    ctx->pc = 0x14e2d8u;
    // NOP
    // 0x14e2dc: 0x0  nop
    ctx->pc = 0x14e2dcu;
    // NOP
    ctx->pc = 0x14e2e0u;
}
