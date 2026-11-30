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

// Function: sub_001FB628
// Address: 0x1fb628 - 0x1fb648
void sub_001FB628_0x1fb628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB628_0x1fb628");
#endif

    ctx->pc = 0x1fb628u;

    // 0x1fb628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fb628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fb62c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1fb62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1fb630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fb630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fb634: 0x8c44d480  lw          $a0, -0x2B80($v0)
    ctx->pc = 0x1fb634u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x26D480u));
    // 0x1fb638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fb638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fb63c: 0x807ed7c  j           func_1FB5F0
    ctx->pc = 0x1FB63Cu;
    ctx->pc = 0x1FB640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB63Cu;
    // 0x1fb640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB5F0u, 0x1FB63Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1FB644u;
    // 0x1fb644: 0x0  nop
    ctx->pc = 0x1fb644u;
    // NOP
    ctx->pc = 0x1fb648u;
}
