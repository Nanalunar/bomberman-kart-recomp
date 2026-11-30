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

// Function: sub_001F8FF0
// Address: 0x1f8ff0 - 0x1f9000
void sub_001F8FF0_0x1f8ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8FF0_0x1f8ff0");
#endif

    ctx->pc = 0x1f8ff0u;

    // 0x1f8ff0: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x1f8ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x1f8ff4: 0x804fdc8  j           func_13F720
    ctx->pc = 0x1F8FF4u;
    ctx->pc = 0x1F8FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8FF4u;
    // 0x1f8ff8: 0x24848d30  addiu       $a0, $a0, -0x72D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    sub_0013F720_0x13f720(rdram, ctx, runtime); return;
    ctx->pc = 0x1F8FFCu;
    // 0x1f8ffc: 0x0  nop
    ctx->pc = 0x1f8ffcu;
    // NOP
    ctx->pc = 0x1f9000u;
}
