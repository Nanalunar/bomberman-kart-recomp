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

// Function: sub_00197820
// Address: 0x197820 - 0x197840
void sub_00197820_0x197820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197820_0x197820");
#endif

    ctx->pc = 0x197820u;

    // 0x197820: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x197820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x197824: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x197824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x197828: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x197828u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x19782c: 0x2404007f  addiu       $a0, $zero, 0x7F
    ctx->pc = 0x19782cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x197830: 0x8065e04  j           func_197810
    ctx->pc = 0x197830u;
    ctx->pc = 0x197834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197830u;
    // 0x197834: 0xa425ea90  sh          $a1, -0x1570($at) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294961808), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197810u;
    sub_00197810_0x197810(rdram, ctx, runtime); return;
    ctx->pc = 0x197838u;
    // 0x197838: 0x0  nop
    ctx->pc = 0x197838u;
    // NOP
    // 0x19783c: 0x0  nop
    ctx->pc = 0x19783cu;
    // NOP
    ctx->pc = 0x197840u;
}
