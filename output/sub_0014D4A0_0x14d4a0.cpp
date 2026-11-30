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

// Function: sub_0014D4A0
// Address: 0x14d4a0 - 0x14d5b0
void sub_0014D4A0_0x14d4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D4A0_0x14d4a0");
#endif

    switch (ctx->pc) {
        case 0x14d4c0u: goto label_14d4c0;
        case 0x14d4c8u: goto label_14d4c8;
        case 0x14d4d8u: goto label_14d4d8;
        case 0x14d4e8u: goto label_14d4e8;
        case 0x14d528u: goto label_14d528;
        case 0x14d530u: goto label_14d530;
        case 0x14d540u: goto label_14d540;
        case 0x14d550u: goto label_14d550;
        default: break;
    }

    ctx->pc = 0x14d4a0u;

    // 0x14d4a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14d4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14d4a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14d4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14d4a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14d4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14d4ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14d4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14d4b0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14d4b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d4b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14d4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14d4b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14d4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14d4bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14d4bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d4c0:
    // 0x14d4c0: 0xc051bd4  jal         func_146F50
    ctx->pc = 0x14D4C0u;
    SET_GPR_U32(ctx, 31, 0x14D4C8u);
    ctx->pc = 0x14D4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D4C0u;
    // 0x14d4c4: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F50u, 0x14D4C0u, 0x14D4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D4C8u;
label_14d4c8:
    // 0x14d4c8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14D4C8u;
    {
        const bool branch_taken_0x14d4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D4C8u;
        // 0x14d4cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d4c8) {
            ctx->pc = 0x14D50Cu;
            goto label_14d50c;
        }
    }
    ctx->pc = 0x14D4D0u;
    // 0x14d4d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14D4D0u;
    {
        const bool branch_taken_0x14d4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D4D0u;
        // 0x14d4d4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d4d0) {
            ctx->pc = 0x14D4F0u;
            goto label_14d4f0;
        }
    }
    ctx->pc = 0x14D4D8u;
label_14d4d8:
    // 0x14d4d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x14d4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14d4dc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x14d4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x14d4e0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x14D4E0u;
    SET_GPR_U32(ctx, 31, 0x14D4E8u);
    ctx->pc = 0x14D4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D4E0u;
    // 0x14d4e4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x14D4E0u, 0x14D4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D4E8u;
label_14d4e8:
    // 0x14d4e8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x14d4e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x14d4ec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14d4ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_14d4f0:
    // 0x14d4f0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14d4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14d4f4: 0x2442cbf0  addiu       $v0, $v0, -0x3410
    ctx->pc = 0x14d4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953968));
    // 0x14d4f8: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x14d4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x14d4fc: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x14d4fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x14d500: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x14d500u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14d504: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x14D504u;
    {
        const bool branch_taken_0x14d504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d504) {
            ctx->pc = 0x14D4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d4d8;
        }
    }
    ctx->pc = 0x14D50Cu;
label_14d50c:
    // 0x14d50c: 0x0  nop
    ctx->pc = 0x14d50cu;
    // NOP
    // 0x14d510: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14d510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14d514: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x14d514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x14d518: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x14D518u;
    {
        const bool branch_taken_0x14d518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D518u;
        // 0x14d51c: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d518) {
            ctx->pc = 0x14D4C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d4c0;
        }
    }
    ctx->pc = 0x14D520u;
    // 0x14d520: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14d520u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d524: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d528:
    // 0x14d528: 0xc051bd4  jal         func_146F50
    ctx->pc = 0x14D528u;
    SET_GPR_U32(ctx, 31, 0x14D530u);
    ctx->pc = 0x14D52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D528u;
    // 0x14d52c: 0x26440006  addiu       $a0, $s2, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F50u, 0x14D528u, 0x14D530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D530u;
label_14d530:
    // 0x14d530: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14D530u;
    {
        const bool branch_taken_0x14d530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D530u;
        // 0x14d534: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d530) {
            ctx->pc = 0x14D574u;
            goto label_14d574;
        }
    }
    ctx->pc = 0x14D538u;
    // 0x14d538: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14D538u;
    {
        const bool branch_taken_0x14d538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D538u;
        // 0x14d53c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d538) {
            ctx->pc = 0x14D558u;
            goto label_14d558;
        }
    }
    ctx->pc = 0x14D540u;
label_14d540:
    // 0x14d540: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x14d540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14d544: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14d544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14d548: 0xc059914  jal         func_166450
    ctx->pc = 0x14D548u;
    SET_GPR_U32(ctx, 31, 0x14D550u);
    ctx->pc = 0x14D54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D548u;
    // 0x14d54c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x14D548u, 0x14D550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D550u;
label_14d550:
    // 0x14d550: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x14d550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x14d554: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14d554u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_14d558:
    // 0x14d558: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14d558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14d55c: 0x2463cb90  addiu       $v1, $v1, -0x3470
    ctx->pc = 0x14d55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953872));
    // 0x14d560: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x14d560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x14d564: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x14d564u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x14d568: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x14d568u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14d56c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x14D56Cu;
    {
        const bool branch_taken_0x14d56c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d56c) {
            ctx->pc = 0x14D540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d540;
        }
    }
    ctx->pc = 0x14D574u;
label_14d574:
    // 0x14d574: 0x0  nop
    ctx->pc = 0x14d574u;
    // NOP
    // 0x14d578: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x14d578u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14d57c: 0x2a430007  slti        $v1, $s2, 0x7
    ctx->pc = 0x14d57cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x14d580: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x14D580u;
    {
        const bool branch_taken_0x14d580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D580u;
        // 0x14d584: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d580) {
            ctx->pc = 0x14D528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d528;
        }
    }
    ctx->pc = 0x14D588u;
    // 0x14d588: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14d588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14d58c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14d58cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d590: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14d590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d594: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14d594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d598: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14d598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d59c: 0x3e00008  jr          $ra
    ctx->pc = 0x14D59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D59Cu;
        // 0x14d5a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D5A4u;
    // 0x14d5a4: 0x0  nop
    ctx->pc = 0x14d5a4u;
    // NOP
    // 0x14d5a8: 0x0  nop
    ctx->pc = 0x14d5a8u;
    // NOP
    // 0x14d5ac: 0x0  nop
    ctx->pc = 0x14d5acu;
    // NOP
    ctx->pc = 0x14d5b0u;
}
