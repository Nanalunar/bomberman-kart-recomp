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

// Function: sub_001B5020
// Address: 0x1b5020 - 0x1b5040
void sub_001B5020_0x1b5020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5020_0x1b5020");
#endif

    ctx->pc = 0x1b5020u;

    // 0x1b5020: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b5020u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b5024: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b5024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5028: 0x24845040  addiu       $a0, $a0, 0x5040
    ctx->pc = 0x1b5028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20544));
    // 0x1b502c: 0x240600b4  addiu       $a2, $zero, 0xB4
    ctx->pc = 0x1b502cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1b5030: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1b5030u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1b5034: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b5034u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5038: 0x804fb70  j           func_13EDC0
    ctx->pc = 0x1B5038u;
    ctx->pc = 0x1B503Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5038u;
    // 0x1b503c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    sub_0013EDC0_0x13edc0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B5040u;
}
