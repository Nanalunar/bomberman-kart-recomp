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

// Function: sub_00175E50
// Address: 0x175e50 - 0x175e60
void sub_00175E50_0x175e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175E50_0x175e50");
#endif

    ctx->pc = 0x175e50u;

    // 0x175e50: 0x804ed88  j           func_13B620
    ctx->pc = 0x175E50u;
    ctx->pc = 0x175E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175E50u;
    // 0x175e54: 0x3c04003f  lui         $a0, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    sub_0013B620_0x13b620(rdram, ctx, runtime); return;
    ctx->pc = 0x175E58u;
    // 0x175e58: 0x0  nop
    ctx->pc = 0x175e58u;
    // NOP
    // 0x175e5c: 0x0  nop
    ctx->pc = 0x175e5cu;
    // NOP
    ctx->pc = 0x175e60u;
}
