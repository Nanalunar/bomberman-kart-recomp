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

// Function: sub_00163030
// Address: 0x163030 - 0x163040
void sub_00163030_0x163030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163030_0x163030");
#endif

    ctx->pc = 0x163030u;

    // 0x163030: 0x8040730  j           func_101CC0
    ctx->pc = 0x163030u;
    ctx->pc = 0x163034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163030u;
    // 0x163034: 0x8f84918c  lw          $a0, -0x6E74($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939020)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    sub_00101CC0_0x101cc0(rdram, ctx, runtime); return;
    ctx->pc = 0x163038u;
    // 0x163038: 0x0  nop
    ctx->pc = 0x163038u;
    // NOP
    // 0x16303c: 0x0  nop
    ctx->pc = 0x16303cu;
    // NOP
    ctx->pc = 0x163040u;
}
