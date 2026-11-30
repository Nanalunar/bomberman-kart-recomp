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

// Function: sub_0019F180
// Address: 0x19f180 - 0x19f190
void sub_0019F180_0x19f180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F180_0x19f180");
#endif

    ctx->pc = 0x19f180u;

    // 0x19f180: 0x8067c64  j           func_19F190
    ctx->pc = 0x19F180u;
    ctx->pc = 0x19F184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F180u;
    // 0x19f184: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F190u;
    sub_0019F190_0x19f190(rdram, ctx, runtime); return;
    ctx->pc = 0x19F188u;
    // 0x19f188: 0x0  nop
    ctx->pc = 0x19f188u;
    // NOP
    // 0x19f18c: 0x0  nop
    ctx->pc = 0x19f18cu;
    // NOP
    ctx->pc = 0x19f190u;
}
