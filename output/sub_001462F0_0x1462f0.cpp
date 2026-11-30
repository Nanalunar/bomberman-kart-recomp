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

// Function: sub_001462F0
// Address: 0x1462f0 - 0x146300
void sub_001462F0_0x1462f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001462F0_0x1462f0");
#endif

    ctx->pc = 0x1462f0u;

    // 0x1462f0: 0x8044820  j           func_112080
    ctx->pc = 0x1462F0u;
    ctx->pc = 0x1462F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1462F0u;
    // 0x1462f4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112080u;
    sub_00112080_0x112080(rdram, ctx, runtime); return;
    ctx->pc = 0x1462F8u;
    // 0x1462f8: 0x0  nop
    ctx->pc = 0x1462f8u;
    // NOP
    // 0x1462fc: 0x0  nop
    ctx->pc = 0x1462fcu;
    // NOP
    ctx->pc = 0x146300u;
}
