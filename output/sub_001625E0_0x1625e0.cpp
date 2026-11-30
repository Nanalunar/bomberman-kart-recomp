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

// Function: sub_001625E0
// Address: 0x1625e0 - 0x1626d0
void sub_001625E0_0x1625e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001625E0_0x1625e0");
#endif

    switch (ctx->pc) {
        case 0x1625f4u: goto label_1625f4;
        case 0x162608u: goto label_162608;
        case 0x162614u: goto label_162614;
        case 0x16261cu: goto label_16261c;
        case 0x162630u: goto label_162630;
        case 0x162638u: goto label_162638;
        case 0x162670u: goto label_162670;
        case 0x16267cu: goto label_16267c;
        case 0x162684u: goto label_162684;
        case 0x162690u: goto label_162690;
        case 0x16269cu: goto label_16269c;
        case 0x1626a8u: goto label_1626a8;
        case 0x1626b8u: goto label_1626b8;
        default: break;
    }

    ctx->pc = 0x1625e0u;

    // 0x1625e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1625e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1625e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1625e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1625e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1625e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1625ec: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1625ECu;
    SET_GPR_U32(ctx, 31, 0x1625F4u);
    ctx->pc = 0x1625F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1625ECu;
    // 0x1625f0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1625ECu, 0x1625F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1625F4u;
label_1625f4:
    // 0x1625f4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1625f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1625f8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1625F8u;
    {
        const bool branch_taken_0x1625f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1625FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1625F8u;
        // 0x1625fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1625f8) {
            ctx->pc = 0x16260Cu;
            goto label_16260c;
        }
    }
    ctx->pc = 0x162600u;
    // 0x162600: 0xc058674  jal         func_1619D0
    ctx->pc = 0x162600u;
    SET_GPR_U32(ctx, 31, 0x162608u);
    ctx->pc = 0x162604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162600u;
    // 0x162604: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1619D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1619D0u, 0x162600u, 0x162608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162608u;
label_162608:
    // 0x162608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x162608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16260c:
    // 0x16260c: 0xc058734  jal         func_161CD0
    ctx->pc = 0x16260Cu;
    SET_GPR_U32(ctx, 31, 0x162614u);
    ctx->pc = 0x161CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161CD0u, 0x16260Cu, 0x162614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162614u;
label_162614:
    // 0x162614: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x162614u;
    SET_GPR_U32(ctx, 31, 0x16261Cu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x162614u, 0x16261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16261Cu;
label_16261c:
    // 0x16261c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x16261cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x162620: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x162620u;
    {
        const bool branch_taken_0x162620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x162620) {
            ctx->pc = 0x162630u;
            goto label_162630;
        }
    }
    ctx->pc = 0x162628u;
    // 0x162628: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x162628u;
    SET_GPR_U32(ctx, 31, 0x162630u);
    ctx->pc = 0x16262Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162628u;
    // 0x16262c: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x162628u, 0x162630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162630u;
label_162630:
    // 0x162630: 0xc0473a4  jal         func_11CE90
    ctx->pc = 0x162630u;
    SET_GPR_U32(ctx, 31, 0x162638u);
    ctx->pc = 0x11CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE90u, 0x162630u, 0x162638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162638u;
label_162638:
    // 0x162638: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x162638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16263c: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x16263Cu;
    {
        const bool branch_taken_0x16263c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x162640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16263Cu;
        // 0x162640: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16263c) {
            ctx->pc = 0x162694u;
            goto label_162694;
        }
    }
    ctx->pc = 0x162644u;
    // 0x162644: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x162644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162648: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x162648u;
    {
        const bool branch_taken_0x162648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x16264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162648u;
        // 0x16264c: 0x260406f8  addiu       $a0, $s0, 0x6F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162648) {
            ctx->pc = 0x162688u;
            goto label_162688;
        }
    }
    ctx->pc = 0x162650u;
    // 0x162650: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x162650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x162654: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x162654u;
    {
        const bool branch_taken_0x162654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x162658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162654u;
        // 0x162658: 0x26041480  addiu       $a0, $s0, 0x1480 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162654) {
            ctx->pc = 0x162674u;
            goto label_162674;
        }
    }
    ctx->pc = 0x16265Cu;
    // 0x16265c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x16265cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x162660: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x162660u;
    {
        const bool branch_taken_0x162660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x162660) {
            ctx->pc = 0x162670u;
            goto label_162670;
        }
    }
    ctx->pc = 0x162668u;
    // 0x162668: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x162668u;
    {
        const bool branch_taken_0x162668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162668u;
        // 0x16266c: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x162668) {
            ctx->pc = 0x1626A0u;
            goto label_1626a0;
        }
    }
    ctx->pc = 0x162670u;
label_162670:
    // 0x162670: 0x26041480  addiu       $a0, $s0, 0x1480
    ctx->pc = 0x162670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5248));
label_162674:
    // 0x162674: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x162674u;
    SET_GPR_U32(ctx, 31, 0x16267Cu);
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x162674u, 0x16267Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16267Cu;
label_16267c:
    // 0x16267c: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x16267Cu;
    SET_GPR_U32(ctx, 31, 0x162684u);
    ctx->pc = 0x162680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16267Cu;
    // 0x162680: 0x26040dbc  addiu       $a0, $s0, 0xDBC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x16267Cu, 0x162684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162684u;
label_162684:
    // 0x162684: 0x260406f8  addiu       $a0, $s0, 0x6F8
    ctx->pc = 0x162684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1784));
label_162688:
    // 0x162688: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x162688u;
    SET_GPR_U32(ctx, 31, 0x162690u);
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x162688u, 0x162690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162690u;
label_162690:
    // 0x162690: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x162690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_162694:
    // 0x162694: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x162694u;
    SET_GPR_U32(ctx, 31, 0x16269Cu);
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x162694u, 0x16269Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16269Cu;
label_16269c:
    // 0x16269c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x16269cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1626a0:
    // 0x1626a0: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1626A0u;
    SET_GPR_U32(ctx, 31, 0x1626A8u);
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1626A0u, 0x1626A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1626A8u;
label_1626a8:
    // 0x1626a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1626A8u;
    {
        const bool branch_taken_0x1626a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1626a8) {
            ctx->pc = 0x1626B8u;
            goto label_1626b8;
        }
    }
    ctx->pc = 0x1626B0u;
    // 0x1626b0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1626B0u;
    SET_GPR_U32(ctx, 31, 0x1626B8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1626B0u, 0x1626B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1626B8u;
label_1626b8:
    // 0x1626b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1626b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1626bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1626bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1626c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1626C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1626C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1626C0u;
        // 0x1626c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1626C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1626C8u;
    // 0x1626c8: 0x0  nop
    ctx->pc = 0x1626c8u;
    // NOP
    // 0x1626cc: 0x0  nop
    ctx->pc = 0x1626ccu;
    // NOP
    ctx->pc = 0x1626d0u;
}
