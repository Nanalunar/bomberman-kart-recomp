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

// Function: sub_0014E050
// Address: 0x14e050 - 0x14e080
void sub_0014E050_0x14e050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E050_0x14e050");
#endif

    ctx->pc = 0x14e050u;

    // 0x14e050: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x14e050u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x14e054: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14e054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14e058: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x14e058u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14e05c: 0x2463ce00  addiu       $v1, $v1, -0x3200
    ctx->pc = 0x14e05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954496));
    // 0x14e060: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x14e060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x14e064: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x14e064u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x14e068: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x14e068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x14e06c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x14e06cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14e070: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14e070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14e074: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14e074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e078: 0x804edec  j           func_13B7B0
    ctx->pc = 0x14E078u;
    ctx->pc = 0x14E07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E078u;
    // 0x14e07c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    sub_0013B7B0_0x13b7b0(rdram, ctx, runtime); return;
    ctx->pc = 0x14E080u;
}
