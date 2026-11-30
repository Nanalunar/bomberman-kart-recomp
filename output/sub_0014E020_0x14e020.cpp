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

// Function: sub_0014E020
// Address: 0x14e020 - 0x14e050
void sub_0014E020_0x14e020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E020_0x14e020");
#endif

    ctx->pc = 0x14e020u;

    // 0x14e020: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14e020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e024: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14e024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14e028: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14e028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14e02c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14e02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14e030: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14e030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14e034: 0x2442ce24  addiu       $v0, $v0, -0x31DC
    ctx->pc = 0x14e034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954532));
    // 0x14e038: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14e038u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14e03c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14e03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e040: 0x80599dc  j           func_166770
    ctx->pc = 0x14E040u;
    ctx->pc = 0x14E044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E040u;
    // 0x14e044: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    sub_00166770_0x166770(rdram, ctx, runtime); return;
    ctx->pc = 0x14E048u;
    // 0x14e048: 0x0  nop
    ctx->pc = 0x14e048u;
    // NOP
    // 0x14e04c: 0x0  nop
    ctx->pc = 0x14e04cu;
    // NOP
    ctx->pc = 0x14e050u;
}
