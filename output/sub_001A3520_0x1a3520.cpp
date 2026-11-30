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

// Function: sub_001A3520
// Address: 0x1a3520 - 0x1a3590
void sub_001A3520_0x1a3520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3520_0x1a3520");
#endif

    switch (ctx->pc) {
        case 0x1a3554u: goto label_1a3554;
        case 0x1a3568u: goto label_1a3568;
        case 0x1a3578u: goto label_1a3578;
        default: break;
    }

    ctx->pc = 0x1a3520u;

    // 0x1a3520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a3520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a3524: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a3524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a3528: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a3528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a352c: 0x24a53c40  addiu       $a1, $a1, 0x3C40
    ctx->pc = 0x1a352cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15424));
    // 0x1a3530: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a3530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a3534: 0x240615bc  addiu       $a2, $zero, 0x15BC
    ctx->pc = 0x1a3534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5564));
    // 0x1a3538: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a3538u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a353c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a353cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3540: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a3540u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a3544: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a3544u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3548: 0x24843590  addiu       $a0, $a0, 0x3590
    ctx->pc = 0x1a3548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13712));
    // 0x1a354c: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1A354Cu;
    SET_GPR_U32(ctx, 31, 0x1A3554u);
    ctx->pc = 0x1A3550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A354Cu;
    // 0x1a3550: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1A354Cu, 0x1A3554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3554u;
label_1a3554:
    // 0x1a3554: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a3554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3558: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A3558u;
    {
        const bool branch_taken_0x1a3558 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3558u;
        // 0x1a355c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3558) {
            ctx->pc = 0x1A357Cu;
            goto label_1a357c;
        }
    }
    ctx->pc = 0x1A3560u;
    // 0x1a3560: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1A3560u;
    SET_GPR_U32(ctx, 31, 0x1A3568u);
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1A3560u, 0x1A3568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3568u;
label_1a3568:
    // 0x1a3568: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1a3568u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a356c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a356cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3570: 0xc069074  jal         func_1A41D0
    ctx->pc = 0x1A3570u;
    SET_GPR_U32(ctx, 31, 0x1A3578u);
    ctx->pc = 0x1A3574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3570u;
    // 0x1a3574: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A41D0u, 0x1A3570u, 0x1A3578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3578u;
label_1a3578:
    // 0x1a3578: 0xae1115b4  sw          $s1, 0x15B4($s0)
    ctx->pc = 0x1a3578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5556), GPR_U32(ctx, 17));
label_1a357c:
    // 0x1a357c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a357cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3580: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a3580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3584: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a3584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3588: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3588u;
        // 0x1a358c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3590u;
}
