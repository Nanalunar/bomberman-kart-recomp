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

// Function: sub_00197850
// Address: 0x197850 - 0x197870
void sub_00197850_0x197850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197850_0x197850");
#endif

    ctx->pc = 0x197850u;

    // 0x197850: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x197850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x197854: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x197854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x197858: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x197858u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x19785c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x19785cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197860: 0x8065e10  j           func_197840
    ctx->pc = 0x197860u;
    ctx->pc = 0x197864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197860u;
    // 0x197864: 0xa425ea92  sh          $a1, -0x156E($at) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294961810), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197840u;
    sub_00197840_0x197840(rdram, ctx, runtime); return;
    ctx->pc = 0x197868u;
    // 0x197868: 0x0  nop
    ctx->pc = 0x197868u;
    // NOP
    // 0x19786c: 0x0  nop
    ctx->pc = 0x19786cu;
    // NOP
    ctx->pc = 0x197870u;
}
