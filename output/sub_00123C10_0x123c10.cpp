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

// Function: sub_00123C10
// Address: 0x123c10 - 0x123c50
void sub_00123C10_0x123c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123C10_0x123c10");
#endif

    switch (ctx->pc) {
        case 0x123c20u: goto label_123c20;
        case 0x123c30u: goto label_123c30;
        case 0x123c3cu: goto label_123c3c;
        default: break;
    }

    ctx->pc = 0x123c10u;

    // 0x123c10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x123c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x123c14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x123c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x123c18: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x123C18u;
    SET_GPR_U32(ctx, 31, 0x123C20u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x123C18u, 0x123C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123C20u;
label_123c20:
    // 0x123c20: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x123C20u;
    {
        const bool branch_taken_0x123c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123c20) {
            ctx->pc = 0x123C3Cu;
            goto label_123c3c;
        }
    }
    ctx->pc = 0x123C28u;
    // 0x123c28: 0xc05713c  jal         func_15C4F0
    ctx->pc = 0x123C28u;
    SET_GPR_U32(ctx, 31, 0x123C30u);
    ctx->pc = 0x15C4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C4F0u, 0x123C28u, 0x123C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123C30u;
label_123c30:
    // 0x123c30: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x123c30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x123c34: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x123C34u;
    SET_GPR_U32(ctx, 31, 0x123C3Cu);
    ctx->pc = 0x123C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123C34u;
    // 0x123c38: 0x24843c50  addiu       $a0, $a0, 0x3C50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x123C34u, 0x123C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123C3Cu;
label_123c3c:
    // 0x123c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x123c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123c40: 0x3e00008  jr          $ra
    ctx->pc = 0x123C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123C40u;
        // 0x123c44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123C48u;
    // 0x123c48: 0x0  nop
    ctx->pc = 0x123c48u;
    // NOP
    // 0x123c4c: 0x0  nop
    ctx->pc = 0x123c4cu;
    // NOP
    ctx->pc = 0x123c50u;
}
