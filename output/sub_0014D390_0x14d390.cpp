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

// Function: sub_0014D390
// Address: 0x14d390 - 0x14d4a0
void sub_0014D390_0x14d390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D390_0x14d390");
#endif

    switch (ctx->pc) {
        case 0x14d3b0u: goto label_14d3b0;
        case 0x14d3b8u: goto label_14d3b8;
        case 0x14d3c8u: goto label_14d3c8;
        case 0x14d3d8u: goto label_14d3d8;
        case 0x14d418u: goto label_14d418;
        case 0x14d420u: goto label_14d420;
        case 0x14d430u: goto label_14d430;
        case 0x14d440u: goto label_14d440;
        default: break;
    }

    ctx->pc = 0x14d390u;

    // 0x14d390: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14d390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14d394: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14d394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14d398: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14d398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14d39c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14d39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14d3a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14d3a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d3a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14d3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14d3a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14d3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14d3ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14d3acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d3b0:
    // 0x14d3b0: 0xc051bd4  jal         func_146F50
    ctx->pc = 0x14D3B0u;
    SET_GPR_U32(ctx, 31, 0x14D3B8u);
    ctx->pc = 0x14D3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D3B0u;
    // 0x14d3b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F50u, 0x14D3B0u, 0x14D3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D3B8u;
label_14d3b8:
    // 0x14d3b8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14D3B8u;
    {
        const bool branch_taken_0x14d3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D3B8u;
        // 0x14d3bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d3b8) {
            ctx->pc = 0x14D3FCu;
            goto label_14d3fc;
        }
    }
    ctx->pc = 0x14D3C0u;
    // 0x14d3c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14D3C0u;
    {
        const bool branch_taken_0x14d3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D3C0u;
        // 0x14d3c4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d3c0) {
            ctx->pc = 0x14D3E0u;
            goto label_14d3e0;
        }
    }
    ctx->pc = 0x14D3C8u;
label_14d3c8:
    // 0x14d3c8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x14d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14d3cc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x14d3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x14d3d0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x14D3D0u;
    SET_GPR_U32(ctx, 31, 0x14D3D8u);
    ctx->pc = 0x14D3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D3D0u;
    // 0x14d3d4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x14D3D0u, 0x14D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D3D8u;
label_14d3d8:
    // 0x14d3d8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x14d3d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x14d3dc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14d3dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_14d3e0:
    // 0x14d3e0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14d3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14d3e4: 0x2442cb60  addiu       $v0, $v0, -0x34A0
    ctx->pc = 0x14d3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953824));
    // 0x14d3e8: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x14d3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x14d3ec: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x14d3ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x14d3f0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x14d3f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14d3f4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x14D3F4u;
    {
        const bool branch_taken_0x14d3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d3f4) {
            ctx->pc = 0x14D3C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d3c8;
        }
    }
    ctx->pc = 0x14D3FCu;
label_14d3fc:
    // 0x14d3fc: 0x0  nop
    ctx->pc = 0x14d3fcu;
    // NOP
    // 0x14d400: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14d400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14d404: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x14d404u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14d408: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x14D408u;
    {
        const bool branch_taken_0x14d408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D408u;
        // 0x14d40c: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d408) {
            ctx->pc = 0x14D3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d3b0;
        }
    }
    ctx->pc = 0x14D410u;
    // 0x14d410: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14d410u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d414: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d414u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d418:
    // 0x14d418: 0xc051bd4  jal         func_146F50
    ctx->pc = 0x14D418u;
    SET_GPR_U32(ctx, 31, 0x14D420u);
    ctx->pc = 0x14D41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D418u;
    // 0x14d41c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F50u, 0x14D418u, 0x14D420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D420u;
label_14d420:
    // 0x14d420: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14D420u;
    {
        const bool branch_taken_0x14d420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D420u;
        // 0x14d424: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d420) {
            ctx->pc = 0x14D464u;
            goto label_14d464;
        }
    }
    ctx->pc = 0x14D428u;
    // 0x14d428: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14D428u;
    {
        const bool branch_taken_0x14d428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D428u;
        // 0x14d42c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d428) {
            ctx->pc = 0x14D448u;
            goto label_14d448;
        }
    }
    ctx->pc = 0x14D430u;
label_14d430:
    // 0x14d430: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x14d430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14d434: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14d434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14d438: 0xc059914  jal         func_166450
    ctx->pc = 0x14D438u;
    SET_GPR_U32(ctx, 31, 0x14D440u);
    ctx->pc = 0x14D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D438u;
    // 0x14d43c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x14D438u, 0x14D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D440u;
label_14d440:
    // 0x14d440: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x14d440u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x14d444: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14d444u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_14d448:
    // 0x14d448: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14d448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14d44c: 0x2463cb30  addiu       $v1, $v1, -0x34D0
    ctx->pc = 0x14d44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953776));
    // 0x14d450: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x14d450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x14d454: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x14d454u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x14d458: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x14d458u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14d45c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x14D45Cu;
    {
        const bool branch_taken_0x14d45c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d45c) {
            ctx->pc = 0x14D430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d430;
        }
    }
    ctx->pc = 0x14D464u;
label_14d464:
    // 0x14d464: 0x0  nop
    ctx->pc = 0x14d464u;
    // NOP
    // 0x14d468: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x14d468u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14d46c: 0x2a430006  slti        $v1, $s2, 0x6
    ctx->pc = 0x14d46cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14d470: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x14D470u;
    {
        const bool branch_taken_0x14d470 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D470u;
        // 0x14d474: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d470) {
            ctx->pc = 0x14D418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d418;
        }
    }
    ctx->pc = 0x14D478u;
    // 0x14d478: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14d478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14d47c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14d47cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d480: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14d480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d484: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14d484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d488: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14d488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d48c: 0x3e00008  jr          $ra
    ctx->pc = 0x14D48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D48Cu;
        // 0x14d490: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D494u;
    // 0x14d494: 0x0  nop
    ctx->pc = 0x14d494u;
    // NOP
    // 0x14d498: 0x0  nop
    ctx->pc = 0x14d498u;
    // NOP
    // 0x14d49c: 0x0  nop
    ctx->pc = 0x14d49cu;
    // NOP
    ctx->pc = 0x14d4a0u;
}
