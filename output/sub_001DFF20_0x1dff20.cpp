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

// Function: sub_001DFF20
// Address: 0x1dff20 - 0x1dff50
void sub_001DFF20_0x1dff20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFF20_0x1dff20");
#endif

    ctx->pc = 0x1dff20u;

    // 0x1dff20: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dff20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dff24: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1dff24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1dff28: 0x2484ff60  addiu       $a0, $a0, -0xA0
    ctx->pc = 0x1dff28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967136));
    // 0x1dff2c: 0x24a5ff50  addiu       $a1, $a1, -0xB0
    ctx->pc = 0x1dff2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967120));
    // 0x1dff30: 0x24061d90  addiu       $a2, $zero, 0x1D90
    ctx->pc = 0x1dff30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7568));
    // 0x1dff34: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x1dff34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1dff38: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dff38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dff3c: 0x804fb70  j           func_13EDC0
    ctx->pc = 0x1DFF3Cu;
    ctx->pc = 0x1DFF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFF3Cu;
    // 0x1dff40: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    sub_0013EDC0_0x13edc0(rdram, ctx, runtime); return;
    ctx->pc = 0x1DFF44u;
    // 0x1dff44: 0x0  nop
    ctx->pc = 0x1dff44u;
    // NOP
    // 0x1dff48: 0x0  nop
    ctx->pc = 0x1dff48u;
    // NOP
    // 0x1dff4c: 0x0  nop
    ctx->pc = 0x1dff4cu;
    // NOP
    ctx->pc = 0x1dff50u;
}
