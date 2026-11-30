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

// Function: sub_00105530
// Address: 0x105530 - 0x1055a0
void sub_00105530_0x105530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105530_0x105530");
#endif

    switch (ctx->pc) {
        case 0x10554cu: goto label_10554c;
        case 0x105554u: goto label_105554;
        case 0x105568u: goto label_105568;
        case 0x105570u: goto label_105570;
        case 0x105584u: goto label_105584;
        default: break;
    }

    ctx->pc = 0x105530u;

    // 0x105530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x105530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x105534: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x105534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x105538: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x105538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10553c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10553cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105540: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x105540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x105544: 0xc041512  jal         func_105448
    ctx->pc = 0x105544u;
    SET_GPR_U32(ctx, 31, 0x10554Cu);
    ctx->pc = 0x105548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105544u;
    // 0x105548: 0x3c110025  lui         $s1, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)37 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105448u, 0x105544u, 0x10554Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10554Cu;
label_10554c:
    // 0x10554c: 0xc040738  jal         func_101CE0
    ctx->pc = 0x10554Cu;
    SET_GPR_U32(ctx, 31, 0x105554u);
    ctx->pc = 0x105550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10554Cu;
    // 0x105550: 0x8e245fc0  lw          $a0, 0x5FC0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x10554Cu, 0x105554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105554u;
label_105554:
    // 0x105554: 0x2e030020  sltiu       $v1, $s0, 0x20
    ctx->pc = 0x105554u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x105558: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x105558u;
    {
        const bool branch_taken_0x105558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105558u;
        // 0x10555c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105558) {
            ctx->pc = 0x105570u;
            goto label_105570;
        }
    }
    ctx->pc = 0x105560u;
    // 0x105560: 0xc040730  jal         func_101CC0
    ctx->pc = 0x105560u;
    SET_GPR_U32(ctx, 31, 0x105568u);
    ctx->pc = 0x105564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105560u;
    // 0x105564: 0x8e245fc0  lw          $a0, 0x5FC0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x105560u, 0x105568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105568u;
label_105568:
    // 0x105568: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x105568u;
    {
        const bool branch_taken_0x105568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105568u;
        // 0x10556c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105568) {
            ctx->pc = 0x105588u;
            goto label_105588;
        }
    }
    ctx->pc = 0x105570u;
label_105570:
    // 0x105570: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x105570u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x105574: 0x24429cc0  addiu       $v0, $v0, -0x6340
    ctx->pc = 0x105574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941888));
    // 0x105578: 0x8e245fc0  lw          $a0, 0x5FC0($s1)
    ctx->pc = 0x105578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24512)));
    // 0x10557c: 0xc040730  jal         func_101CC0
    ctx->pc = 0x10557Cu;
    SET_GPR_U32(ctx, 31, 0x105584u);
    ctx->pc = 0x105580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10557Cu;
    // 0x105580: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x10557Cu, 0x105584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105584u;
label_105584:
    // 0x105584: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x105584u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_105588:
    // 0x105588: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x105588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10558c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10558cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105590: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105590u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105594: 0x3e00008  jr          $ra
    ctx->pc = 0x105594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105594u;
        // 0x105598: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10559Cu;
    // 0x10559c: 0x0  nop
    ctx->pc = 0x10559cu;
    // NOP
    ctx->pc = 0x1055a0u;
}
