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

// Function: sub_00124C80
// Address: 0x124c80 - 0x124cb0
void sub_00124C80_0x124c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124C80_0x124c80");
#endif

    switch (ctx->pc) {
        case 0x124c90u: goto label_124c90;
        default: break;
    }

    ctx->pc = 0x124c80u;

    // 0x124c80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x124c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x124c84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x124c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x124c88: 0xc04fe34  jal         func_13F8D0
    ctx->pc = 0x124C88u;
    SET_GPR_U32(ctx, 31, 0x124C90u);
    ctx->pc = 0x124C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124C88u;
    // 0x124c8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8D0u, 0x124C88u, 0x124C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124C90u;
label_124c90:
    // 0x124c90: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124c90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x124c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124c98: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x124c98u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124c9c: 0x8c22fa4c  lw          $v0, -0x5B4($at)
    ctx->pc = 0x124c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965836)));
    // 0x124ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x124CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124CA0u;
        // 0x124ca4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124CA8u;
    // 0x124ca8: 0x0  nop
    ctx->pc = 0x124ca8u;
    // NOP
    // 0x124cac: 0x0  nop
    ctx->pc = 0x124cacu;
    // NOP
    ctx->pc = 0x124cb0u;
}
