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

// Function: sub_00160880
// Address: 0x160880 - 0x160970
void sub_00160880_0x160880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160880_0x160880");
#endif

    switch (ctx->pc) {
        case 0x160898u: goto label_160898;
        case 0x1608e8u: goto label_1608e8;
        case 0x1608f0u: goto label_1608f0;
        case 0x160918u: goto label_160918;
        case 0x160920u: goto label_160920;
        case 0x16093cu: goto label_16093c;
        case 0x160948u: goto label_160948;
        case 0x160950u: goto label_160950;
        case 0x16095cu: goto label_16095c;
        default: break;
    }

    ctx->pc = 0x160880u;

    // 0x160880: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160884: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160888: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x160888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x16088c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16088cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160890: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x160890u;
    SET_GPR_U32(ctx, 31, 0x160898u);
    ctx->pc = 0x160894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160890u;
    // 0x160894: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x160890u, 0x160898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160898u;
label_160898:
    // 0x160898: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x160898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x16089c: 0x1043002f  beq         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x16089Cu;
    {
        const bool branch_taken_0x16089c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16089c) {
            ctx->pc = 0x16095Cu;
            goto label_16095c;
        }
    }
    ctx->pc = 0x1608A4u;
    // 0x1608a4: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1608a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1608a8: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x1608a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1608ac: 0x1483002b  bne         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1608ACu;
    {
        const bool branch_taken_0x1608ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1608ac) {
            ctx->pc = 0x16095Cu;
            goto label_16095c;
        }
    }
    ctx->pc = 0x1608B4u;
    // 0x1608b4: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1608B4u;
    {
        const bool branch_taken_0x1608b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1608b4) {
            ctx->pc = 0x160950u;
            goto label_160950;
        }
    }
    ctx->pc = 0x1608BCu;
    // 0x1608bc: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x1608bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1608c0: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1608C0u;
    {
        const bool branch_taken_0x1608c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1608c0) {
            ctx->pc = 0x1608F0u;
            goto label_1608f0;
        }
    }
    ctx->pc = 0x1608C8u;
    // 0x1608c8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1608c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1608cc: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1608ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1608d0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1608D0u;
    {
        const bool branch_taken_0x1608d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1608d0) {
            ctx->pc = 0x1608F0u;
            goto label_1608f0;
        }
    }
    ctx->pc = 0x1608D8u;
    // 0x1608d8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1608d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1608dc: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x1608dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1608e0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1608E0u;
    SET_GPR_U32(ctx, 31, 0x1608E8u);
    ctx->pc = 0x1608E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1608E0u;
    // 0x1608e4: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1608E0u, 0x1608E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1608E8u;
label_1608e8:
    // 0x1608e8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1608E8u;
    {
        const bool branch_taken_0x1608e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1608ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608E8u;
        // 0x1608ec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1608e8) {
            ctx->pc = 0x160960u;
            goto label_160960;
        }
    }
    ctx->pc = 0x1608F0u;
label_1608f0:
    // 0x1608f0: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1608f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1608f4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1608F4u;
    {
        const bool branch_taken_0x1608f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1608f4) {
            ctx->pc = 0x160920u;
            goto label_160920;
        }
    }
    ctx->pc = 0x1608FCu;
    // 0x1608fc: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x1608fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x160900: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x160900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160904: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160908: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x160908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x16090c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x16090cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x160910: 0xc04ad20  jal         func_12B480
    ctx->pc = 0x160910u;
    SET_GPR_U32(ctx, 31, 0x160918u);
    ctx->pc = 0x160914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160910u;
    // 0x160914: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B480u, 0x160910u, 0x160918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160918u;
label_160918:
    // 0x160918: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x160918u;
    {
        const bool branch_taken_0x160918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160918) {
            ctx->pc = 0x16093Cu;
            goto label_16093c;
        }
    }
    ctx->pc = 0x160920u;
label_160920:
    // 0x160920: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x160920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x160924: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x160924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160928: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16092c: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x16092cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x160930: 0x24080200  addiu       $t0, $zero, 0x200
    ctx->pc = 0x160930u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x160934: 0xc04ad20  jal         func_12B480
    ctx->pc = 0x160934u;
    SET_GPR_U32(ctx, 31, 0x16093Cu);
    ctx->pc = 0x160938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160934u;
    // 0x160938: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B480u, 0x160934u, 0x16093Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16093Cu;
label_16093c:
    // 0x16093c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x16093cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160940: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x160940u;
    SET_GPR_U32(ctx, 31, 0x160948u);
    ctx->pc = 0x160944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160940u;
    // 0x160944: 0x248407d0  addiu       $a0, $a0, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x160940u, 0x160948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160948u;
label_160948:
    // 0x160948: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x160948u;
    {
        const bool branch_taken_0x160948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160948) {
            ctx->pc = 0x16095Cu;
            goto label_16095c;
        }
    }
    ctx->pc = 0x160950u;
label_160950:
    // 0x160950: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x160950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160954: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160954u;
    SET_GPR_U32(ctx, 31, 0x16095Cu);
    ctx->pc = 0x160958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160954u;
    // 0x160958: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160954u, 0x16095Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16095Cu;
label_16095c:
    // 0x16095c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16095cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_160960:
    // 0x160960: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160960u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160964: 0x3e00008  jr          $ra
    ctx->pc = 0x160964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160964u;
        // 0x160968: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16096Cu;
    // 0x16096c: 0x0  nop
    ctx->pc = 0x16096cu;
    // NOP
    ctx->pc = 0x160970u;
}
