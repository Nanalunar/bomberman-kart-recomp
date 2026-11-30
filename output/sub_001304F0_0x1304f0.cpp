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

// Function: sub_001304F0
// Address: 0x1304f0 - 0x1305a0
void sub_001304F0_0x1304f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001304F0_0x1304f0");
#endif

    switch (ctx->pc) {
        case 0x130504u: goto label_130504;
        case 0x13050cu: goto label_13050c;
        case 0x130514u: goto label_130514;
        case 0x13051cu: goto label_13051c;
        case 0x130524u: goto label_130524;
        case 0x13052cu: goto label_13052c;
        case 0x130550u: goto label_130550;
        case 0x130560u: goto label_130560;
        case 0x130568u: goto label_130568;
        case 0x130570u: goto label_130570;
        case 0x13057cu: goto label_13057c;
        case 0x130588u: goto label_130588;
        default: break;
    }

    ctx->pc = 0x1304f0u;

    // 0x1304f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1304f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1304f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1304f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1304f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1304f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1304fc: 0xc04bd4c  jal         func_12F530
    ctx->pc = 0x1304FCu;
    SET_GPR_U32(ctx, 31, 0x130504u);
    ctx->pc = 0x130500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1304FCu;
    // 0x130500: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F530u, 0x1304FCu, 0x130504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130504u;
label_130504:
    // 0x130504: 0xc04be7c  jal         func_12F9F0
    ctx->pc = 0x130504u;
    SET_GPR_U32(ctx, 31, 0x13050Cu);
    ctx->pc = 0x130508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130504u;
    // 0x130508: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F9F0u, 0x130504u, 0x13050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13050Cu;
label_13050c:
    // 0x13050c: 0xc04bf34  jal         func_12FCD0
    ctx->pc = 0x13050Cu;
    SET_GPR_U32(ctx, 31, 0x130514u);
    ctx->pc = 0x130510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13050Cu;
    // 0x130510: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12FCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FCD0u, 0x13050Cu, 0x130514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130514u;
label_130514:
    // 0x130514: 0xc04bfb8  jal         func_12FEE0
    ctx->pc = 0x130514u;
    SET_GPR_U32(ctx, 31, 0x13051Cu);
    ctx->pc = 0x12FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FEE0u, 0x130514u, 0x13051Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13051Cu;
label_13051c:
    // 0x13051c: 0xc04bfe0  jal         func_12FF80
    ctx->pc = 0x13051Cu;
    SET_GPR_U32(ctx, 31, 0x130524u);
    ctx->pc = 0x130520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13051Cu;
    // 0x130520: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12FF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FF80u, 0x13051Cu, 0x130524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130524u;
label_130524:
    // 0x130524: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x130524u;
    SET_GPR_U32(ctx, 31, 0x13052Cu);
    ctx->pc = 0x130528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130524u;
    // 0x130528: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x130524u, 0x13052Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13052Cu;
label_13052c:
    // 0x13052c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x13052cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x130530: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x130530u;
    {
        const bool branch_taken_0x130530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x130534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130530u;
        // 0x130534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130530) {
            ctx->pc = 0x130580u;
            goto label_130580;
        }
    }
    ctx->pc = 0x130538u;
    // 0x130538: 0x92030b56  lbu         $v1, 0xB56($s0)
    ctx->pc = 0x130538u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2902)));
    // 0x13053c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x13053cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x130540: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x130540u;
    {
        const bool branch_taken_0x130540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x130540) {
            ctx->pc = 0x130568u;
            goto label_130568;
        }
    }
    ctx->pc = 0x130548u;
    // 0x130548: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x130548u;
    SET_GPR_U32(ctx, 31, 0x130550u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x130548u, 0x130550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130550u;
label_130550:
    // 0x130550: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x130550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x130554: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x130554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130558: 0xc0496bc  jal         func_125AF0
    ctx->pc = 0x130558u;
    SET_GPR_U32(ctx, 31, 0x130560u);
    ctx->pc = 0x13055Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130558u;
    // 0x13055c: 0x26060aa0  addiu       $a2, $s0, 0xAA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125AF0u, 0x130558u, 0x130560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130560u;
label_130560:
    // 0x130560: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x130560u;
    {
        const bool branch_taken_0x130560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x130560) {
            ctx->pc = 0x13057Cu;
            goto label_13057c;
        }
    }
    ctx->pc = 0x130568u;
label_130568:
    // 0x130568: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x130568u;
    SET_GPR_U32(ctx, 31, 0x130570u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x130568u, 0x130570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130570u;
label_130570:
    // 0x130570: 0x8e050a6c  lw          $a1, 0xA6C($s0)
    ctx->pc = 0x130570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x130574: 0xc04964c  jal         func_125930
    ctx->pc = 0x130574u;
    SET_GPR_U32(ctx, 31, 0x13057Cu);
    ctx->pc = 0x130578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130574u;
    // 0x130578: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125930u, 0x130574u, 0x13057Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13057Cu;
label_13057c:
    // 0x13057c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13057cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_130580:
    // 0x130580: 0xc04bfc8  jal         func_12FF20
    ctx->pc = 0x130580u;
    SET_GPR_U32(ctx, 31, 0x130588u);
    ctx->pc = 0x12FF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FF20u, 0x130580u, 0x130588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130588u;
label_130588:
    // 0x130588: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x130588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13058c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13058cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130590: 0x3e00008  jr          $ra
    ctx->pc = 0x130590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130590u;
        // 0x130594: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130598u;
    // 0x130598: 0x0  nop
    ctx->pc = 0x130598u;
    // NOP
    // 0x13059c: 0x0  nop
    ctx->pc = 0x13059cu;
    // NOP
    ctx->pc = 0x1305a0u;
}
