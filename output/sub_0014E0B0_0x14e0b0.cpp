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

// Function: sub_0014E0B0
// Address: 0x14e0b0 - 0x14e0e0
void sub_0014E0B0_0x14e0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E0B0_0x14e0b0");
#endif

    ctx->pc = 0x14e0b0u;

    // 0x14e0b0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e0b4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14e0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14e0b8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14e0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14e0bc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14e0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14e0c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14e0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14e0c4: 0x2442ce10  addiu       $v0, $v0, -0x31F0
    ctx->pc = 0x14e0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954512));
    // 0x14e0c8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14e0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14e0cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14e0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e0d0: 0x80599dc  j           func_166770
    ctx->pc = 0x14E0D0u;
    ctx->pc = 0x14E0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E0D0u;
    // 0x14e0d4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    sub_00166770_0x166770(rdram, ctx, runtime); return;
    ctx->pc = 0x14E0D8u;
    // 0x14e0d8: 0x0  nop
    ctx->pc = 0x14e0d8u;
    // NOP
    // 0x14e0dc: 0x0  nop
    ctx->pc = 0x14e0dcu;
    // NOP
    ctx->pc = 0x14e0e0u;
}
