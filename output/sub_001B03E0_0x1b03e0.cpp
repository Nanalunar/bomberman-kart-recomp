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

// Function: sub_001B03E0
// Address: 0x1b03e0 - 0x1b0410
void sub_001B03E0_0x1b03e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B03E0_0x1b03e0");
#endif

    ctx->pc = 0x1b03e0u;

    // 0x1b03e0: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b03e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b03e4: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b03e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b03e8: 0x248403d0  addiu       $a0, $a0, 0x3D0
    ctx->pc = 0x1b03e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 976));
    // 0x1b03ec: 0x24a50300  addiu       $a1, $a1, 0x300
    ctx->pc = 0x1b03ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 768));
    // 0x1b03f0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1b03f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1b03f4: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x1b03f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1b03f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b03f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b03fc: 0x804fb70  j           func_13EDC0
    ctx->pc = 0x1B03FCu;
    ctx->pc = 0x1B0400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B03FCu;
    // 0x1b0400: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    sub_0013EDC0_0x13edc0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B0404u;
    // 0x1b0404: 0x0  nop
    ctx->pc = 0x1b0404u;
    // NOP
    // 0x1b0408: 0x0  nop
    ctx->pc = 0x1b0408u;
    // NOP
    // 0x1b040c: 0x0  nop
    ctx->pc = 0x1b040cu;
    // NOP
    ctx->pc = 0x1b0410u;
}
