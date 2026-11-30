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

// Function: sub_001263E0
// Address: 0x1263e0 - 0x1263f0
void sub_001263E0_0x1263e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001263E0_0x1263e0");
#endif

    ctx->pc = 0x1263e0u;

    // 0x1263e0: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x1263e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1263e4: 0x80461e0  j           func_118780
    ctx->pc = 0x1263E4u;
    ctx->pc = 0x1263E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1263E4u;
    // 0x1263e8: 0x7c820110  sq          $v0, 0x110($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 272), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    sub_00118780_0x118780(rdram, ctx, runtime); return;
    ctx->pc = 0x1263ECu;
    // 0x1263ec: 0x0  nop
    ctx->pc = 0x1263ecu;
    // NOP
    ctx->pc = 0x1263f0u;
}
