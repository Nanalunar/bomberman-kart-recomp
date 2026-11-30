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

// Function: sub_00165790
// Address: 0x165790 - 0x1657a0
void sub_00165790_0x165790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165790_0x165790");
#endif

    ctx->pc = 0x165790u;

    // 0x165790: 0x3c04108e  lui         $a0, 0x108E
    ctx->pc = 0x165790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4238 << 16));
    // 0x165794: 0x805997c  j           func_1665F0
    ctx->pc = 0x165794u;
    ctx->pc = 0x165798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165794u;
    // 0x165798: 0xa38091b4  sb          $zero, -0x6E4C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939060), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    sub_001665F0_0x1665f0(rdram, ctx, runtime); return;
    ctx->pc = 0x16579Cu;
    // 0x16579c: 0x0  nop
    ctx->pc = 0x16579cu;
    // NOP
    ctx->pc = 0x1657a0u;
}
