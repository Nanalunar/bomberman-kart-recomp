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

// Function: sub_001E69A0
// Address: 0x1e69a0 - 0x1e69b0
void sub_001E69A0_0x1e69a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E69A0_0x1e69a0");
#endif

    ctx->pc = 0x1e69a0u;

    // 0x1e69a0: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e69a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e69a4: 0x804fdc8  j           func_13F720
    ctx->pc = 0x1E69A4u;
    ctx->pc = 0x1E69A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E69A4u;
    // 0x1e69a8: 0x24846760  addiu       $a0, $a0, 0x6760 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    sub_0013F720_0x13f720(rdram, ctx, runtime); return;
    ctx->pc = 0x1E69ACu;
    // 0x1e69ac: 0x0  nop
    ctx->pc = 0x1e69acu;
    // NOP
    ctx->pc = 0x1e69b0u;
}
