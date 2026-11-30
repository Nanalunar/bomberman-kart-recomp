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

// Function: sub_001D4F10
// Address: 0x1d4f10 - 0x1d5180
void sub_001D4F10_0x1d4f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4F10_0x1d4f10");
#endif

    switch (ctx->pc) {
        case 0x1d4f4cu: goto label_1d4f4c;
        case 0x1d4f5cu: goto label_1d4f5c;
        case 0x1d4f70u: goto label_1d4f70;
        case 0x1d4f7cu: goto label_1d4f7c;
        case 0x1d4f84u: goto label_1d4f84;
        case 0x1d4fd0u: goto label_1d4fd0;
        case 0x1d4fd8u: goto label_1d4fd8;
        case 0x1d4fe4u: goto label_1d4fe4;
        case 0x1d4fecu: goto label_1d4fec;
        case 0x1d4ff4u: goto label_1d4ff4;
        case 0x1d502cu: goto label_1d502c;
        case 0x1d5034u: goto label_1d5034;
        case 0x1d503cu: goto label_1d503c;
        case 0x1d5044u: goto label_1d5044;
        case 0x1d504cu: goto label_1d504c;
        case 0x1d5054u: goto label_1d5054;
        case 0x1d505cu: goto label_1d505c;
        case 0x1d5064u: goto label_1d5064;
        case 0x1d5070u: goto label_1d5070;
        case 0x1d5078u: goto label_1d5078;
        case 0x1d5080u: goto label_1d5080;
        case 0x1d508cu: goto label_1d508c;
        case 0x1d5094u: goto label_1d5094;
        case 0x1d509cu: goto label_1d509c;
        case 0x1d50a8u: goto label_1d50a8;
        case 0x1d50b0u: goto label_1d50b0;
        case 0x1d50b8u: goto label_1d50b8;
        case 0x1d50c4u: goto label_1d50c4;
        case 0x1d50ccu: goto label_1d50cc;
        case 0x1d50d4u: goto label_1d50d4;
        case 0x1d50e0u: goto label_1d50e0;
        case 0x1d50e8u: goto label_1d50e8;
        case 0x1d50f0u: goto label_1d50f0;
        case 0x1d50fcu: goto label_1d50fc;
        case 0x1d5154u: goto label_1d5154;
        default: break;
    }

    ctx->pc = 0x1d4f10u;

    // 0x1d4f10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1d4f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1d4f14: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1d4f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1d4f18: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1d4f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d4f1c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d4f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d4f20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d4f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d4f24: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1d4f24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4f28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d4f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d4f2c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1d4f2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4f30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d4f34: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1d4f34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4f38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4f3c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1d4f3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4f40: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x1d4f40u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d4f44: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1D4F44u;
    SET_GPR_U32(ctx, 31, 0x1D4F4Cu);
    ctx->pc = 0x1D4F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4F44u;
    // 0x1d4f48: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1D4F44u, 0x1D4F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F4Cu;
label_1d4f4c:
    // 0x1d4f4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d4f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4f50: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1d4f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d4f54: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x1D4F54u;
    SET_GPR_U32(ctx, 31, 0x1D4F5Cu);
    ctx->pc = 0x1D4F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4F54u;
    // 0x1d4f58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x1D4F54u, 0x1D4F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F5Cu;
label_1d4f5c:
    // 0x1d4f5c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1d4f5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4f60: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1d4f60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4f64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d4f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4f68: 0xc04cdd0  jal         func_133740
    ctx->pc = 0x1D4F68u;
    SET_GPR_U32(ctx, 31, 0x1D4F70u);
    ctx->pc = 0x1D4F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4F68u;
    // 0x1d4f6c: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133740u, 0x1D4F68u, 0x1D4F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F70u;
label_1d4f70:
    // 0x1d4f70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d4f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4f74: 0xc049230  jal         func_1248C0
    ctx->pc = 0x1D4F74u;
    SET_GPR_U32(ctx, 31, 0x1D4F7Cu);
    ctx->pc = 0x1D4F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4F74u;
    // 0x1d4f78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248C0u, 0x1D4F74u, 0x1D4F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F7Cu;
