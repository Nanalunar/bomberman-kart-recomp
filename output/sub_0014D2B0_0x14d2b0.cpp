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

// Function: sub_0014D2B0
// Address: 0x14d2b0 - 0x14d2c0
void sub_0014D2B0_0x14d2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D2B0_0x14d2b0");
#endif

    ctx->pc = 0x14d2b0u;

    // 0x14d2b0: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14d2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14d2b4: 0x804fdc8  j           func_13F720
    ctx->pc = 0x14D2B4u;
    ctx->pc = 0x14D2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D2B4u;
    // 0x14d2b8: 0x2484d1a0  addiu       $a0, $a0, -0x2E60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    sub_0013F720_0x13f720(rdram, ctx, runtime); return;
    ctx->pc = 0x14D2BCu;
    // 0x14d2bc: 0x0  nop
    ctx->pc = 0x14d2bcu;
    // NOP
    ctx->pc = 0x14d2c0u;
}
