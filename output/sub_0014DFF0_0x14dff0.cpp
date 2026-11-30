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

// Function: sub_0014DFF0
// Address: 0x14dff0 - 0x14e020
void sub_0014DFF0_0x14dff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DFF0_0x14dff0");
#endif

    ctx->pc = 0x14dff0u;

    // 0x14dff0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14dff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14dff4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14dff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14dff8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14dff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14dffc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14dffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14e000: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14e000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14e004: 0x2442ce20  addiu       $v0, $v0, -0x31E0
    ctx->pc = 0x14e004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954528));
    // 0x14e008: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14e008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14e00c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14e00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e010: 0x80599dc  j           func_166770
    ctx->pc = 0x14E010u;
    ctx->pc = 0x14E014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E010u;
    // 0x14e014: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    sub_00166770_0x166770(rdram, ctx, runtime); return;
    ctx->pc = 0x14E018u;
    // 0x14e018: 0x0  nop
    ctx->pc = 0x14e018u;
    // NOP
    // 0x14e01c: 0x0  nop
    ctx->pc = 0x14e01cu;
    // NOP
    ctx->pc = 0x14e020u;
}
