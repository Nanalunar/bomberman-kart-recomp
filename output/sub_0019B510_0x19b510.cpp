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

// Function: sub_0019B510
// Address: 0x19b510 - 0x19b560
void sub_0019B510_0x19b510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B510_0x19b510");
#endif

    switch (ctx->pc) {
        case 0x19b520u: goto label_19b520;
        case 0x19b538u: goto label_19b538;
        case 0x19b550u: goto label_19b550;
        default: break;
    }

    ctx->pc = 0x19b510u;

    // 0x19b510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19b510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19b514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19b514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19b518: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x19B518u;
    SET_GPR_U32(ctx, 31, 0x19B520u);
    ctx->pc = 0x19B51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B518u;
    // 0x19b51c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x19B518u, 0x19B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B520u;
label_19b520:
    // 0x19b520: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19b520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19b524: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19b524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19b528: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19B528u;
    {
        const bool branch_taken_0x19b528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x19B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B528u;
        // 0x19b52c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b528) {
            ctx->pc = 0x19B548u;
            goto label_19b548;
        }
    }
    ctx->pc = 0x19B530u;
    // 0x19b530: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x19B530u;
    SET_GPR_U32(ctx, 31, 0x19B538u);
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x19B530u, 0x19B538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B538u;
label_19b538:
    // 0x19b538: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19b538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19b53c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19b53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19b540: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B540u;
    {
        const bool branch_taken_0x19b540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19b540) {
            ctx->pc = 0x19B550u;
            goto label_19b550;
        }
    }
    ctx->pc = 0x19B548u;
label_19b548:
    // 0x19b548: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19B548u;
    {
        const bool branch_taken_0x19b548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B548u;
        // 0x19b54c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b548) {
            ctx->pc = 0x19B554u;
            goto label_19b554;
        }
    }
    ctx->pc = 0x19B550u;
label_19b550:
    // 0x19b550: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19b550u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19b554:
    // 0x19b554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19b554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b558: 0x3e00008  jr          $ra
    ctx->pc = 0x19B558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B558u;
        // 0x19b55c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B560u;
}
