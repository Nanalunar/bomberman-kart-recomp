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

// Function: sub_0019FBB0
// Address: 0x19fbb0 - 0x19fbc0
void sub_0019FBB0_0x19fbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FBB0_0x19fbb0");
#endif

    ctx->pc = 0x19fbb0u;

    // 0x19fbb0: 0x8067ef0  j           func_19FBC0
    ctx->pc = 0x19FBB0u;
    ctx->pc = 0x19FBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FBB0u;
    // 0x19fbb4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FBC0u;
    sub_0019FBC0_0x19fbc0(rdram, ctx, runtime); return;
    ctx->pc = 0x19FBB8u;
    // 0x19fbb8: 0x0  nop
    ctx->pc = 0x19fbb8u;
    // NOP
    // 0x19fbbc: 0x0  nop
    ctx->pc = 0x19fbbcu;
    // NOP
    ctx->pc = 0x19fbc0u;
}
