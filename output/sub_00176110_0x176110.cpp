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

// Function: sub_00176110
// Address: 0x176110 - 0x176120
void sub_00176110_0x176110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176110_0x176110");
#endif

    ctx->pc = 0x176110u;

    // 0x176110: 0x805997c  j           func_1665F0
    ctx->pc = 0x176110u;
    ctx->pc = 0x176114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176110u;
    // 0x176114: 0x3c04003d  lui         $a0, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    sub_001665F0_0x1665f0(rdram, ctx, runtime); return;
    ctx->pc = 0x176118u;
    // 0x176118: 0x0  nop
    ctx->pc = 0x176118u;
    // NOP
    // 0x17611c: 0x0  nop
    ctx->pc = 0x17611cu;
    // NOP
    ctx->pc = 0x176120u;
}
