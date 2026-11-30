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

// Function: sub_001FDD30
// Address: 0x1fdd30 - 0x1fdd50
void sub_001FDD30_0x1fdd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDD30_0x1fdd30");
#endif

    ctx->pc = 0x1fdd30u;

    // 0x1fdd30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fdd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fdd34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fdd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fdd38: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x1fdd38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1fdd3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fdd3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdd40: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x1fdd40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x1fdd44: 0x807e4ae  j           func_1F92B8
    ctx->pc = 0x1FDD44u;
    ctx->pc = 0x1FDD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDD44u;
    // 0x1fdd48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F92B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F92B8u, 0x1FDD44u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1FDD4Cu;
    // 0x1fdd4c: 0x0  nop
    ctx->pc = 0x1fdd4cu;
    // NOP
    ctx->pc = 0x1fdd50u;
}
