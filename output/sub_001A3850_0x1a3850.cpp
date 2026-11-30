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

// Function: sub_001A3850
// Address: 0x1a3850 - 0x1a3870
void sub_001A3850_0x1a3850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3850_0x1a3850");
#endif

    ctx->pc = 0x1a3850u;

    // 0x1a3850: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1a3850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1a3854: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a3854u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a3858: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1a3858u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a385c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a385cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a3860: 0x24421130  addiu       $v0, $v0, 0x1130
    ctx->pc = 0x1a3860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4400));
    // 0x1a3864: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a3864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3868: 0x805997c  j           func_1665F0
    ctx->pc = 0x1A3868u;
    ctx->pc = 0x1A386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3868u;
    // 0x1a386c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    sub_001665F0_0x1665f0(rdram, ctx, runtime); return;
    ctx->pc = 0x1A3870u;
}
