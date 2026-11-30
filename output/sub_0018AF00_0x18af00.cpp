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

// Function: sub_0018AF00
// Address: 0x18af00 - 0x18af10
void sub_0018AF00_0x18af00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AF00_0x18af00");
#endif

    ctx->pc = 0x18af00u;

    // 0x18af00: 0x8062ba4  j           func_18AE90
    ctx->pc = 0x18AF00u;
    ctx->pc = 0x18AF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AF00u;
    // 0x18af04: 0x2405012c  addiu       $a1, $zero, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AE90u;
    sub_0018AE90_0x18ae90(rdram, ctx, runtime); return;
    ctx->pc = 0x18AF08u;
    // 0x18af08: 0x0  nop
    ctx->pc = 0x18af08u;
    // NOP
    // 0x18af0c: 0x0  nop
    ctx->pc = 0x18af0cu;
    // NOP
    ctx->pc = 0x18af10u;
}
