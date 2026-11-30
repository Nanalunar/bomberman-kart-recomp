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

// Function: sub_001797F0
// Address: 0x1797f0 - 0x179820
void sub_001797F0_0x1797f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001797F0_0x1797f0");
#endif

    ctx->pc = 0x1797f0u;

    // 0x1797f0: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x1797f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1797f4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1797f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1797f8: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1797f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1797fc: 0x2442e7d8  addiu       $v0, $v0, -0x1828
    ctx->pc = 0x1797fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961112));
    // 0x179800: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x179800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179804: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x179804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x179808: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x179808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17980c: 0x8069728  j           func_1A5CA0
    ctx->pc = 0x17980Cu;
    ctx->pc = 0x179810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17980Cu;
    // 0x179810: 0x2484fd30  addiu       $a0, $a0, -0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    sub_001A5CA0_0x1a5ca0(rdram, ctx, runtime); return;
    ctx->pc = 0x179814u;
    // 0x179814: 0x0  nop
    ctx->pc = 0x179814u;
    // NOP
    // 0x179818: 0x0  nop
    ctx->pc = 0x179818u;
    // NOP
    // 0x17981c: 0x0  nop
    ctx->pc = 0x17981cu;
    // NOP
    ctx->pc = 0x179820u;
}
