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

// Function: sub_001D3500
// Address: 0x1d3500 - 0x1d35a0
void sub_001D3500_0x1d3500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3500_0x1d3500");
#endif

    switch (ctx->pc) {
        case 0x1d3510u: goto label_1d3510;
        case 0x1d3534u: goto label_1d3534;
        case 0x1d353cu: goto label_1d353c;
        case 0x1d3558u: goto label_1d3558;
        case 0x1d3560u: goto label_1d3560;
        case 0x1d3570u: goto label_1d3570;
        case 0x1d3578u: goto label_1d3578;
        default: break;
    }

    ctx->pc = 0x1d3500u;

    // 0x1d3500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d3500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d3504: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d3504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d3508: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D3508u;
    SET_GPR_U32(ctx, 31, 0x1D3510u);
    ctx->pc = 0x1D350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3508u;
    // 0x1d350c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D3508u, 0x1D3510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3510u;
label_1d3510:
    // 0x1d3510: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1d3510u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d3514: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d3514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d3518: 0x2442aed0  addiu       $v0, $v0, -0x5130
    ctx->pc = 0x1d3518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946512));
    // 0x1d351c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d351cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3520: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d3520u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3524: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3524u;
    {
        const bool branch_taken_0x1d3524 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3524) {
            ctx->pc = 0x1D3534u;
            goto label_1d3534;
        }
    }
    ctx->pc = 0x1D352Cu;
    // 0x1d352c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1D352Cu;
    {
        const bool branch_taken_0x1d352c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D352Cu;
        // 0x1d3530: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d352c) {
            ctx->pc = 0x1D3588u;
            goto label_1d3588;
        }
    }
    ctx->pc = 0x1D3534u;
label_1d3534:
    // 0x1d3534: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D3534u;
    SET_GPR_U32(ctx, 31, 0x1D353Cu);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D3534u, 0x1D353Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D353Cu;
label_1d353c:
    // 0x1d353c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1d353cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d3540: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D3540u;
    {
        const bool branch_taken_0x1d3540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D3544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3540u;
        // 0x1d3544: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3540) {
            ctx->pc = 0x1D3558u;
            goto label_1d3558;
        }
    }
    ctx->pc = 0x1D3548u;
    // 0x1d3548: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D3548u;
    {
        const bool branch_taken_0x1d3548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d3548) {
            ctx->pc = 0x1D3558u;
            goto label_1d3558;
        }
    }
    ctx->pc = 0x1D3550u;
    // 0x1d3550: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D3550u;
    {
        const bool branch_taken_0x1d3550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3550) {
            ctx->pc = 0x1D3570u;
            goto label_1d3570;
        }
    }
    ctx->pc = 0x1D3558u;
label_1d3558:
    // 0x1d3558: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1D3558u;
    SET_GPR_U32(ctx, 31, 0x1D3560u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1D3558u, 0x1D3560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3560u;
label_1d3560:
    // 0x1d3560: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d3560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d3564: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1d3564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1d3568: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D3568u;
    {
        const bool branch_taken_0x1d3568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3568u;
        // 0x1d356c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3568) {
            ctx->pc = 0x1D3588u;
            goto label_1d3588;
        }
    }
    ctx->pc = 0x1D3570u;
label_1d3570:
    // 0x1d3570: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1D3570u;
    SET_GPR_U32(ctx, 31, 0x1D3578u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1D3570u, 0x1D3578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3578u;
label_1d3578:
    // 0x1d3578: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d3578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d357c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1d357cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1d3580: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d3580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3584: 0x0  nop
    ctx->pc = 0x1d3584u;
    // NOP
label_1d3588:
    // 0x1d3588: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d3588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d358c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d358cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3590: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3590u;
        // 0x1d3594: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3598u;
    // 0x1d3598: 0x0  nop
    ctx->pc = 0x1d3598u;
    // NOP
    // 0x1d359c: 0x0  nop
    ctx->pc = 0x1d359cu;
    // NOP
    ctx->pc = 0x1d35a0u;
}
