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

// Function: sub_001264E0
// Address: 0x1264e0 - 0x1264f0
void sub_001264E0_0x1264e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001264E0_0x1264e0");
#endif

    ctx->pc = 0x1264e0u;

    // 0x1264e0: 0x24840080  addiu       $a0, $a0, 0x80
    ctx->pc = 0x1264e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x1264e4: 0x804604a  j           func_118128
    ctx->pc = 0x1264E4u;
    ctx->pc = 0x1264E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1264E4u;
    // 0x1264e8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    sub_00118128_0x118128(rdram, ctx, runtime); return;
    ctx->pc = 0x1264ECu;
    // 0x1264ec: 0x0  nop
    ctx->pc = 0x1264ecu;
    // NOP
    ctx->pc = 0x1264f0u;
}
