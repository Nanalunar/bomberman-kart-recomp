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

// Function: sub_001B9610
// Address: 0x1b9610 - 0x1b9670
void sub_001B9610_0x1b9610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9610_0x1b9610");
#endif

    switch (ctx->pc) {
        case 0x1b962cu: goto label_1b962c;
        case 0x1b9638u: goto label_1b9638;
        case 0x1b9654u: goto label_1b9654;
        default: break;
    }

    ctx->pc = 0x1b9610u;

    // 0x1b9610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b9610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b9614: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b9614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b9618: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b9618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b961c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b961cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b9620: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b9620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9624: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B9624u;
    SET_GPR_U32(ctx, 31, 0x1B962Cu);
    ctx->pc = 0x1B9628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9624u;
    // 0x1b9628: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B9624u, 0x1B962Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B962Cu;
label_1b962c:
    // 0x1b962c: 0x26040190  addiu       $a0, $s0, 0x190
    ctx->pc = 0x1b962cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    // 0x1b9630: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1B9630u;
    SET_GPR_U32(ctx, 31, 0x1B9638u);
    ctx->pc = 0x1B9634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9630u;
    // 0x1b9634: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1B9630u, 0x1B9638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9638u;
label_1b9638:
    // 0x1b9638: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B9638u;
    {
        const bool branch_taken_0x1b9638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B963Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9638u;
        // 0x1b963c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9638) {
            ctx->pc = 0x1B9658u;
            goto label_1b9658;
        }
    }
    ctx->pc = 0x1B9640u;
    // 0x1b9640: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b9640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9644: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b9644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9648: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b9648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b964c: 0xc06e59c  jal         func_1B9670
    ctx->pc = 0x1B964Cu;
    SET_GPR_U32(ctx, 31, 0x1B9654u);
    ctx->pc = 0x1B9650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B964Cu;
    // 0x1b9650: 0x26080190  addiu       $t0, $s0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9670u, 0x1B964Cu, 0x1B9654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9654u;
label_1b9654:
    // 0x1b9654: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b9654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b9658:
    // 0x1b9658: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b9658u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b965c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b965cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9660: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b9660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9664: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9668: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9668u;
        // 0x1b966c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9670u;
}
