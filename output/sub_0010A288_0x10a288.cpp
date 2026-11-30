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

// Function: sub_0010A288
// Address: 0x10a288 - 0x10a368
void sub_0010A288_0x10a288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A288_0x10a288");
#endif

    switch (ctx->pc) {
        case 0x10a290u: goto label_10a290;
        case 0x10a298u: goto label_10a298;
        case 0x10a2b4u: goto label_10a2b4;
        case 0x10a2bcu: goto label_10a2bc;
        case 0x10a2c8u: goto label_10a2c8;
        case 0x10a2d0u: goto label_10a2d0;
        case 0x10a2d8u: goto label_10a2d8;
        case 0x10a2e0u: goto label_10a2e0;
        case 0x10a2e8u: goto label_10a2e8;
        case 0x10a2f0u: goto label_10a2f0;
        case 0x10a2f8u: goto label_10a2f8;
        case 0x10a300u: goto label_10a300;
        case 0x10a308u: goto label_10a308;
        case 0x10a310u: goto label_10a310;
        case 0x10a318u: goto label_10a318;
        case 0x10a320u: goto label_10a320;
        case 0x10a328u: goto label_10a328;
        case 0x10a338u: goto label_10a338;
        case 0x10a34cu: goto label_10a34c;
        case 0x10a354u: goto label_10a354;
        case 0x10a35cu: goto label_10a35c;
        default: break;
    }

    ctx->pc = 0x10a288u;

label_10a288:
    // 0x10a288: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x10a288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x10a28c: 0xc  syscall     0
    ctx->pc = 0x10a28cu;
    ctx->pc = 0x10A290u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10a290:
    // 0x10a290: 0x3e00008  jr          $ra
    ctx->pc = 0x10A290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A298u;
label_10a298:
    // 0x10a298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10a298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10a29c: 0x2482fff3  addiu       $v0, $a0, -0xD
    ctx->pc = 0x10a29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967283));
    // 0x10a2a0: 0x2c420023  sltiu       $v0, $v0, 0x23
    ctx->pc = 0x10a2a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x10a2a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10A2A4u;
    {
        const bool branch_taken_0x10a2a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10A2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A2A4u;
        // 0x10a2a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a2a4) {
            ctx->pc = 0x10A2B4u;
            goto label_10a2b4;
        }
    }
    ctx->pc = 0x10A2ACu;
    // 0x10a2ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x10A2ACu;
    {
        const bool branch_taken_0x10a2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A2ACu;
        // 0x10a2b0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a2ac) {
            ctx->pc = 0x10A2BCu;
            goto label_10a2bc;
        }
    }
    ctx->pc = 0x10A2B4u;
label_10a2b4:
    // 0x10a2b4: 0xc0428a2  jal         func_10A288
    ctx->pc = 0x10A2B4u;
    SET_GPR_U32(ctx, 31, 0x10A2BCu);
    ctx->pc = 0x10A288u;
    goto label_10a288;
    ctx->pc = 0x10A2BCu;
label_10a2bc:
    // 0x10a2bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10a2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a2c0: 0x3e00008  jr          $ra
    ctx->pc = 0x10A2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A2C0u;
        // 0x10a2c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A2C8u;
label_10a2c8:
    // 0x10a2c8: 0x2403ffaa  addiu       $v1, $zero, -0x56
    ctx->pc = 0x10a2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x10a2cc: 0xc  syscall     0
    ctx->pc = 0x10a2ccu;
    ctx->pc = 0x10A2D0u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10a2d0:
    // 0x10a2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x10A2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A2D8u;
label_10a2d8:
    // 0x10a2d8: 0x24030057  addiu       $v1, $zero, 0x57
    ctx->pc = 0x10a2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x10a2dc: 0xc  syscall     0
    ctx->pc = 0x10a2dcu;
    ctx->pc = 0x10A2E0u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10a2e0:
    // 0x10a2e0: 0x3e00008  jr          $ra
    ctx->pc = 0x10A2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A2E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A2E8u;
label_10a2e8:
    // 0x10a2e8: 0x2403ffa9  addiu       $v1, $zero, -0x57
    ctx->pc = 0x10a2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967209));
    // 0x10a2ec: 0xc  syscall     0
    ctx->pc = 0x10a2ecu;
    ctx->pc = 0x10A2F0u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10a2f0:
    // 0x10a2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x10A2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A2F8u;
label_10a2f8:
    // 0x10a2f8: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x10a2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x10a2fc: 0xc  syscall     0
    ctx->pc = 0x10a2fcu;
    ctx->pc = 0x10A300u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10a300:
    // 0x10a300: 0x3e00008  jr          $ra
    ctx->pc = 0x10A300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A308u;
label_10a308:
    // 0x10a308: 0x2403ffa8  addiu       $v1, $zero, -0x58
    ctx->pc = 0x10a308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967208));
    // 0x10a30c: 0xc  syscall     0
    ctx->pc = 0x10a30cu;
    ctx->pc = 0x10A310u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10a310:
    // 0x10a310: 0x3e00008  jr          $ra
    ctx->pc = 0x10A310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A318u;
label_10a318:
    // 0x10a318: 0x24030059  addiu       $v1, $zero, 0x59
    ctx->pc = 0x10a318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x10a31c: 0xc  syscall     0
    ctx->pc = 0x10a31cu;
    ctx->pc = 0x10A320u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_10a320:
    // 0x10a320: 0x3e00008  jr          $ra
    ctx->pc = 0x10A320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A328u;
label_10a328:
    // 0x10a328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10a328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10a32c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10a32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10a330: 0xc040840  jal         func_102100
    ctx->pc = 0x10A330u;
    SET_GPR_U32(ctx, 31, 0x10A338u);
    ctx->pc = 0x102100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102100u, 0x10A330u, 0x10A338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A338u;
label_10a338:
    // 0x10a338: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x10a338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x10a33c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x10A33Cu;
    {
        const bool branch_taken_0x10a33c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10a33c) {
            ctx->pc = 0x10A354u;
            goto label_10a354;
        }
    }
    ctx->pc = 0x10A344u;
    // 0x10a344: 0xc0428da  jal         func_10A368
    ctx->pc = 0x10A344u;
    SET_GPR_U32(ctx, 31, 0x10A34Cu);
    ctx->pc = 0x10A368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A368u, 0x10A344u, 0x10A34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A34Cu;
label_10a34c:
    // 0x10a34c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x10A34Cu;
    {
        const bool branch_taken_0x10a34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A34Cu;
        // 0x10a350: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a34c) {
            ctx->pc = 0x10A360u;
            goto label_10a360;
        }
    }
    ctx->pc = 0x10A354u;
label_10a354:
    // 0x10a354: 0xc040844  jal         func_102110
    ctx->pc = 0x10A354u;
    SET_GPR_U32(ctx, 31, 0x10A35Cu);
    ctx->pc = 0x102110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102110u, 0x10A354u, 0x10A35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A35Cu;
label_10a35c:
    // 0x10a35c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10a35cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10a360:
    // 0x10a360: 0x3e00008  jr          $ra
    ctx->pc = 0x10A360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A360u;
        // 0x10a364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A368u;
}
