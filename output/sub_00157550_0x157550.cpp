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

// Function: sub_00157550
// Address: 0x157550 - 0x157680
void sub_00157550_0x157550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157550_0x157550");
#endif

    switch (ctx->pc) {
        case 0x157588u: goto label_157588;
        case 0x1575acu: goto label_1575ac;
        case 0x1575c0u: goto label_1575c0;
        case 0x1575d8u: goto label_1575d8;
        case 0x157610u: goto label_157610;
        case 0x157640u: goto label_157640;
        default: break;
    }

    ctx->pc = 0x157550u;

    // 0x157550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x157550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x157554: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x157554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x157558: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x157558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15755c: 0x8c823418  lw          $v0, 0x3418($a0)
    ctx->pc = 0x15755cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13336)));
    // 0x157560: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x157560u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
    // 0x157564: 0x8c823428  lw          $v0, 0x3428($a0)
    ctx->pc = 0x157564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13352)));
    // 0x157568: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x157568u;
    {
        const bool branch_taken_0x157568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157568u;
        // 0x15756c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157568) {
            ctx->pc = 0x1575C0u;
            goto label_1575c0;
        }
    }
    ctx->pc = 0x157570u;
    // 0x157570: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x157570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x157574: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x157574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157578: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x157578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x15757c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x15757cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157580: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x157580u;
    SET_GPR_U32(ctx, 31, 0x157588u);
    ctx->pc = 0x157584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157580u;
    // 0x157584: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x157580u, 0x157588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157588u;
label_157588:
    // 0x157588: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x157588u;
    {
        const bool branch_taken_0x157588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157588u;
        // 0x15758c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157588) {
            ctx->pc = 0x157598u;
            goto label_157598;
        }
    }
    ctx->pc = 0x157590u;
    // 0x157590: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x157590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157594: 0xae02342c  sw          $v0, 0x342C($s0)
    ctx->pc = 0x157594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13356), GPR_U32(ctx, 2));
label_157598:
    // 0x157598: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x157598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15759c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x15759cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1575a0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1575a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1575a4: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1575A4u;
    SET_GPR_U32(ctx, 31, 0x1575ACu);
    ctx->pc = 0x1575A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1575A4u;
    // 0x1575a8: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1575A4u, 0x1575ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1575ACu;
label_1575ac:
    // 0x1575ac: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1575ACu;
    {
        const bool branch_taken_0x1575ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1575B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1575ACu;
        // 0x1575b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1575ac) {
            ctx->pc = 0x157638u;
            goto label_157638;
        }
    }
    ctx->pc = 0x1575B4u;
    // 0x1575b4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1575b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1575b8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1575B8u;
    {
        const bool branch_taken_0x1575b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1575BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1575B8u;
        // 0x1575bc: 0xae03342c  sw          $v1, 0x342C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13356), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1575b8) {
            ctx->pc = 0x157634u;
            goto label_157634;
        }
    }
    ctx->pc = 0x1575C0u;
label_1575c0:
    // 0x1575c0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1575c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1575c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1575c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1575c8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1575c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1575cc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1575ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1575d0: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1575D0u;
    SET_GPR_U32(ctx, 31, 0x1575D8u);
    ctx->pc = 0x1575D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1575D0u;
    // 0x1575d4: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1575D0u, 0x1575D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1575D8u;
label_1575d8:
    // 0x1575d8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1575D8u;
    {
        const bool branch_taken_0x1575d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1575d8) {
            ctx->pc = 0x1575ECu;
            goto label_1575ec;
        }
    }
    ctx->pc = 0x1575E0u;
    // 0x1575e0: 0x8e02342c  lw          $v0, 0x342C($s0)
    ctx->pc = 0x1575e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13356)));
    // 0x1575e4: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1575E4u;
    {
        const bool branch_taken_0x1575e4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1575E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1575E4u;
        // 0x1575e8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1575e4) {
            ctx->pc = 0x1575FCu;
            goto label_1575fc;
        }
    }
    ctx->pc = 0x1575ECu;
label_1575ec:
    // 0x1575ec: 0x8e023418  lw          $v0, 0x3418($s0)
    ctx->pc = 0x1575ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13336)));
    // 0x1575f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1575f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1575f4: 0xae023418  sw          $v0, 0x3418($s0)
    ctx->pc = 0x1575f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13336), GPR_U32(ctx, 2));
    // 0x1575f8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1575f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1575fc:
    // 0x1575fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1575fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157600: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x157600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x157604: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x157604u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157608: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x157608u;
    SET_GPR_U32(ctx, 31, 0x157610u);
    ctx->pc = 0x15760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157608u;
    // 0x15760c: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x157608u, 0x157610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157610u;
label_157610:
    // 0x157610: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x157610u;
    {
        const bool branch_taken_0x157610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x157610) {
            ctx->pc = 0x157624u;
            goto label_157624;
        }
    }
    ctx->pc = 0x157618u;
    // 0x157618: 0x8e03342c  lw          $v1, 0x342C($s0)
    ctx->pc = 0x157618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13356)));
    // 0x15761c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15761Cu;
    {
        const bool branch_taken_0x15761c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x15761c) {
            ctx->pc = 0x157630u;
            goto label_157630;
        }
    }
    ctx->pc = 0x157624u;
label_157624:
    // 0x157624: 0x8e033418  lw          $v1, 0x3418($s0)
    ctx->pc = 0x157624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13336)));
    // 0x157628: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x157628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x15762c: 0xae033418  sw          $v1, 0x3418($s0)
    ctx->pc = 0x15762cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13336), GPR_U32(ctx, 3));
label_157630:
    // 0x157630: 0xae00342c  sw          $zero, 0x342C($s0)
    ctx->pc = 0x157630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13356), GPR_U32(ctx, 0));
label_157634:
    // 0x157634: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x157634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_157638:
    // 0x157638: 0xc055d08  jal         func_157420
    ctx->pc = 0x157638u;
    SET_GPR_U32(ctx, 31, 0x157640u);
    ctx->pc = 0x157420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157420u, 0x157638u, 0x157640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157640u;
label_157640:
    // 0x157640: 0x8e0533e4  lw          $a1, 0x33E4($s0)
    ctx->pc = 0x157640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x157644: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x157644u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x157648: 0x2484d3f0  addiu       $a0, $a0, -0x2C10
    ctx->pc = 0x157648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956016));
    // 0x15764c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15764cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157650: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x157650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x157654: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x157654u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x157658: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x157658u;
    {
        const bool branch_taken_0x157658 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x157658) {
            ctx->pc = 0x157664u;
            goto label_157664;
        }
    }
    ctx->pc = 0x157660u;
    // 0x157660: 0xae003418  sw          $zero, 0x3418($s0)
    ctx->pc = 0x157660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13336), GPR_U32(ctx, 0));
label_157664:
    // 0x157664: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x157664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x157668: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x157668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15766c: 0x3e00008  jr          $ra
    ctx->pc = 0x15766Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15766Cu;
        // 0x157670: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15766Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157674u;
    // 0x157674: 0x0  nop
    ctx->pc = 0x157674u;
    // NOP
    // 0x157678: 0x0  nop
    ctx->pc = 0x157678u;
    // NOP
    // 0x15767c: 0x0  nop
    ctx->pc = 0x15767cu;
    // NOP
    ctx->pc = 0x157680u;
}
