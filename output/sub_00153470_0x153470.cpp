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

// Function: sub_00153470
// Address: 0x153470 - 0x153480
void sub_00153470_0x153470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153470_0x153470");
#endif

    ctx->pc = 0x153470u;

    // 0x153470: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x153470u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x153474: 0x804fdc8  j           func_13F720
    ctx->pc = 0x153474u;
    ctx->pc = 0x153478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153474u;
    // 0x153478: 0x248433a0  addiu       $a0, $a0, 0x33A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    sub_0013F720_0x13f720(rdram, ctx, runtime); return;
    ctx->pc = 0x15347Cu;
    // 0x15347c: 0x0  nop
    ctx->pc = 0x15347cu;
    // NOP
    ctx->pc = 0x153480u;
}
