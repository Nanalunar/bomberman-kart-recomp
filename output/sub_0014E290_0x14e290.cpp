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

// Function: sub_0014E290
// Address: 0x14e290 - 0x14e2b0
void sub_0014E290_0x14e290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E290_0x14e290");
#endif

    ctx->pc = 0x14e290u;

    // 0x14e290: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14e290u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e294: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14e294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14e298: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14e298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14e29c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x14e29cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14e2a0: 0x2442cce0  addiu       $v0, $v0, -0x3320
    ctx->pc = 0x14e2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954208));
    // 0x14e2a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14e2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e2a8: 0x80599dc  j           func_166770
    ctx->pc = 0x14E2A8u;
    ctx->pc = 0x14E2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E2A8u;
    // 0x14e2ac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    sub_00166770_0x166770(rdram, ctx, runtime); return;
    ctx->pc = 0x14E2B0u;
}