label_1d4f7c:
    // 0x1d4f7c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D4F7Cu;
    SET_GPR_U32(ctx, 31, 0x1D4F84u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D4F7Cu, 0x1D4F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F84u;
label_1d4f84:
    // 0x1d4f84: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1d4f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d4f88: 0x10430050  beq         $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x1D4F88u;
    {
        const bool branch_taken_0x1d4f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D4F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F88u;
        // 0x1d4f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4f88) {
            ctx->pc = 0x1D50CCu;
            goto label_1d50cc;
        }
    }
    ctx->pc = 0x1D4F90u;
    // 0x1d4f90: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d4f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d4f94: 0x10430046  beq         $v0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x1D4F94u;
    {
        const bool branch_taken_0x1d4f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D4F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F94u;
        // 0x1d4f98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4f94) {
            ctx->pc = 0x1D50B0u;
            goto label_1d50b0;
        }
    }
    ctx->pc = 0x1D4F9Cu;
    // 0x1d4f9c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1d4f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d4fa0: 0x1043003c  beq         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x1D4FA0u;
    {
        const bool branch_taken_0x1d4fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D4FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4FA0u;
        // 0x1d4fa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4fa0) {
            ctx->pc = 0x1D5094u;
            goto label_1d5094;
        }
    }
    ctx->pc = 0x1D4FA8u;
    // 0x1d4fa8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d4fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d4fac: 0x10430032  beq         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1D4FACu;
    {
        const bool branch_taken_0x1d4fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D4FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4FACu;
        // 0x1d4fb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4fac) {
            ctx->pc = 0x1D5078u;
            goto label_1d5078;
        }
    }
    ctx->pc = 0x1D4FB4u;
    // 0x1d4fb4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d4fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d4fb8: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D4FB8u;
    {
        const bool branch_taken_0x1d4fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D4FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4FB8u;
        // 0x1d4fbc: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4fb8) {
            ctx->pc = 0x1D4FECu;
            goto label_1d4fec;
        }
    }
    ctx->pc = 0x1D4FC0u;
    // 0x1d4fc0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4FC0u;
    {
        const bool branch_taken_0x1d4fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D4FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4FC0u;
        // 0x1d4fc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4fc0) {
            ctx->pc = 0x1D4FD0u;
            goto label_1d4fd0;
        }
    }
    ctx->pc = 0x1D4FC8u;
    // 0x1d4fc8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1D4FC8u;
    {
        const bool branch_taken_0x1d4fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4FC8u;
        // 0x1d4fcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4fc8) {
            ctx->pc = 0x1D50E8u;
            goto label_1d50e8;
        }
    }
    ctx->pc = 0x1D4FD0u;
label_1d4fd0:
    // 0x1d4fd0: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x1D4FD0u;
    SET_GPR_U32(ctx, 31, 0x1D4FD8u);
    ctx->pc = 0x1D4FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4FD0u;
    // 0x1d4fd4: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x1D4FD0u, 0x1D4FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4FD8u;
label_1d4fd8:
    // 0x1d4fd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d4fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4fdc: 0xc051b48  jal         func_146D20
    ctx->pc = 0x1D4FDCu;
    SET_GPR_U32(ctx, 31, 0x1D4FE4u);
    ctx->pc = 0x1D4FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4FDCu;
    // 0x1d4fe0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x1D4FDCu, 0x1D4FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4FE4u;
label_1d4fe4:
    // 0x1d4fe4: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1D4FE4u;
    {
        const bool branch_taken_0x1d4fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4FE4u;
        // 0x1d4fe8: 0x8e8201c0  lw          $v0, 0x1C0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4fe4) {
            ctx->pc = 0x1D5100u;
            goto label_1d5100;
        }
    }
    ctx->pc = 0x1D4FECu;
label_1d4fec:
    // 0x1d4fec: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D4FECu;
    SET_GPR_U32(ctx, 31, 0x1D4FF4u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D4FECu, 0x1D4FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4FF4u;
label_1d4ff4:
    // 0x1d4ff4: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x1d4ff4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d4ff8: 0x0  nop
    ctx->pc = 0x1d4ff8u;
    // NOP
    // 0x1d4ffc: 0x0  nop
    ctx->pc = 0x1d4ffcu;
    // NOP
    // 0x1d5000: 0x1810  mfhi        $v1
    ctx->pc = 0x1d5000u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1d5004: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d5004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d5008: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D5008u;
    {
        const bool branch_taken_0x1d5008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5008u;
        // 0x1d500c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5008) {
            ctx->pc = 0x1D504Cu;
            goto label_1d504c;
        }
    }
    ctx->pc = 0x1D5010u;
    // 0x1d5010: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d5010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5014: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D5014u;
    {
        const bool branch_taken_0x1d5014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D5018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5014u;
        // 0x1d5018: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5014) {
            ctx->pc = 0x1D503Cu;
            goto label_1d503c;
        }
    }
    ctx->pc = 0x1D501Cu;
    // 0x1d501c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D501Cu;
    {
        const bool branch_taken_0x1d501c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D501Cu;
        // 0x1d5020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d501c) {
            ctx->pc = 0x1D502Cu;
            goto label_1d502c;
        }
    }
    ctx->pc = 0x1D5024u;
    // 0x1d5024: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1D5024u;
    {
        const bool branch_taken_0x1d5024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5024u;
        // 0x1d5028: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5024) {
            ctx->pc = 0x1D505Cu;
            goto label_1d505c;
        }
    }
    ctx->pc = 0x1D502Cu;
