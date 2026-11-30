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

// Function: sub_00175E10
// Address: 0x175e10 - 0x175e20
void sub_00175E10_0x175e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175E10_0x175e10");
#endif

    ctx->pc = 0x175e10u;

    // 0x175e10: 0x804ed54  j           func_13B550
    ctx->pc = 0x175E10u;
    ctx->pc = 0x175E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175E10u;
    // 0x175e14: 0x3c04003f  lui         $a0, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    sub_0013B550_0x13b550(rdram, ctx, runtime); return;
    ctx->pc = 0x175E18u;
    // 0x175e18: 0x0  nop
    ctx->pc = 0x175e18u;
    // NOP
    // 0x175e1c: 0x0  nop
    ctx->pc = 0x175e1cu;
    // NOP
    ctx->pc = 0x175e20u;
}
