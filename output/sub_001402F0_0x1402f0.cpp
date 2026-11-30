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

// Function: sub_001402F0
// Address: 0x1402f0 - 0x140310
void sub_001402F0_0x1402f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001402F0_0x1402f0");
#endif

    ctx->pc = 0x1402f0u;

    // 0x1402f0: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x1402f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x1402f4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1402f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1402f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1402f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1402fc: 0x80447f4  j           func_111FD0
    ctx->pc = 0x1402FCu;
    ctx->pc = 0x140300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1402FCu;
    // 0x140300: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111FD0u, 0x1402FCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x140304u;
    // 0x140304: 0x0  nop
    ctx->pc = 0x140304u;
    // NOP
    // 0x140308: 0x0  nop
    ctx->pc = 0x140308u;
    // NOP
    // 0x14030c: 0x0  nop
    ctx->pc = 0x14030cu;
    // NOP
    ctx->pc = 0x140310u;
}
