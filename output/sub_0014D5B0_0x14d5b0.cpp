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

// Function: sub_0014D5B0
// Address: 0x14d5b0 - 0x14d6a0
void sub_0014D5B0_0x14d5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D5B0_0x14d5b0");
#endif

    switch (ctx->pc) {
        case 0x14d5d0u: goto label_14d5d0;
        case 0x14d5dcu: goto label_14d5dc;
        case 0x14d5f0u: goto label_14d5f0;
        case 0x14d62cu: goto label_14d62c;
        case 0x14d638u: goto label_14d638;
        case 0x14d648u: goto label_14d648;
        default: break;
    }

    ctx->pc = 0x14d5b0u;

    // 0x14d5b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14d5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14d5b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14d5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14d5b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14d5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14d5bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14d5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14d5c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14d5c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d5c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14d5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14d5c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14d5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14d5cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14d5ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d5d0:
    // 0x14d5d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d5d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d5d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14D5D4u;
    {
        const bool branch_taken_0x14d5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D5D4u;
        // 0x14d5d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d5d4) {
            ctx->pc = 0x14D5F8u;
            goto label_14d5f8;
        }
    }
    ctx->pc = 0x14D5DCu;
label_14d5dc:
    // 0x14d5dc: 0x0  nop
    ctx->pc = 0x14d5dcu;
    // NOP
    // 0x14d5e0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x14d5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14d5e4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x14d5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x14d5e8: 0xc04ed70  jal         func_13B5C0
    ctx->pc = 0x14D5E8u;
    SET_GPR_U32(ctx, 31, 0x14D5F0u);
    ctx->pc = 0x14D5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D5E8u;
    // 0x14d5ec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B5C0u, 0x14D5E8u, 0x14D5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D5F0u;
label_14d5f0:
    // 0x14d5f0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x14d5f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x14d5f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14d5f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_14d5f8:
    // 0x14d5f8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14d5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14d5fc: 0x2463cb60  addiu       $v1, $v1, -0x34A0
    ctx->pc = 0x14d5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953824));
    // 0x14d600: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x14d600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x14d604: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x14d604u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x14d608: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x14d608u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14d60c: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x14D60Cu;
    {
        const bool branch_taken_0x14d60c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d60c) {
            ctx->pc = 0x14D5DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d5dc;
        }
    }
    ctx->pc = 0x14D614u;
    // 0x14d614: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14d614u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14d618: 0x2a030006  slti        $v1, $s0, 0x6
    ctx->pc = 0x14d618u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14d61c: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x14D61Cu;
    {
        const bool branch_taken_0x14d61c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D61Cu;
        // 0x14d620: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d61c) {
            ctx->pc = 0x14D5D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d5d0;
        }
    }
    ctx->pc = 0x14D624u;
    // 0x14d624: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14d624u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d628: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d628u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d62c:
    // 0x14d62c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14d62cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d630: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14D630u;
    {
        const bool branch_taken_0x14d630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D630u;
        // 0x14d634: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d630) {
            ctx->pc = 0x14D650u;
            goto label_14d650;
        }
    }
    ctx->pc = 0x14D638u;
label_14d638:
    // 0x14d638: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x14d638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14d63c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14d63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14d640: 0xc04ed70  jal         func_13B5C0
    ctx->pc = 0x14D640u;
    SET_GPR_U32(ctx, 31, 0x14D648u);
    ctx->pc = 0x14D644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D640u;
    // 0x14d644: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B5C0u, 0x14D640u, 0x14D648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D648u;
label_14d648:
    // 0x14d648: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x14d648u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x14d64c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14d64cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_14d650:
    // 0x14d650: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14d650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14d654: 0x2463cb30  addiu       $v1, $v1, -0x34D0
    ctx->pc = 0x14d654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953776));
    // 0x14d658: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x14d658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x14d65c: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x14d65cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x14d660: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x14d660u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14d664: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x14D664u;
    {
        const bool branch_taken_0x14d664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d664) {
            ctx->pc = 0x14D638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d638;
        }
    }
    ctx->pc = 0x14D66Cu;
    // 0x14d66c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x14d66cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14d670: 0x2a430006  slti        $v1, $s2, 0x6
    ctx->pc = 0x14d670u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14d674: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x14D674u;
    {
        const bool branch_taken_0x14d674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D674u;
        // 0x14d678: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d674) {
            ctx->pc = 0x14D62Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d62c;
        }
    }
    ctx->pc = 0x14D67Cu;
    // 0x14d67c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14d67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14d680: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14d680u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d684: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14d684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d688: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14d688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d68c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14d68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d690: 0x3e00008  jr          $ra
    ctx->pc = 0x14D690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D690u;
        // 0x14d694: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D698u;
    // 0x14d698: 0x0  nop
    ctx->pc = 0x14d698u;
    // NOP
    // 0x14d69c: 0x0  nop
    ctx->pc = 0x14d69cu;
    // NOP
    ctx->pc = 0x14d6a0u;
}
