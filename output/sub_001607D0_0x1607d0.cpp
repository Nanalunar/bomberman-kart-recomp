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

// Function: sub_001607D0
// Address: 0x1607d0 - 0x160880
void sub_001607D0_0x1607d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001607D0_0x1607d0");
#endif

    switch (ctx->pc) {
        case 0x1607e8u: goto label_1607e8;
        case 0x160824u: goto label_160824;
        case 0x160830u: goto label_160830;
        case 0x160838u: goto label_160838;
        case 0x160848u: goto label_160848;
        case 0x160854u: goto label_160854;
        case 0x16085cu: goto label_16085c;
        case 0x160868u: goto label_160868;
        default: break;
    }

    ctx->pc = 0x1607d0u;

    // 0x1607d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1607d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1607d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1607d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1607d8: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x1607d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1607dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1607dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1607e0: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x1607E0u;
    SET_GPR_U32(ctx, 31, 0x1607E8u);
    ctx->pc = 0x1607E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1607E0u;
    // 0x1607e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x1607E0u, 0x1607E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1607E8u;
label_1607e8:
    // 0x1607e8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1607e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1607ec: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1607ECu;
    {
        const bool branch_taken_0x1607ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1607ec) {
            ctx->pc = 0x160868u;
            goto label_160868;
        }
    }
    ctx->pc = 0x1607F4u;
    // 0x1607f4: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1607f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1607f8: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x1607f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1607fc: 0x1483001a  bne         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1607FCu;
    {
        const bool branch_taken_0x1607fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1607fc) {
            ctx->pc = 0x160868u;
            goto label_160868;
        }
    }
    ctx->pc = 0x160804u;
    // 0x160804: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x160804u;
    {
        const bool branch_taken_0x160804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x160804) {
            ctx->pc = 0x16085Cu;
            goto label_16085c;
        }
    }
    ctx->pc = 0x16080Cu;
    // 0x16080c: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x16080cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x160810: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x160810u;
    {
        const bool branch_taken_0x160810 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x160810) {
            ctx->pc = 0x160838u;
            goto label_160838;
        }
    }
    ctx->pc = 0x160818u;
    // 0x160818: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x160818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x16081c: 0xc04ae0c  jal         func_12B830
    ctx->pc = 0x16081Cu;
    SET_GPR_U32(ctx, 31, 0x160824u);
    ctx->pc = 0x160820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16081Cu;
    // 0x160820: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B830u, 0x16081Cu, 0x160824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160824u;
label_160824:
    // 0x160824: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x160824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160828: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x160828u;
    SET_GPR_U32(ctx, 31, 0x160830u);
    ctx->pc = 0x16082Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160828u;
    // 0x16082c: 0x24840750  addiu       $a0, $a0, 0x750 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x160828u, 0x160830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160830u;
label_160830:
    // 0x160830: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x160830u;
    {
        const bool branch_taken_0x160830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160830u;
        // 0x160834: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160830) {
            ctx->pc = 0x16086Cu;
            goto label_16086c;
        }
    }
    ctx->pc = 0x160838u;
label_160838:
    // 0x160838: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x160838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x16083c: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x16083cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x160840: 0xc04ad80  jal         func_12B600
    ctx->pc = 0x160840u;
    SET_GPR_U32(ctx, 31, 0x160848u);
    ctx->pc = 0x160844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160840u;
    // 0x160844: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B600u, 0x160840u, 0x160848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160848u;
label_160848:
    // 0x160848: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x160848u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x16084c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x16084Cu;
    SET_GPR_U32(ctx, 31, 0x160854u);
    ctx->pc = 0x160850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16084Cu;
    // 0x160850: 0x248406b0  addiu       $a0, $a0, 0x6B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x16084Cu, 0x160854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160854u;
label_160854:
    // 0x160854: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x160854u;
    {
        const bool branch_taken_0x160854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160854) {
            ctx->pc = 0x160868u;
            goto label_160868;
        }
    }
    ctx->pc = 0x16085Cu;
label_16085c:
    // 0x16085c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x16085cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160860: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160860u;
    SET_GPR_U32(ctx, 31, 0x160868u);
    ctx->pc = 0x160864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160860u;
    // 0x160864: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160860u, 0x160868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160868u;
label_160868:
    // 0x160868: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16086c:
    // 0x16086c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16086cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160870: 0x3e00008  jr          $ra
    ctx->pc = 0x160870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160870u;
        // 0x160874: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160878u;
    // 0x160878: 0x0  nop
    ctx->pc = 0x160878u;
    // NOP
    // 0x16087c: 0x0  nop
    ctx->pc = 0x16087cu;
    // NOP
    ctx->pc = 0x160880u;
}