label_1d502c:
    // 0x1d502c: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x1D502Cu;
    SET_GPR_U32(ctx, 31, 0x1D5034u);
    ctx->pc = 0x1D5030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D502Cu;
    // 0x1d5030: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x1D502Cu, 0x1D5034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5034u;
label_1d5034:
    // 0x1d5034: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D5034u;
    {
        const bool branch_taken_0x1d5034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5034u;
        // 0x1d5038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5034) {
            ctx->pc = 0x1D5068u;
            goto label_1d5068;
        }
    }
    ctx->pc = 0x1D503Cu;
label_1d503c:
    // 0x1d503c: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x1D503Cu;
    SET_GPR_U32(ctx, 31, 0x1D5044u);
    ctx->pc = 0x1D5040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D503Cu;
    // 0x1d5040: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x1D503Cu, 0x1D5044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5044u;
label_1d5044:
    // 0x1d5044: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D5044u;
    {
        const bool branch_taken_0x1d5044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5044) {
            ctx->pc = 0x1D5064u;
            goto label_1d5064;
        }
    }
    ctx->pc = 0x1D504Cu;
label_1d504c:
    // 0x1d504c: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x1D504Cu;
    SET_GPR_U32(ctx, 31, 0x1D5054u);
    ctx->pc = 0x1D5050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D504Cu;
    // 0x1d5050: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x1D504Cu, 0x1D5054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5054u;
label_1d5054:
    // 0x1d5054: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5054u;
    {
        const bool branch_taken_0x1d5054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5054) {
            ctx->pc = 0x1D5064u;
            goto label_1d5064;
        }
    }
    ctx->pc = 0x1D505Cu;
label_1d505c:
    // 0x1d505c: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x1D505Cu;
    SET_GPR_U32(ctx, 31, 0x1D5064u);
    ctx->pc = 0x1D5060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D505Cu;
    // 0x1d5060: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x1D505Cu, 0x1D5064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5064u;
label_1d5064:
    // 0x1d5064: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d5064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d5068:
    // 0x1d5068: 0xc051b48  jal         func_146D20
    ctx->pc = 0x1D5068u;
    SET_GPR_U32(ctx, 31, 0x1D5070u);
    ctx->pc = 0x1D506Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5068u;
    // 0x1d506c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x1D5068u, 0x1D5070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5070u;
label_1d5070:
    // 0x1d5070: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1D5070u;
    {
        const bool branch_taken_0x1d5070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5070) {
            ctx->pc = 0x1D50FCu;
            goto label_1d50fc;
        }
    }
    ctx->pc = 0x1D5078u;
label_1d5078:
    // 0x1d5078: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x1D5078u;
    SET_GPR_U32(ctx, 31, 0x1D5080u);
    ctx->pc = 0x1D507Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5078u;
    // 0x1d507c: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x1D5078u, 0x1D5080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5080u;
label_1d5080:
    // 0x1d5080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d5080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5084: 0xc051b48  jal         func_146D20
    ctx->pc = 0x1D5084u;
    SET_GPR_U32(ctx, 31, 0x1D508Cu);
    ctx->pc = 0x1D5088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5084u;
    // 0x1d5088: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x1D5084u, 0x1D508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D508Cu;
label_1d508c:
    // 0x1d508c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1D508Cu;
    {
        const bool branch_taken_0x1d508c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d508c) {
            ctx->pc = 0x1D50FCu;
            goto label_1d50fc;
        }
    }
    ctx->pc = 0x1D5094u;
label_1d5094:
    // 0x1d5094: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x1D5094u;
    SET_GPR_U32(ctx, 31, 0x1D509Cu);
    ctx->pc = 0x1D5098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5094u;
    // 0x1d5098: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x1D5094u, 0x1D509Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D509Cu;
label_1d509c:
    // 0x1d509c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d509cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d50a0: 0xc051b48  jal         func_146D20
    ctx->pc = 0x1D50A0u;
    SET_GPR_U32(ctx, 31, 0x1D50A8u);
    ctx->pc = 0x1D50A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D50A0u;
    // 0x1d50a4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x1D50A0u, 0x1D50A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D50A8u;
label_1d50a8:
    // 0x1d50a8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1D50A8u;
    {
        const bool branch_taken_0x1d50a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d50a8) {
            ctx->pc = 0x1D50FCu;
            goto label_1d50fc;
        }
    }
    ctx->pc = 0x1D50B0u;
label_1d50b0:
    // 0x1d50b0: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x1D50B0u;
    SET_GPR_U32(ctx, 31, 0x1D50B8u);
    ctx->pc = 0x1D50B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D50B0u;
    // 0x1d50b4: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x1D50B0u, 0x1D50B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D50B8u;
