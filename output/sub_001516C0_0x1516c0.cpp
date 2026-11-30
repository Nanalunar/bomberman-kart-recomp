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

// Function: sub_001516C0
// Address: 0x1516c0 - 0x151780
void sub_001516C0_0x1516c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001516C0_0x1516c0");
#endif

    switch (ctx->pc) {
        case 0x1516d8u: goto label_1516d8;
        case 0x1516e8u: goto label_1516e8;
        case 0x1516f8u: goto label_1516f8;
        case 0x151720u: goto label_151720;
        case 0x151730u: goto label_151730;
        case 0x151740u: goto label_151740;
        default: break;
    }

    ctx->pc = 0x1516c0u;

    // 0x1516c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1516c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1516c4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1516c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1516c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1516c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1516cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1516ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1516d0: 0xc051ba8  jal         func_146EA0
    ctx->pc = 0x1516D0u;
    SET_GPR_U32(ctx, 31, 0x1516D8u);
    ctx->pc = 0x1516D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1516D0u;
    // 0x1516d4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146EA0u, 0x1516D0u, 0x1516D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1516D8u;
label_1516d8:
    // 0x1516d8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1516D8u;
    {
        const bool branch_taken_0x1516d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1516DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1516D8u;
        // 0x1516dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1516d8) {
            ctx->pc = 0x151714u;
            goto label_151714;
        }
    }
    ctx->pc = 0x1516E0u;
    // 0x1516e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1516E0u;
    {
        const bool branch_taken_0x1516e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1516E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1516E0u;
        // 0x1516e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1516e0) {
            ctx->pc = 0x151700u;
            goto label_151700;
        }
    }
    ctx->pc = 0x1516E8u;
label_1516e8:
    // 0x1516e8: 0x8c22d338  lw          $v0, -0x2CC8($at)
    ctx->pc = 0x1516e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955832)));
    // 0x1516ec: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1516ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1516f0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1516F0u;
    SET_GPR_U32(ctx, 31, 0x1516F8u);
    ctx->pc = 0x1516F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1516F0u;
    // 0x1516f4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1516F0u, 0x1516F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1516F8u;
label_1516f8:
    // 0x1516f8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1516f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1516fc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1516fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_151700:
    // 0x151700: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x151700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x151704: 0x9422d33c  lhu         $v0, -0x2CC4($at)
    ctx->pc = 0x151704u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x25D33Cu));
    // 0x151708: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x151708u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15170c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x15170Cu;
    {
        const bool branch_taken_0x15170c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x151710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15170Cu;
        // 0x151710: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15170c) {
            ctx->pc = 0x1516E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1516e8;
        }
    }
    ctx->pc = 0x151714u;
label_151714:
    // 0x151714: 0x0  nop
    ctx->pc = 0x151714u;
    // NOP
    // 0x151718: 0xc051ba8  jal         func_146EA0
    ctx->pc = 0x151718u;
    SET_GPR_U32(ctx, 31, 0x151720u);
    ctx->pc = 0x15171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151718u;
    // 0x15171c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146EA0u, 0x151718u, 0x151720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151720u;
label_151720:
    // 0x151720: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x151720u;
    {
        const bool branch_taken_0x151720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151720u;
        // 0x151724: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151720) {
            ctx->pc = 0x15175Cu;
            goto label_15175c;
        }
    }
    ctx->pc = 0x151728u;
    // 0x151728: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x151728u;
    {
        const bool branch_taken_0x151728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151728u;
        // 0x15172c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151728) {
            ctx->pc = 0x151748u;
            goto label_151748;
        }
    }
    ctx->pc = 0x151730u;
label_151730:
    // 0x151730: 0x8c22d2f8  lw          $v0, -0x2D08($at)
    ctx->pc = 0x151730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955768)));
    // 0x151734: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x151734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x151738: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x151738u;
    SET_GPR_U32(ctx, 31, 0x151740u);
    ctx->pc = 0x15173Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151738u;
    // 0x15173c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x151738u, 0x151740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151740u;
label_151740:
    // 0x151740: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x151740u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x151744: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x151744u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_151748:
    // 0x151748: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x151748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x15174c: 0x9423d2fc  lhu         $v1, -0x2D04($at)
    ctx->pc = 0x15174cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x25D2FCu));
    // 0x151750: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x151750u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x151754: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x151754u;
    {
        const bool branch_taken_0x151754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x151758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151754u;
        // 0x151758: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151754) {
            ctx->pc = 0x151730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151730;
        }
    }
    ctx->pc = 0x15175Cu;
label_15175c:
    // 0x15175c: 0x0  nop
    ctx->pc = 0x15175cu;
    // NOP
    // 0x151760: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x151760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x151764: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x151764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151768: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x151768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15176c: 0x3e00008  jr          $ra
    ctx->pc = 0x15176Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15176Cu;
        // 0x151770: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15176Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151774u;
    // 0x151774: 0x0  nop
    ctx->pc = 0x151774u;
    // NOP
    // 0x151778: 0x0  nop
    ctx->pc = 0x151778u;
    // NOP
    // 0x15177c: 0x0  nop
    ctx->pc = 0x15177cu;
    // NOP
    ctx->pc = 0x151780u;
}
