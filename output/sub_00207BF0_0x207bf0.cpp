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

// Function: sub_00207BF0
// Address: 0x207bf0 - 0x207c40
void sub_00207BF0_0x207bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207BF0_0x207bf0");
#endif

    switch (ctx->pc) {
        case 0x207c00u: goto label_207c00;
        case 0x207c0cu: goto label_207c0c;
        case 0x207c2cu: goto label_207c2c;
        default: break;
    }

    ctx->pc = 0x207bf0u;

    // 0x207bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x207bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x207bf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x207bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x207bf8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x207BF8u;
    {
        const bool branch_taken_0x207bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207bf8) {
            ctx->pc = 0x207C0Cu;
            goto label_207c0c;
        }
    }
    ctx->pc = 0x207C00u;
label_207c00:
    // 0x207c00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x207c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207c04: 0xc0821d8  jal         func_208760
    ctx->pc = 0x207C04u;
    SET_GPR_U32(ctx, 31, 0x207C0Cu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x207C04u, 0x207C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C0Cu;
label_207c0c:
    // 0x207c0c: 0x0  nop
    ctx->pc = 0x207c0cu;
    // NOP
    // 0x207c10: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x207c14: 0x9022203e  lbu         $v0, 0x203E($at)
    ctx->pc = 0x207c14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x28203Eu));
    // 0x207c18: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x207C18u;
    {
        const bool branch_taken_0x207c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x207c18) {
            ctx->pc = 0x207C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207c00;
        }
    }
    ctx->pc = 0x207C20u;
    // 0x207c20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x207c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207c24: 0xc0821d8  jal         func_208760
    ctx->pc = 0x207C24u;
    SET_GPR_U32(ctx, 31, 0x207C2Cu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x207C24u, 0x207C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C2Cu;
label_207c2c:
    // 0x207c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x207c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207c30: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x207c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x207c34: 0x3e00008  jr          $ra
    ctx->pc = 0x207C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207C3Cu;
    // 0x207c3c: 0x0  nop
    ctx->pc = 0x207c3cu;
    // NOP
    ctx->pc = 0x207c40u;
}
