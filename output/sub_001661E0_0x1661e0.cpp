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

// Function: sub_001661E0
// Address: 0x1661e0 - 0x166210
void sub_001661E0_0x1661e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001661E0_0x1661e0");
#endif

    ctx->pc = 0x1661e0u;

    // 0x1661e0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1661e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1661e4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x1661e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x1661e8: 0x24845fe0  addiu       $a0, $a0, 0x5FE0
    ctx->pc = 0x1661e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24544));
    // 0x1661ec: 0x24a55af0  addiu       $a1, $a1, 0x5AF0
    ctx->pc = 0x1661ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23280));
    // 0x1661f0: 0x24061728  addiu       $a2, $zero, 0x1728
    ctx->pc = 0x1661f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5928));
    // 0x1661f4: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x1661f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1661f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1661f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1661fc: 0x804fb70  j           func_13EDC0
    ctx->pc = 0x1661FCu;
    ctx->pc = 0x166200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1661FCu;
    // 0x166200: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    sub_0013EDC0_0x13edc0(rdram, ctx, runtime); return;
    ctx->pc = 0x166204u;
    // 0x166204: 0x0  nop
    ctx->pc = 0x166204u;
    // NOP
    // 0x166208: 0x0  nop
    ctx->pc = 0x166208u;
    // NOP
    // 0x16620c: 0x0  nop
    ctx->pc = 0x16620cu;
    // NOP
    ctx->pc = 0x166210u;
}
