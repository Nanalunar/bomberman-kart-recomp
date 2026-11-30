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

// Function: sub_001DA390
// Address: 0x1da390 - 0x1da3c0
void sub_001DA390_0x1da390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA390_0x1da390");
#endif

    ctx->pc = 0x1da390u;

    // 0x1da390: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1da390u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1da394: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1da394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1da398: 0x2484a3d0  addiu       $a0, $a0, -0x5C30
    ctx->pc = 0x1da398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943696));
    // 0x1da39c: 0x24a5a3c0  addiu       $a1, $a1, -0x5C40
    ctx->pc = 0x1da39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943680));
    // 0x1da3a0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1da3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1da3a4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1da3a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1da3a8: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1da3a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1da3ac: 0x804fb70  j           func_13EDC0
    ctx->pc = 0x1DA3ACu;
    ctx->pc = 0x1DA3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA3ACu;
    // 0x1da3b0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    sub_0013EDC0_0x13edc0(rdram, ctx, runtime); return;
    ctx->pc = 0x1DA3B4u;
    // 0x1da3b4: 0x0  nop
    ctx->pc = 0x1da3b4u;
    // NOP
    // 0x1da3b8: 0x0  nop
    ctx->pc = 0x1da3b8u;
    // NOP
    // 0x1da3bc: 0x0  nop
    ctx->pc = 0x1da3bcu;
    // NOP
    ctx->pc = 0x1da3c0u;
}
