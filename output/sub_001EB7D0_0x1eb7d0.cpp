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

// Function: sub_001EB7D0
// Address: 0x1eb7d0 - 0x1eb8c0
void sub_001EB7D0_0x1eb7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB7D0_0x1eb7d0");
#endif

    switch (ctx->pc) {
        case 0x1eb7f8u: goto label_1eb7f8;
        case 0x1eb80cu: goto label_1eb80c;
        case 0x1eb82cu: goto label_1eb82c;
        case 0x1eb854u: goto label_1eb854;
        case 0x1eb868u: goto label_1eb868;
        case 0x1eb884u: goto label_1eb884;
        case 0x1eb898u: goto label_1eb898;
        case 0x1eb8a4u: goto label_1eb8a4;
        default: break;
    }

    ctx->pc = 0x1eb7d0u;

    // 0x1eb7d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eb7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1eb7d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eb7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eb7d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eb7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eb7dc: 0x8ca2011c  lw          $v0, 0x11C($a1)
    ctx->pc = 0x1eb7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 284)));
    // 0x1eb7e0: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1eb7e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1eb7e4: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x1eb7e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1eb7e8: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EB7E8u;
    {
        const bool branch_taken_0x1eb7e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB7E8u;
        // 0x1eb7ec: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb7e8) {
            ctx->pc = 0x1EB804u;
            goto label_1eb804;
        }
    }
    ctx->pc = 0x1EB7F0u;
    // 0x1eb7f0: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1EB7F0u;
    SET_GPR_U32(ctx, 31, 0x1EB7F8u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1EB7F0u, 0x1EB7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB7F8u;
label_1eb7f8:
    // 0x1eb7f8: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1eb7f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1eb7fc: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x1EB7FCu;
    {
        const bool branch_taken_0x1eb7fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb7fc) {
            ctx->pc = 0x1EB890u;
            goto label_1eb890;
        }
    }
    ctx->pc = 0x1EB804u;
label_1eb804:
    // 0x1eb804: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1EB804u;
    SET_GPR_U32(ctx, 31, 0x1EB80Cu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1EB804u, 0x1EB80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB80Cu;
label_1eb80c:
    // 0x1eb80c: 0x8e03011c  lw          $v1, 0x11C($s0)
    ctx->pc = 0x1eb80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1eb810: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1eb810u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1eb814: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1eb814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x1eb818: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1eb818u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1eb81c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EB81Cu;
    {
        const bool branch_taken_0x1eb81c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb81c) {
            ctx->pc = 0x1EB838u;
            goto label_1eb838;
        }
    }
    ctx->pc = 0x1EB824u;
    // 0x1eb824: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1EB824u;
    SET_GPR_U32(ctx, 31, 0x1EB82Cu);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1EB824u, 0x1EB82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB82Cu;
label_1eb82c:
    // 0x1eb82c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1eb82cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1eb830: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EB830u;
    {
        const bool branch_taken_0x1eb830 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb830) {
            ctx->pc = 0x1EB890u;
            goto label_1eb890;
        }
    }
    ctx->pc = 0x1EB838u;
label_1eb838:
    // 0x1eb838: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1eb838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1eb83c: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1eb83cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1eb840: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x1eb840u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1eb844: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EB844u;
    {
        const bool branch_taken_0x1eb844 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb844) {
            ctx->pc = 0x1EB860u;
            goto label_1eb860;
        }
    }
    ctx->pc = 0x1EB84Cu;
    // 0x1eb84c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1EB84Cu;
    SET_GPR_U32(ctx, 31, 0x1EB854u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1EB84Cu, 0x1EB854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB854u;
label_1eb854:
    // 0x1eb854: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1eb854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1eb858: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1EB858u;
    {
        const bool branch_taken_0x1eb858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb858) {
            ctx->pc = 0x1EB890u;
            goto label_1eb890;
        }
    }
    ctx->pc = 0x1EB860u;
label_1eb860:
    // 0x1eb860: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1EB860u;
    SET_GPR_U32(ctx, 31, 0x1EB868u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1EB860u, 0x1EB868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB868u;
label_1eb868:
    // 0x1eb868: 0x8e03011c  lw          $v1, 0x11C($s0)
    ctx->pc = 0x1eb868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1eb86c: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1eb86cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1eb870: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1eb870u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1eb874: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EB874u;
    {
        const bool branch_taken_0x1eb874 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb874) {
            ctx->pc = 0x1EB898u;
            goto label_1eb898;
        }
    }
    ctx->pc = 0x1EB87Cu;
    // 0x1eb87c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1EB87Cu;
    SET_GPR_U32(ctx, 31, 0x1EB884u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1EB87Cu, 0x1EB884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB884u;
label_1eb884:
    // 0x1eb884: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1eb884u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1eb888: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB888u;
    {
        const bool branch_taken_0x1eb888 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb888) {
            ctx->pc = 0x1EB898u;
            goto label_1eb898;
        }
    }
    ctx->pc = 0x1EB890u;
label_1eb890:
    // 0x1eb890: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EB890u;
    {
        const bool branch_taken_0x1eb890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB890u;
        // 0x1eb894: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb890) {
            ctx->pc = 0x1EB8A8u;
            goto label_1eb8a8;
        }
    }
    ctx->pc = 0x1EB898u;
label_1eb898:
    // 0x1eb898: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1eb898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1eb89c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1EB89Cu;
    SET_GPR_U32(ctx, 31, 0x1EB8A4u);
    ctx->pc = 0x1EB8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB89Cu;
    // 0x1eb8a0: 0x2484b8c0  addiu       $a0, $a0, -0x4740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1EB89Cu, 0x1EB8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB8A4u;
label_1eb8a4:
    // 0x1eb8a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1eb8a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb8a8:
    // 0x1eb8a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eb8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb8ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eb8acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB8B0u;
        // 0x1eb8b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB8B8u;
    // 0x1eb8b8: 0x0  nop
    ctx->pc = 0x1eb8b8u;
    // NOP
    // 0x1eb8bc: 0x0  nop
    ctx->pc = 0x1eb8bcu;
    // NOP
    ctx->pc = 0x1eb8c0u;
}
