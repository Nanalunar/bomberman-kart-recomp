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

// Function: sub_0019CF70
// Address: 0x19cf70 - 0x19cf80
void sub_0019CF70_0x19cf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CF70_0x19cf70");
#endif

    ctx->pc = 0x19cf70u;

    // 0x19cf70: 0x805997c  j           func_1665F0
    ctx->pc = 0x19CF70u;
    ctx->pc = 0x19CF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CF70u;
    // 0x19cf74: 0x3c040073  lui         $a0, 0x73 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    sub_001665F0_0x1665f0(rdram, ctx, runtime); return;
    ctx->pc = 0x19CF78u;
    // 0x19cf78: 0x0  nop
    ctx->pc = 0x19cf78u;
    // NOP
    // 0x19cf7c: 0x0  nop
    ctx->pc = 0x19cf7cu;
    // NOP
    ctx->pc = 0x19cf80u;
}
