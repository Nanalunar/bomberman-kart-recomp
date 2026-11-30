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

// Function: sub_001E8080
// Address: 0x1e8080 - 0x1e8090
void sub_001E8080_0x1e8080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8080_0x1e8080");
#endif

    ctx->pc = 0x1e8080u;

    // 0x1e8080: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e8080u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e8084: 0x804fdc8  j           func_13F720
    ctx->pc = 0x1E8084u;
    ctx->pc = 0x1E8088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8084u;
    // 0x1e8088: 0x24847eb0  addiu       $a0, $a0, 0x7EB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    sub_0013F720_0x13f720(rdram, ctx, runtime); return;
    ctx->pc = 0x1E808Cu;
    // 0x1e808c: 0x0  nop
    ctx->pc = 0x1e808cu;
    // NOP
    ctx->pc = 0x1e8090u;
}
