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

// Function: sub_00166770
// Address: 0x166770 - 0x1667c0
void sub_00166770_0x166770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166770_0x166770");
#endif

    switch (ctx->pc) {
        case 0x166788u: goto label_166788;
        case 0x166790u: goto label_166790;
        case 0x1667a0u: goto label_1667a0;
        case 0x1667a8u: goto label_1667a8;
        default: break;
    }

    ctx->pc = 0x166770u;

    // 0x166770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x166770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x166774: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x166774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x166778: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166778u;
    {
        const bool branch_taken_0x166778 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x16677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166778u;
        // 0x16677c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166778) {
            ctx->pc = 0x166788u;
            goto label_166788;
        }
    }
    ctx->pc = 0x166780u;
    // 0x166780: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x166780u;
    {
        const bool branch_taken_0x166780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166780u;
        // 0x166784: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166780) {
            ctx->pc = 0x1667A8u;
            goto label_1667a8;
        }
    }
    ctx->pc = 0x166788u;
label_166788:
    // 0x166788: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x166788u;
    SET_GPR_U32(ctx, 31, 0x166790u);
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x166788u, 0x166790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166790u;
label_166790:
    // 0x166790: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166790u;
    {
        const bool branch_taken_0x166790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x166794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166790u;
        // 0x166794: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166790) {
            ctx->pc = 0x1667A0u;
            goto label_1667a0;
        }
    }
    ctx->pc = 0x166798u;
    // 0x166798: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x166798u;
    {
        const bool branch_taken_0x166798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166798u;
        // 0x16679c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166798) {
            ctx->pc = 0x1667A8u;
            goto label_1667a8;
        }
    }
    ctx->pc = 0x1667A0u;
label_1667a0:
    // 0x1667a0: 0xc04470a  jal         func_111C28
    ctx->pc = 0x1667A0u;
    SET_GPR_U32(ctx, 31, 0x1667A8u);
    ctx->pc = 0x1667A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1667A0u;
    // 0x1667a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C28u, 0x1667A0u, 0x1667A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1667A8u;
label_1667a8:
    // 0x1667a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1667a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1667ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1667ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1667B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1667ACu;
        // 0x1667b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1667ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1667B4u;
    // 0x1667b4: 0x0  nop
    ctx->pc = 0x1667b4u;
    // NOP
    // 0x1667b8: 0x0  nop
    ctx->pc = 0x1667b8u;
    // NOP
    // 0x1667bc: 0x0  nop
    ctx->pc = 0x1667bcu;
    // NOP
    ctx->pc = 0x1667c0u;
}
