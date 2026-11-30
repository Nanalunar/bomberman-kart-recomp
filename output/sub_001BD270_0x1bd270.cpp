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

// Function: sub_001BD270
// Address: 0x1bd270 - 0x1bd290
void sub_001BD270_0x1bd270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD270_0x1bd270");
#endif

    ctx->pc = 0x1bd270u;

    // 0x1bd270: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bd270u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bd274: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bd274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd278: 0x2484d290  addiu       $a0, $a0, -0x2D70
    ctx->pc = 0x1bd278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955664));
    // 0x1bd27c: 0x240601a0  addiu       $a2, $zero, 0x1A0
    ctx->pc = 0x1bd27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
    // 0x1bd280: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1bd280u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1bd284: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bd284u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd288: 0x804fb70  j           func_13EDC0
    ctx->pc = 0x1BD288u;
    ctx->pc = 0x1BD28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD288u;
    // 0x1bd28c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    sub_0013EDC0_0x13edc0(rdram, ctx, runtime); return;
    ctx->pc = 0x1BD290u;
}
