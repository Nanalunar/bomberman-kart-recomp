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

// Function: sub_001D76B0
// Address: 0x1d76b0 - 0x1d76e0
void sub_001D76B0_0x1d76b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D76B0_0x1d76b0");
#endif

    ctx->pc = 0x1d76b0u;

    // 0x1d76b0: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1d76b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1d76b4: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1d76b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1d76b8: 0x248476f0  addiu       $a0, $a0, 0x76F0
    ctx->pc = 0x1d76b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30448));
    // 0x1d76bc: 0x24a576e0  addiu       $a1, $a1, 0x76E0
    ctx->pc = 0x1d76bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30432));
    // 0x1d76c0: 0x240600d8  addiu       $a2, $zero, 0xD8
    ctx->pc = 0x1d76c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x1d76c4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1d76c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d76c8: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1d76c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d76cc: 0x804fb70  j           func_13EDC0
    ctx->pc = 0x1D76CCu;
    ctx->pc = 0x1D76D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D76CCu;
    // 0x1d76d0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    sub_0013EDC0_0x13edc0(rdram, ctx, runtime); return;
    ctx->pc = 0x1D76D4u;
    // 0x1d76d4: 0x0  nop
    ctx->pc = 0x1d76d4u;
    // NOP
    // 0x1d76d8: 0x0  nop
    ctx->pc = 0x1d76d8u;
    // NOP
    // 0x1d76dc: 0x0  nop
    ctx->pc = 0x1d76dcu;
    // NOP
    ctx->pc = 0x1d76e0u;
}
