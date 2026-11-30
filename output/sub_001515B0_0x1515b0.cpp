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

// Function: sub_001515B0
// Address: 0x1515b0 - 0x1516c0
void sub_001515B0_0x1515b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001515B0_0x1515b0");
#endif

    switch (ctx->pc) {
        case 0x1515d0u: goto label_1515d0;
        case 0x1515d8u: goto label_1515d8;
        case 0x1515e8u: goto label_1515e8;
        case 0x1515f8u: goto label_1515f8;
        case 0x151638u: goto label_151638;
        case 0x151640u: goto label_151640;
        case 0x151650u: goto label_151650;
        case 0x151660u: goto label_151660;
        default: break;
    }

    ctx->pc = 0x1515b0u;

    // 0x1515b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1515b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1515b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1515b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1515b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1515b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1515bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1515bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1515c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1515c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1515c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1515c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1515c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1515c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1515cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1515ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1515d0:
    // 0x1515d0: 0xc051ba8  jal         func_146EA0
    ctx->pc = 0x1515D0u;
    SET_GPR_U32(ctx, 31, 0x1515D8u);
    ctx->pc = 0x1515D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1515D0u;
    // 0x1515d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146EA0u, 0x1515D0u, 0x1515D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1515D8u;
label_1515d8:
    // 0x1515d8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1515D8u;
    {
        const bool branch_taken_0x1515d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1515DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1515D8u;
        // 0x1515dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1515d8) {
            ctx->pc = 0x15161Cu;
            goto label_15161c;
        }
    }
    ctx->pc = 0x1515E0u;
    // 0x1515e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1515E0u;
    {
        const bool branch_taken_0x1515e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1515E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1515E0u;
        // 0x1515e4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1515e0) {
            ctx->pc = 0x151600u;
            goto label_151600;
        }
    }
    ctx->pc = 0x1515E8u;
label_1515e8:
    // 0x1515e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1515e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1515ec: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1515ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1515f0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1515F0u;
    SET_GPR_U32(ctx, 31, 0x1515F8u);
    ctx->pc = 0x1515F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1515F0u;
    // 0x1515f4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1515F0u, 0x1515F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1515F8u;
label_1515f8:
    // 0x1515f8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1515f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1515fc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1515fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_151600:
    // 0x151600: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x151600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x151604: 0x2442d300  addiu       $v0, $v0, -0x2D00
    ctx->pc = 0x151604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955776));
    // 0x151608: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x151608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x15160c: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x15160cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x151610: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x151610u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x151614: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x151614u;
    {
        const bool branch_taken_0x151614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x151614) {
            ctx->pc = 0x1515E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1515e8;
        }
    }
    ctx->pc = 0x15161Cu;
label_15161c:
    // 0x15161c: 0x0  nop
    ctx->pc = 0x15161cu;
    // NOP
    // 0x151620: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x151620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x151624: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x151624u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x151628: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x151628u;
    {
        const bool branch_taken_0x151628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151628u;
        // 0x15162c: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151628) {
            ctx->pc = 0x1515D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1515d0;
        }
    }
    ctx->pc = 0x151630u;
    // 0x151630: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x151630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151634: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x151634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151638:
    // 0x151638: 0xc051ba8  jal         func_146EA0
    ctx->pc = 0x151638u;
    SET_GPR_U32(ctx, 31, 0x151640u);
    ctx->pc = 0x15163Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151638u;
    // 0x15163c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146EA0u, 0x151638u, 0x151640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151640u;
label_151640:
    // 0x151640: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x151640u;
    {
        const bool branch_taken_0x151640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151640u;
        // 0x151644: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151640) {
            ctx->pc = 0x151684u;
            goto label_151684;
        }
    }
    ctx->pc = 0x151648u;
    // 0x151648: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x151648u;
    {
        const bool branch_taken_0x151648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151648u;
        // 0x15164c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151648) {
            ctx->pc = 0x151668u;
            goto label_151668;
        }
    }
    ctx->pc = 0x151650u;
label_151650:
    // 0x151650: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x151650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x151654: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x151654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x151658: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x151658u;
    SET_GPR_U32(ctx, 31, 0x151660u);
    ctx->pc = 0x15165Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151658u;
    // 0x15165c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x151658u, 0x151660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151660u;
label_151660:
    // 0x151660: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x151660u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x151664: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x151664u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_151668:
    // 0x151668: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x151668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x15166c: 0x2463d2c0  addiu       $v1, $v1, -0x2D40
    ctx->pc = 0x15166cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955712));
    // 0x151670: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x151670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x151674: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x151674u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x151678: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x151678u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x15167c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x15167Cu;
    {
        const bool branch_taken_0x15167c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15167c) {
            ctx->pc = 0x151650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151650;
        }
    }
    ctx->pc = 0x151684u;
label_151684:
    // 0x151684: 0x0  nop
    ctx->pc = 0x151684u;
    // NOP
    // 0x151688: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x151688u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x15168c: 0x2a430007  slti        $v1, $s2, 0x7
    ctx->pc = 0x15168cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x151690: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x151690u;
    {
        const bool branch_taken_0x151690 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x151694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151690u;
        // 0x151694: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151690) {
            ctx->pc = 0x151638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151638;
        }
    }
    ctx->pc = 0x151698u;
    // 0x151698: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x151698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15169c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15169cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1516a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1516a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1516a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1516a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1516a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1516a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1516ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1516ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1516B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1516ACu;
        // 0x1516b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1516ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1516B4u;
    // 0x1516b4: 0x0  nop
    ctx->pc = 0x1516b4u;
    // NOP
    // 0x1516b8: 0x0  nop
    ctx->pc = 0x1516b8u;
    // NOP
    // 0x1516bc: 0x0  nop
    ctx->pc = 0x1516bcu;
    // NOP
    ctx->pc = 0x1516c0u;
}
