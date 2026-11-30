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

// Function: sub_001A37E0
// Address: 0x1a37e0 - 0x1a3800
void sub_001A37E0_0x1a37e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A37E0_0x1a37e0");
#endif

    ctx->pc = 0x1a37e0u;

    // 0x1a37e0: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1a37e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1a37e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a37e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a37e8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1a37e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a37ec: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a37ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a37f0: 0x24421130  addiu       $v0, $v0, 0x1130
    ctx->pc = 0x1a37f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4400));
    // 0x1a37f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a37f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a37f8: 0x8059914  j           func_166450
    ctx->pc = 0x1A37F8u;
    ctx->pc = 0x1A37FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A37F8u;
    // 0x1a37fc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    sub_00166450_0x166450(rdram, ctx, runtime); return;
    ctx->pc = 0x1A3800u;
}
