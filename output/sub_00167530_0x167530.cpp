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

// Function: sub_00167530
// Address: 0x167530 - 0x167540
void sub_00167530_0x167530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167530_0x167530");
#endif

    ctx->pc = 0x167530u;

    // 0x167530: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x167530u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x167534: 0x804fdc8  j           func_13F720
    ctx->pc = 0x167534u;
    ctx->pc = 0x167538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167534u;
    // 0x167538: 0x248471d0  addiu       $a0, $a0, 0x71D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    sub_0013F720_0x13f720(rdram, ctx, runtime); return;
    ctx->pc = 0x16753Cu;
    // 0x16753c: 0x0  nop
    ctx->pc = 0x16753cu;
    // NOP
    ctx->pc = 0x167540u;
}
