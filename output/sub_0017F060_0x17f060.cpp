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

// Function: sub_0017F060
// Address: 0x17f060 - 0x17f080
void sub_0017F060_0x17f060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F060_0x17f060");
#endif

    ctx->pc = 0x17f060u;

    // 0x17f060: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x17f060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x17f064: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17f064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f068: 0x24a5eb70  addiu       $a1, $a1, -0x1490
    ctx->pc = 0x17f068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962032));
    // 0x17f06c: 0x805fb44  j           func_17ED10
    ctx->pc = 0x17F06Cu;
    ctx->pc = 0x17F070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F06Cu;
    // 0x17f070: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ED10u;
    sub_0017ED10_0x17ed10(rdram, ctx, runtime); return;
    ctx->pc = 0x17F074u;
    // 0x17f074: 0x0  nop
    ctx->pc = 0x17f074u;
    // NOP
    // 0x17f078: 0x0  nop
    ctx->pc = 0x17f078u;
    // NOP
    // 0x17f07c: 0x0  nop
    ctx->pc = 0x17f07cu;
    // NOP
    ctx->pc = 0x17f080u;
}
