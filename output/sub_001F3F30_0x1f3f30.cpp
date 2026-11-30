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

// Function: sub_001F3F30
// Address: 0x1f3f30 - 0x1f3f40
void sub_001F3F30_0x1f3f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3F30_0x1f3f30");
#endif

    ctx->pc = 0x1f3f30u;

    // 0x1f3f30: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f3f30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f3f34: 0x804fdc8  j           func_13F720
    ctx->pc = 0x1F3F34u;
    ctx->pc = 0x1F3F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3F34u;
    // 0x1f3f38: 0x24843cf0  addiu       $a0, $a0, 0x3CF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    sub_0013F720_0x13f720(rdram, ctx, runtime); return;
    ctx->pc = 0x1F3F3Cu;
    // 0x1f3f3c: 0x0  nop
    ctx->pc = 0x1f3f3cu;
    // NOP
    ctx->pc = 0x1f3f40u;
}
