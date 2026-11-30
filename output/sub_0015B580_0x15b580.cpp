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

// Function: sub_0015B580
// Address: 0x15b580 - 0x15b6d0
void sub_0015B580_0x15b580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B580_0x15b580");
#endif

    switch (ctx->pc) {
        case 0x15b5a0u: goto label_15b5a0;
        case 0x15b5b0u: goto label_15b5b0;
        case 0x15b5e4u: goto label_15b5e4;
        case 0x15b5fcu: goto label_15b5fc;
        case 0x15b63cu: goto label_15b63c;
        case 0x15b658u: goto label_15b658;
        case 0x15b694u: goto label_15b694;
        case 0x15b6acu: goto label_15b6ac;
        default: break;
    }

    ctx->pc = 0x15b580u;

    // 0x15b580: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15b580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15b584: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x15b584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x15b588: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15b588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15b58c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15b58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15b590: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15b590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15b594: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x15b594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b598: 0xc0502b4  jal         func_140AD0
    ctx->pc = 0x15B598u;
    SET_GPR_U32(ctx, 31, 0x15B5A0u);
    ctx->pc = 0x15B59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B598u;
    // 0x15b59c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140AD0u, 0x15B598u, 0x15B5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B5A0u;
label_15b5a0:
    // 0x15b5a0: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x15B5A0u;
    {
        const bool branch_taken_0x15b5a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15b5a0) {
            ctx->pc = 0x15B6ACu;
            goto label_15b6ac;
        }
    }
    ctx->pc = 0x15B5A8u;
    // 0x15b5a8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x15B5A8u;
    {
        const bool branch_taken_0x15b5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B5A8u;
        // 0x15b5ac: 0x8e44001c  lw          $a0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b5a8) {
            ctx->pc = 0x15B694u;
            goto label_15b694;
        }
    }
    ctx->pc = 0x15B5B0u;
label_15b5b0:
    // 0x15b5b0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x15b5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15b5b4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15b5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15b5b8: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x15b5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x15b5bc: 0x24910004  addiu       $s1, $a0, 0x4
    ctx->pc = 0x15b5bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x15b5c0: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15b5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15b5c4: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x15B5C4u;
    {
        const bool branch_taken_0x15b5c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15b5c4) {
            ctx->pc = 0x15B684u;
            goto label_15b684;
        }
    }
    ctx->pc = 0x15B5CCu;
    // 0x15b5cc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15b5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15b5d0: 0x48100  sll         $s0, $a0, 4
    ctx->pc = 0x15b5d0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x15b5d4: 0x2442d478  addiu       $v0, $v0, -0x2B88
    ctx->pc = 0x15b5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956152));
    // 0x15b5d8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15b5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15b5dc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x15B5DCu;
    SET_GPR_U32(ctx, 31, 0x15B5E4u);
    ctx->pc = 0x15B5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B5DCu;
    // 0x15b5e0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x15B5DCu, 0x15B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B5E4u;
label_15b5e4:
    // 0x15b5e4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x15b5e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b5e8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15b5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15b5ec: 0x2442d478  addiu       $v0, $v0, -0x2B88
    ctx->pc = 0x15b5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956152));
    // 0x15b5f0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15b5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15b5f4: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x15B5F4u;
    SET_GPR_U32(ctx, 31, 0x15B5FCu);
    ctx->pc = 0x15B5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B5F4u;
    // 0x15b5f8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x15B5F4u, 0x15B5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B5FCu;
label_15b5fc:
    // 0x15b5fc: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x15b5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x15b600: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x15b600u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15b604: 0x2484d47c  addiu       $a0, $a0, -0x2B84
    ctx->pc = 0x15b604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956156));
    // 0x15b608: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x15b608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b60c: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x15b60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x15b610: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15b610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15b614: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x15b614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15b618: 0x2442d5a0  addiu       $v0, $v0, -0x2A60
    ctx->pc = 0x15b618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956448));
    // 0x15b61c: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x15b61cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x15b620: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x15b620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x15b624: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x15b624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15b628: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x15b628u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15b62c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15b62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15b630: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x15b630u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15b634: 0xc0502b8  jal         func_140AE0
    ctx->pc = 0x15B634u;
    SET_GPR_U32(ctx, 31, 0x15B63Cu);
    ctx->pc = 0x15B638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B634u;
    // 0x15b638: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140AE0u, 0x15B634u, 0x15B63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B63Cu;
label_15b63c:
    // 0x15b63c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x15b63cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15b640: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15b640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15b644: 0x2442d470  addiu       $v0, $v0, -0x2B90
    ctx->pc = 0x15b644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956144));
    // 0x15b648: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x15b648u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15b64c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15b64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15b650: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x15B650u;
    SET_GPR_U32(ctx, 31, 0x15B658u);
    ctx->pc = 0x15B654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B650u;
    // 0x15b654: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x15B650u, 0x15B658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B658u;
label_15b658:
    // 0x15b658: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x15b658u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15b65c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x15b65cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x15b660: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x15b660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x15b664: 0x2484d47c  addiu       $a0, $a0, -0x2B84
    ctx->pc = 0x15b664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956156));
    // 0x15b668: 0x2463d580  addiu       $v1, $v1, -0x2A80
    ctx->pc = 0x15b668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956416));
    // 0x15b66c: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x15b66cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x15b670: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x15b670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15b674: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x15b674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15b678: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x15b678u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15b67c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15b67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15b680: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x15b680u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_15b684:
    // 0x15b684: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x15b684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x15b688: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15b688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15b68c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x15B68Cu;
    {
        const bool branch_taken_0x15b68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B68Cu;
        // 0x15b690: 0xae43001c  sw          $v1, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b68c) {
            ctx->pc = 0x15B6ACu;
            goto label_15b6ac;
        }
    }
    ctx->pc = 0x15B694u;
label_15b694:
    // 0x15b694: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x15b694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x15b698: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x15b698u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x15b69c: 0x1460ffc4  bnez        $v1, . + 4 + (-0x3C << 2)
    ctx->pc = 0x15B69Cu;
    {
        const bool branch_taken_0x15b69c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15b69c) {
            ctx->pc = 0x15B5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b5b0;
        }
    }
    ctx->pc = 0x15B6A4u;
    // 0x15b6a4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x15B6A4u;
    SET_GPR_U32(ctx, 31, 0x15B6ACu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x15B6A4u, 0x15B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B6ACu;
label_15b6ac:
    // 0x15b6ac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x15b6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15b6b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15b6b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15b6b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15b6b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15b6b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15b6b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15b6bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15b6bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15b6c0: 0x3e00008  jr          $ra
    ctx->pc = 0x15B6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B6C0u;
        // 0x15b6c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B6C8u;
    // 0x15b6c8: 0x0  nop
    ctx->pc = 0x15b6c8u;
    // NOP
    // 0x15b6cc: 0x0  nop
    ctx->pc = 0x15b6ccu;
    // NOP
    ctx->pc = 0x15b6d0u;
}
