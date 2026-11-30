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

// Function: sub_00146C20
// Address: 0x146c20 - 0x146c70
void sub_00146C20_0x146c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146C20_0x146c20");
#endif

    switch (ctx->pc) {
        case 0x146c48u: goto label_146c48;
        case 0x146c50u: goto label_146c50;
        case 0x146c58u: goto label_146c58;
        default: break;
    }

    ctx->pc = 0x146c20u;

    // 0x146c20: 0x2c81000c  sltiu       $at, $a0, 0xC
    ctx->pc = 0x146c20u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x146c24: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x146C24u;
    {
        const bool branch_taken_0x146c24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x146c24) {
            ctx->pc = 0x146C5Cu;
            goto label_146c5c;
        }
    }
    ctx->pc = 0x146C2Cu;
    // 0x146c2c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x146c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146c30: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x146c30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x146c34: 0x24843780  addiu       $a0, $a0, 0x3780
    ctx->pc = 0x146c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
    // 0x146c38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146c3c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x146c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x146c40: 0x600008  jr          $v1
    ctx->pc = 0x146C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x146C48u: goto label_146c48;
            case 0x146C50u: goto label_146c50;
            case 0x146C58u: goto label_146c58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146C40u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x146C48u;
label_146c48:
    // 0x146c48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x146C48u;
    {
        const bool branch_taken_0x146c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146C48u;
        // 0x146c4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146c48) {
            ctx->pc = 0x146C5Cu;
            goto label_146c5c;
        }
    }
    ctx->pc = 0x146C50u;
label_146c50:
    // 0x146c50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x146C50u;
    {
        const bool branch_taken_0x146c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146C50u;
        // 0x146c54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146c50) {
            ctx->pc = 0x146C5Cu;
            goto label_146c5c;
        }
    }
    ctx->pc = 0x146C58u;
label_146c58:
    // 0x146c58: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x146c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_146c5c:
    // 0x146c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x146C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146C64u;
    // 0x146c64: 0x0  nop
    ctx->pc = 0x146c64u;
    // NOP
    // 0x146c68: 0x0  nop
    ctx->pc = 0x146c68u;
    // NOP
    // 0x146c6c: 0x0  nop
    ctx->pc = 0x146c6cu;
    // NOP
    ctx->pc = 0x146c70u;
}
