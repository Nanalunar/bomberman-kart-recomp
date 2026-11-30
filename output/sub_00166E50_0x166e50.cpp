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

// Function: sub_00166E50
// Address: 0x166e50 - 0x166e60
void sub_00166E50_0x166e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166E50_0x166e50");
#endif

    ctx->pc = 0x166e50u;

    // 0x166e50: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x166e50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x166e54: 0x8057a00  j           func_15E800
    ctx->pc = 0x166E54u;
    ctx->pc = 0x166E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166E54u;
    // 0x166e58: 0x2484f970  addiu       $a0, $a0, -0x690 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E800u;
    sub_0015E800_0x15e800(rdram, ctx, runtime); return;
    ctx->pc = 0x166E5Cu;
    // 0x166e5c: 0x0  nop
    ctx->pc = 0x166e5cu;
    // NOP
    ctx->pc = 0x166e60u;
}
