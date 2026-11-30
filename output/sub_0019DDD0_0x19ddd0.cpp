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

// Function: sub_0019DDD0
// Address: 0x19ddd0 - 0x19dde0
void sub_0019DDD0_0x19ddd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DDD0_0x19ddd0");
#endif

    ctx->pc = 0x19ddd0u;

    // 0x19ddd0: 0x80500c4  j           func_140310
    ctx->pc = 0x19DDD0u;
    ctx->pc = 0x19DDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DDD0u;
    // 0x19ddd4: 0x24043000  addiu       $a0, $zero, 0x3000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    sub_00140310_0x140310(rdram, ctx, runtime); return;
    ctx->pc = 0x19DDD8u;
    // 0x19ddd8: 0x0  nop
    ctx->pc = 0x19ddd8u;
    // NOP
    // 0x19dddc: 0x0  nop
    ctx->pc = 0x19dddcu;
    // NOP
    ctx->pc = 0x19dde0u;
}
