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

// Function: sub_0017F080
// Address: 0x17f080 - 0x17f0a0
void sub_0017F080_0x17f080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F080_0x17f080");
#endif

    ctx->pc = 0x17f080u;

    // 0x17f080: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x17f080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x17f084: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17f084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f088: 0x24a5eb80  addiu       $a1, $a1, -0x1480
    ctx->pc = 0x17f088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962048));
    // 0x17f08c: 0x805fb44  j           func_17ED10
    ctx->pc = 0x17F08Cu;
    ctx->pc = 0x17F090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F08Cu;
    // 0x17f090: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ED10u;
    sub_0017ED10_0x17ed10(rdram, ctx, runtime); return;
    ctx->pc = 0x17F094u;
    // 0x17f094: 0x0  nop
    ctx->pc = 0x17f094u;
    // NOP
    // 0x17f098: 0x0  nop
    ctx->pc = 0x17f098u;
    // NOP
    // 0x17f09c: 0x0  nop
    ctx->pc = 0x17f09cu;
    // NOP
    ctx->pc = 0x17f0a0u;
}
