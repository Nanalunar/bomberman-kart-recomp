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

// Function: sub_0018E720
// Address: 0x18e720 - 0x18e730
void sub_0018E720_0x18e720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E720_0x18e720");
#endif

    ctx->pc = 0x18e720u;

    // 0x18e720: 0x8063978  j           func_18E5E0
    ctx->pc = 0x18E720u;
    ctx->pc = 0x18E724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E720u;
    // 0x18e724: 0x240600b4  addiu       $a2, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E5E0u;
    sub_0018E5E0_0x18e5e0(rdram, ctx, runtime); return;
    ctx->pc = 0x18E728u;
    // 0x18e728: 0x0  nop
    ctx->pc = 0x18e728u;
    // NOP
    // 0x18e72c: 0x0  nop
    ctx->pc = 0x18e72cu;
    // NOP
    ctx->pc = 0x18e730u;
}