label_1d50b8:
    // 0x1d50b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d50b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d50bc: 0xc051b48  jal         func_146D20
    ctx->pc = 0x1D50BCu;
    SET_GPR_U32(ctx, 31, 0x1D50C4u);
    ctx->pc = 0x1D50C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D50BCu;
    // 0x1d50c0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x1D50BCu, 0x1D50C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D50C4u;
label_1d50c4:
    // 0x1d50c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1D50C4u;
    {
        const bool branch_taken_0x1d50c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d50c4) {
            ctx->pc = 0x1D50FCu;
            goto label_1d50fc;
        }
    }
    ctx->pc = 0x1D50CCu;
label_1d50cc:
    // 0x1d50cc: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x1D50CCu;
    SET_GPR_U32(ctx, 31, 0x1D50D4u);
    ctx->pc = 0x1D50D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D50CCu;
    // 0x1d50d0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x1D50CCu, 0x1D50D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D50D4u;
label_1d50d4:
    // 0x1d50d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d50d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d50d8: 0xc051b48  jal         func_146D20
    ctx->pc = 0x1D50D8u;
    SET_GPR_U32(ctx, 31, 0x1D50E0u);
    ctx->pc = 0x1D50DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D50D8u;
    // 0x1d50dc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x1D50D8u, 0x1D50E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D50E0u;
label_1d50e0:
    // 0x1d50e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D50E0u;
    {
        const bool branch_taken_0x1d50e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d50e0) {
            ctx->pc = 0x1D50FCu;
            goto label_1d50fc;
        }
    }
    ctx->pc = 0x1D50E8u;
label_1d50e8:
    // 0x1d50e8: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x1D50E8u;
    SET_GPR_U32(ctx, 31, 0x1D50F0u);
    ctx->pc = 0x1D50ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D50E8u;
    // 0x1d50ec: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x1D50E8u, 0x1D50F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D50F0u;
label_1d50f0:
    // 0x1d50f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d50f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d50f4: 0xc051b48  jal         func_146D20
    ctx->pc = 0x1D50F4u;
    SET_GPR_U32(ctx, 31, 0x1D50FCu);
    ctx->pc = 0x1D50F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D50F4u;
    // 0x1d50f8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x1D50F4u, 0x1D50FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D50FCu;
label_1d50fc:
    // 0x1d50fc: 0x8e8201c0  lw          $v0, 0x1C0($s4)
    ctx->pc = 0x1d50fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 448)));
label_1d5100:
    // 0x1d5100: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1d5100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d5104: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1d5104u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1d5108: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d5108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d510c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1d510cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1d5110: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1d5110u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x1d5114: 0x8e8201c0  lw          $v0, 0x1C0($s4)
    ctx->pc = 0x1d5114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 448)));
    // 0x1d5118: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d5118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d511c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1d511cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1d5120: 0xac4001c4  sw          $zero, 0x1C4($v0)
    ctx->pc = 0x1d5120u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 452), GPR_U32(ctx, 0));
    // 0x1d5124: 0x8e8201c0  lw          $v0, 0x1C0($s4)
    ctx->pc = 0x1d5124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 448)));
    // 0x1d5128: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d5128u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d512c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1d512cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1d5130: 0xac400204  sw          $zero, 0x204($v0)
    ctx->pc = 0x1d5130u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 516), GPR_U32(ctx, 0));
    // 0x1d5134: 0x8e8201c0  lw          $v0, 0x1C0($s4)
    ctx->pc = 0x1d5134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 448)));
    // 0x1d5138: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d5138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d513c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1d513cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1d5140: 0xac400080  sw          $zero, 0x80($v0)
    ctx->pc = 0x1d5140u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 0));
    // 0x1d5144: 0x8e8201c0  lw          $v0, 0x1C0($s4)
    ctx->pc = 0x1d5144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 448)));
    // 0x1d5148: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1d5148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1d514c: 0xc05c408  jal         func_171020
    ctx->pc = 0x1D514Cu;
    SET_GPR_U32(ctx, 31, 0x1D5154u);
    ctx->pc = 0x1D5150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D514Cu;
    // 0x1d5150: 0xa0510244  sb          $s1, 0x244($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 580), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171020u, 0x1D514Cu, 0x1D5154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5154u;
label_1d5154:
    // 0x1d5154: 0x8e8301c0  lw          $v1, 0x1C0($s4)
    ctx->pc = 0x1d5154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 448)));
    // 0x1d5158: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d5158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d515c: 0xae8301c0  sw          $v1, 0x1C0($s4)
    ctx->pc = 0x1d515cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 448), GPR_U32(ctx, 3));
    // 0x1d5160: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1d5160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d5164: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d5164u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d5168: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d5168u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d516c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d516cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d5170: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d5170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5174: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d5174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d5178: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5178u;
        // 0x1d517c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5180u;
}
