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

// Function: sub_0020EAD0
// Address: 0x20ead0 - 0x20eb00
void sub_0020EAD0_0x20ead0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020EAD0_0x20ead0");
#endif

    switch (ctx->pc) {
        case 0x20eaecu: goto label_20eaec;
        default: break;
    }

    ctx->pc = 0x20ead0u;

    // 0x20ead0: 0x8f8385f4  lw          $v1, -0x7A0C($gp)
    ctx->pc = 0x20ead0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936052)));
    // 0x20ead4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20ead4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20ead8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20EAD8u;
    {
        const bool branch_taken_0x20ead8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20ead8) {
            ctx->pc = 0x20EAECu;
            goto label_20eaec;
        }
    }
    ctx->pc = 0x20EAE0u;
    // 0x20eae0: 0x8f8285f4  lw          $v0, -0x7A0C($gp)
    ctx->pc = 0x20eae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936052)));
    // 0x20eae4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20EAE4u;
    {
        const bool branch_taken_0x20eae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20eae4) {
            ctx->pc = 0x20EAF0u;
            goto label_20eaf0;
        }
    }
    ctx->pc = 0x20EAECu;
label_20eaec:
    // 0x20eaec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20eaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_20eaf0:
    // 0x20eaf0: 0x3e00008  jr          $ra
    ctx->pc = 0x20EAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EAF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EAF8u;
    // 0x20eaf8: 0x0  nop
    ctx->pc = 0x20eaf8u;
    // NOP
    // 0x20eafc: 0x0  nop
    ctx->pc = 0x20eafcu;
    // NOP
    ctx->pc = 0x20eb00u;
}
