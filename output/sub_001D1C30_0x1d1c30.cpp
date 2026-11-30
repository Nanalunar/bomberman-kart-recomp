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

// Function: sub_001D1C30
// Address: 0x1d1c30 - 0x1d1c80
void sub_001D1C30_0x1d1c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1C30_0x1d1c30");
#endif

    switch (ctx->pc) {
        case 0x1d1c58u: goto label_1d1c58;
        case 0x1d1c60u: goto label_1d1c60;
        case 0x1d1c68u: goto label_1d1c68;
        case 0x1d1c70u: goto label_1d1c70;
        default: break;
    }

    ctx->pc = 0x1d1c30u;

    // 0x1d1c30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d1c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d1c34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d1c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1c38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d1c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d1c3c: 0x948505d4  lhu         $a1, 0x5D4($a0)
    ctx->pc = 0x1d1c3cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1492)));
    // 0x1d1c40: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1C40u;
    {
        const bool branch_taken_0x1d1c40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d1c40) {
            ctx->pc = 0x1D1C68u;
            goto label_1d1c68;
        }
    }
    ctx->pc = 0x1D1C48u;
    // 0x1d1c48: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1C48u;
    {
        const bool branch_taken_0x1d1c48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1c48) {
            ctx->pc = 0x1D1C58u;
            goto label_1d1c58;
        }
    }
    ctx->pc = 0x1D1C50u;
    // 0x1d1c50: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1C50u;
    {
        const bool branch_taken_0x1d1c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1C50u;
        // 0x1d1c54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1c50) {
            ctx->pc = 0x1D1C74u;
            goto label_1d1c74;
        }
    }
    ctx->pc = 0x1D1C58u;
label_1d1c58:
    // 0x1d1c58: 0xc0747f0  jal         func_1D1FC0
    ctx->pc = 0x1D1C58u;
    SET_GPR_U32(ctx, 31, 0x1D1C60u);
    ctx->pc = 0x1D1FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1FC0u, 0x1D1C58u, 0x1D1C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1C60u;
label_1d1c60:
    // 0x1d1c60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1C60u;
    {
        const bool branch_taken_0x1d1c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1c60) {
            ctx->pc = 0x1D1C70u;
            goto label_1d1c70;
        }
    }
    ctx->pc = 0x1D1C68u;
label_1d1c68:
    // 0x1d1c68: 0xc074720  jal         func_1D1C80
    ctx->pc = 0x1D1C68u;
    SET_GPR_U32(ctx, 31, 0x1D1C70u);
    ctx->pc = 0x1D1C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1C80u, 0x1D1C68u, 0x1D1C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1C70u;
label_1d1c70:
    // 0x1d1c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d1c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d1c74:
    // 0x1d1c74: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1C74u;
        // 0x1d1c78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1C7Cu;
    // 0x1d1c7c: 0x0  nop
    ctx->pc = 0x1d1c7cu;
    // NOP
    ctx->pc = 0x1d1c80u;
}
