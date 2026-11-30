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

// Function: sub_001FAB50
// Address: 0x1fab50 - 0x1fab90
void sub_001FAB50_0x1fab50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAB50_0x1fab50");
#endif

    ctx->pc = 0x1fab50u;

label_1fab50:
    // 0x1fab50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fab50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fab54: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x1fab54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x1fab58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fab58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fab5c: 0x24a5a868  addiu       $a1, $a1, -0x5798
    ctx->pc = 0x1fab5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944872));
    // 0x1fab60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fab60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fab64: 0x807ed32  j           func_1FB4C8
    ctx->pc = 0x1FAB64u;
    ctx->pc = 0x1FAB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAB64u;
    // 0x1fab68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB4C8u, 0x1FAB64u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1FAB6Cu;
    // 0x1fab6c: 0x0  nop
    ctx->pc = 0x1fab6cu;
    // NOP
    // 0x1fab70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fab70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fab74: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1fab74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1fab78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fab78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fab7c: 0x8c44d480  lw          $a0, -0x2B80($v0)
    ctx->pc = 0x1fab7cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x26D480u));
    // 0x1fab80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fab80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fab84: 0x807ead4  j           func_1FAB50
    ctx->pc = 0x1FAB84u;
    ctx->pc = 0x1FAB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAB84u;
    // 0x1fab88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAB50u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1fab50;
    ctx->pc = 0x1FAB8Cu;
    // 0x1fab8c: 0x0  nop
    ctx->pc = 0x1fab8cu;
    // NOP
    ctx->pc = 0x1fab90u;
}
