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

// Function: sub_0014E270
// Address: 0x14e270 - 0x14e290
void sub_0014E270_0x14e270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E270_0x14e270");
#endif

    ctx->pc = 0x14e270u;

    // 0x14e270: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14e270u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e274: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14e274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14e278: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14e278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14e27c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x14e27cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14e280: 0x2442ccdc  addiu       $v0, $v0, -0x3324
    ctx->pc = 0x14e280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954204));
    // 0x14e284: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14e284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e288: 0x80599dc  j           func_166770
    ctx->pc = 0x14E288u;
    ctx->pc = 0x14E28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E288u;
    // 0x14e28c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    sub_00166770_0x166770(rdram, ctx, runtime); return;
    ctx->pc = 0x14E290u;
}
