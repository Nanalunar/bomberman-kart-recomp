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

// Function: sub_0014D760
// Address: 0x14d760 - 0x14d890
void sub_0014D760_0x14d760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D760_0x14d760");
#endif

    switch (ctx->pc) {
        case 0x14d788u: goto label_14d788;
        case 0x14d790u: goto label_14d790;
        case 0x14d7a0u: goto label_14d7a0;
        case 0x14d7b0u: goto label_14d7b0;
        case 0x14d7f8u: goto label_14d7f8;
        case 0x14d800u: goto label_14d800;
        case 0x14d810u: goto label_14d810;
        case 0x14d820u: goto label_14d820;
        default: break;
    }

    ctx->pc = 0x14d760u;

    // 0x14d760: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14d760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x14d764: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x14d764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x14d768: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14d768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14d76c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14d76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14d770: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x14d770u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d774: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14d774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14d778: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14d778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14d77c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x14d77cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d780: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14d780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14d784: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14d784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d788:
    // 0x14d788: 0xc051bd4  jal         func_146F50
    ctx->pc = 0x14D788u;
    SET_GPR_U32(ctx, 31, 0x14D790u);
    ctx->pc = 0x14D78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D788u;
    // 0x14d78c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F50u, 0x14D788u, 0x14D790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D790u;
label_14d790:
    // 0x14d790: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x14D790u;
    {
        const bool branch_taken_0x14d790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D790u;
        // 0x14d794: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d790) {
            ctx->pc = 0x14D7DCu;
            goto label_14d7dc;
        }
    }
    ctx->pc = 0x14D798u;
    // 0x14d798: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14D798u;
    {
        const bool branch_taken_0x14d798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D798u;
        // 0x14d79c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d798) {
            ctx->pc = 0x14D7BCu;
            goto label_14d7bc;
        }
    }
    ctx->pc = 0x14D7A0u;
label_14d7a0:
    // 0x14d7a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x14d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14d7a4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x14d7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x14d7a8: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x14D7A8u;
    SET_GPR_U32(ctx, 31, 0x14D7B0u);
    ctx->pc = 0x14D7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D7A8u;
    // 0x14d7ac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x14D7A8u, 0x14D7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D7B0u;
label_14d7b0:
    // 0x14d7b0: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x14d7b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x14d7b4: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x14d7b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x14d7b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14d7b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_14d7bc:
    // 0x14d7bc: 0x0  nop
    ctx->pc = 0x14d7bcu;
    // NOP
    // 0x14d7c0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14d7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14d7c4: 0x2442cb60  addiu       $v0, $v0, -0x34A0
    ctx->pc = 0x14d7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953824));
    // 0x14d7c8: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x14d7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x14d7cc: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x14d7ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x14d7d0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x14d7d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14d7d4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x14D7D4u;
    {
        const bool branch_taken_0x14d7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d7d4) {
            ctx->pc = 0x14D7A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d7a0;
        }
    }
    ctx->pc = 0x14D7DCu;
label_14d7dc:
    // 0x14d7dc: 0x0  nop
    ctx->pc = 0x14d7dcu;
    // NOP
    // 0x14d7e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14d7e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14d7e4: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x14d7e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14d7e8: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x14D7E8u;
    {
        const bool branch_taken_0x14d7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D7E8u;
        // 0x14d7ec: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d7e8) {
            ctx->pc = 0x14D788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d788;
        }
    }
    ctx->pc = 0x14D7F0u;
    // 0x14d7f0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14d7f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d7f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d7f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d7f8:
    // 0x14d7f8: 0xc051bd4  jal         func_146F50
    ctx->pc = 0x14D7F8u;
    SET_GPR_U32(ctx, 31, 0x14D800u);
    ctx->pc = 0x14D7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D7F8u;
    // 0x14d7fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F50u, 0x14D7F8u, 0x14D800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D800u;
label_14d800:
    // 0x14d800: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x14D800u;
    {
        const bool branch_taken_0x14d800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D800u;
        // 0x14d804: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d800) {
            ctx->pc = 0x14D84Cu;
            goto label_14d84c;
        }
    }
    ctx->pc = 0x14D808u;
    // 0x14d808: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14D808u;
    {
        const bool branch_taken_0x14d808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D808u;
        // 0x14d80c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d808) {
            ctx->pc = 0x14D82Cu;
            goto label_14d82c;
        }
    }
    ctx->pc = 0x14D810u;
label_14d810:
    // 0x14d810: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x14d810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14d814: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14d814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14d818: 0xc0599a4  jal         func_166690
    ctx->pc = 0x14D818u;
    SET_GPR_U32(ctx, 31, 0x14D820u);
    ctx->pc = 0x14D81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D818u;
    // 0x14d81c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x14D818u, 0x14D820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D820u;
label_14d820:
    // 0x14d820: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x14d820u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x14d824: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x14d824u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x14d828: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x14d828u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_14d82c:
    // 0x14d82c: 0x0  nop
    ctx->pc = 0x14d82cu;
    // NOP
    // 0x14d830: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14d830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14d834: 0x2442cb30  addiu       $v0, $v0, -0x34D0
    ctx->pc = 0x14d834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953776));
    // 0x14d838: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x14d838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x14d83c: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x14d83cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x14d840: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x14d840u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14d844: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x14D844u;
    {
        const bool branch_taken_0x14d844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d844) {
            ctx->pc = 0x14D810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d810;
        }
    }
    ctx->pc = 0x14D84Cu;
label_14d84c:
    // 0x14d84c: 0x0  nop
    ctx->pc = 0x14d84cu;
    // NOP
    // 0x14d850: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14d850u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14d854: 0x2a620006  slti        $v0, $s3, 0x6
    ctx->pc = 0x14d854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14d858: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x14D858u;
    {
        const bool branch_taken_0x14d858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D858u;
        // 0x14d85c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d858) {
            ctx->pc = 0x14D7F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d7f8;
        }
    }
    ctx->pc = 0x14D860u;
    // 0x14d860: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x14d860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d864: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x14d864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14d868: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14d868u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14d86c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14d86cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d870: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14d870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14d874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d878: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14d878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d87c: 0x3e00008  jr          $ra
    ctx->pc = 0x14D87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D87Cu;
        // 0x14d880: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D884u;
    // 0x14d884: 0x0  nop
    ctx->pc = 0x14d884u;
    // NOP
    // 0x14d888: 0x0  nop
    ctx->pc = 0x14d888u;
    // NOP
    // 0x14d88c: 0x0  nop
    ctx->pc = 0x14d88cu;
    // NOP
    ctx->pc = 0x14d890u;
}
