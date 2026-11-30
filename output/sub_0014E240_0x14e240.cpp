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

// Function: sub_0014E240
// Address: 0x14e240 - 0x14e270
void sub_0014E240_0x14e240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E240_0x14e240");
#endif

    ctx->pc = 0x14e240u;

    // 0x14e240: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x14e240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x14e244: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14e244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14e248: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x14e248u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e24c: 0x2463ccd0  addiu       $v1, $v1, -0x3330
    ctx->pc = 0x14e24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954192));
    // 0x14e250: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x14e250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x14e254: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x14e254u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e258: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14e258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14e25c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14e25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e260: 0x804edec  j           func_13B7B0
    ctx->pc = 0x14E260u;
    ctx->pc = 0x14E264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E260u;
    // 0x14e264: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    sub_0013B7B0_0x13b7b0(rdram, ctx, runtime); return;
    ctx->pc = 0x14E268u;
    // 0x14e268: 0x0  nop
    ctx->pc = 0x14e268u;
    // NOP
    // 0x14e26c: 0x0  nop
    ctx->pc = 0x14e26cu;
    // NOP
    ctx->pc = 0x14e270u;
}
