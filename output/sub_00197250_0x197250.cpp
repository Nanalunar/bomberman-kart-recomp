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

// Function: sub_00197250
// Address: 0x197250 - 0x197260
void sub_00197250_0x197250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197250_0x197250");
#endif

    ctx->pc = 0x197250u;

    // 0x197250: 0x804ed54  j           func_13B550
    ctx->pc = 0x197250u;
    ctx->pc = 0x197254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197250u;
    // 0x197254: 0x3c040003  lui         $a0, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    sub_0013B550_0x13b550(rdram, ctx, runtime); return;
    ctx->pc = 0x197258u;
    // 0x197258: 0x0  nop
    ctx->pc = 0x197258u;
    // NOP
    // 0x19725c: 0x0  nop
    ctx->pc = 0x19725cu;
    // NOP
    ctx->pc = 0x197260u;
}
