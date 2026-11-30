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

// Function: sub_0012CC70
// Address: 0x12cc70 - 0x12cca0
void sub_0012CC70_0x12cc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CC70_0x12cc70");
#endif

    switch (ctx->pc) {
        case 0x12cc84u: goto label_12cc84;
        default: break;
    }

    ctx->pc = 0x12cc70u;

    // 0x12cc70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12cc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12cc74: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x12cc74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x12cc78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12cc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12cc7c: 0xc0500ac  jal         func_1402B0
    ctx->pc = 0x12CC7Cu;
    SET_GPR_U32(ctx, 31, 0x12CC84u);
    ctx->pc = 0x12CC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CC7Cu;
    // 0x12cc80: 0x2484cca0  addiu       $a0, $a0, -0x3360 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402B0u, 0x12CC7Cu, 0x12CC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CC84u;
label_12cc84:
    // 0x12cc84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12cc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12cc88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12cc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12cc8c: 0x3e00008  jr          $ra
    ctx->pc = 0x12CC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CC8Cu;
        // 0x12cc90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CC94u;
    // 0x12cc94: 0x0  nop
    ctx->pc = 0x12cc94u;
    // NOP
    // 0x12cc98: 0x0  nop
    ctx->pc = 0x12cc98u;
    // NOP
    // 0x12cc9c: 0x0  nop
    ctx->pc = 0x12cc9cu;
    // NOP
    ctx->pc = 0x12cca0u;
}
