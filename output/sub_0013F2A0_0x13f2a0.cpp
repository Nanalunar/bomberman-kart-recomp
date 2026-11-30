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

// Function: sub_0013F2A0
// Address: 0x13f2a0 - 0x13f2b0
void sub_0013F2A0_0x13f2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F2A0_0x13f2a0");
#endif

    ctx->pc = 0x13f2a0u;

    // 0x13f2a0: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x13f2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f2a4: 0x804fc6c  j           func_13F1B0
    ctx->pc = 0x13F2A4u;
    ctx->pc = 0x13F2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F2A4u;
    // 0x13f2a8: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F1B0u;
    sub_0013F1B0_0x13f1b0(rdram, ctx, runtime); return;
    ctx->pc = 0x13F2ACu;
    // 0x13f2ac: 0x0  nop
    ctx->pc = 0x13f2acu;
    // NOP
    ctx->pc = 0x13f2b0u;
}
