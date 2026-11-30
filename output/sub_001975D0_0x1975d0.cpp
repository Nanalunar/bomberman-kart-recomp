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

// Function: sub_001975D0
// Address: 0x1975d0 - 0x197810
void sub_001975D0_0x1975d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001975D0_0x1975d0");
#endif

    switch (ctx->pc) {
        case 0x197608u: goto label_197608;
        case 0x197630u: goto label_197630;
        case 0x19764cu: goto label_19764c;
        case 0x19767cu: goto label_19767c;
        case 0x197690u: goto label_197690;
        case 0x19769cu: goto label_19769c;
        case 0x1976a4u: goto label_1976a4;
        case 0x1976ccu: goto label_1976cc;
        case 0x197700u: goto label_197700;
        case 0x19771cu: goto label_19771c;
        case 0x197724u: goto label_197724;
        case 0x197758u: goto label_197758;
        case 0x197774u: goto label_197774;
        case 0x19777cu: goto label_19777c;
        case 0x197794u: goto label_197794;
        case 0x1977a8u: goto label_1977a8;
        case 0x1977e0u: goto label_1977e0;
        case 0x1977ecu: goto label_1977ec;
        default: break;
    }

    ctx->pc = 0x1975d0u;

    // 0x1975d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1975d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1975d4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1975d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1975d8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1975d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1975dc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1975dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1975e0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1975e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1975e4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1975e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1975e8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1975e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1975ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1975ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1975f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1975f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1975f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1975f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1975f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1975f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1975fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1975fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197600: 0xc050f84  jal         func_143E10
    ctx->pc = 0x197600u;
    SET_GPR_U32(ctx, 31, 0x197608u);
    ctx->pc = 0x197604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197600u;
    // 0x197604: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x197600u, 0x197608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197608u;
label_197608:
    // 0x197608: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x197608u;
    {
        const bool branch_taken_0x197608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x197608) {
            ctx->pc = 0x197618u;
            goto label_197618;
        }
    }
    ctx->pc = 0x197610u;
    // 0x197610: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x197610u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x197614: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x197614u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_197618:
    // 0x197618: 0x16800019  bnez        $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x197618u;
    {
        const bool branch_taken_0x197618 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x19761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197618u;
        // 0x19761c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197618) {
            ctx->pc = 0x197680u;
            goto label_197680;
        }
    }
    ctx->pc = 0x197620u;
    // 0x197620: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x197620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197624: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x197624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x197628: 0xc054060  jal         func_150180
    ctx->pc = 0x197628u;
    SET_GPR_U32(ctx, 31, 0x197630u);
    ctx->pc = 0x19762Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197628u;
    // 0x19762c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x197628u, 0x197630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197630u;
label_197630:
    // 0x197630: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x197630u;
    {
        const bool branch_taken_0x197630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197630u;
        // 0x197634: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197630) {
            ctx->pc = 0x19763Cu;
            goto label_19763c;
        }
    }
    ctx->pc = 0x197638u;
    // 0x197638: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x197638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19763c:
    // 0x19763c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19763cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197640: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x197640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x197644: 0xc054060  jal         func_150180
    ctx->pc = 0x197644u;
    SET_GPR_U32(ctx, 31, 0x19764Cu);
    ctx->pc = 0x197648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197644u;
    // 0x197648: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x197644u, 0x19764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19764Cu;
label_19764c:
    // 0x19764c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x19764Cu;
    {
        const bool branch_taken_0x19764c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19764c) {
            ctx->pc = 0x197680u;
            goto label_197680;
        }
    }
    ctx->pc = 0x197654u;
    // 0x197654: 0x86620034  lh          $v0, 0x34($s3)
    ctx->pc = 0x197654u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x197658: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x197658u;
    {
        const bool branch_taken_0x197658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197658u;
        // 0x19765c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197658) {
            ctx->pc = 0x197668u;
            goto label_197668;
        }
    }
    ctx->pc = 0x197660u;
    // 0x197660: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x197660u;
    {
        const bool branch_taken_0x197660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x197660) {
            ctx->pc = 0x197680u;
            goto label_197680;
        }
    }
    ctx->pc = 0x197668u;
label_197668:
    // 0x197668: 0x86620036  lh          $v0, 0x36($s3)
    ctx->pc = 0x197668u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 54)));
    // 0x19766c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19766Cu;
    {
        const bool branch_taken_0x19766c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19766Cu;
        // 0x197670: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19766c) {
            ctx->pc = 0x19767Cu;
            goto label_19767c;
        }
    }
    ctx->pc = 0x197674u;
    // 0x197674: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x197674u;
    {
        const bool branch_taken_0x197674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197674u;
        // 0x197678: 0xa6620036  sh          $v0, 0x36($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 54), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197674) {
            ctx->pc = 0x197680u;
            goto label_197680;
        }
    }
    ctx->pc = 0x19767Cu;
label_19767c:
    // 0x19767c: 0xa6600036  sh          $zero, 0x36($s3)
    ctx->pc = 0x19767cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 54), (uint16_t)GPR_U32(ctx, 0));
label_197680:
    // 0x197680: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x197680u;
    {
        const bool branch_taken_0x197680 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x197684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197680u;
        // 0x197684: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197680) {
            ctx->pc = 0x1976A4u;
            goto label_1976a4;
        }
    }
    ctx->pc = 0x197688u;
    // 0x197688: 0xc051008  jal         func_144020
    ctx->pc = 0x197688u;
    SET_GPR_U32(ctx, 31, 0x197690u);
    ctx->pc = 0x19768Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197688u;
    // 0x19768c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x197688u, 0x197690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197690u;
label_197690:
    // 0x197690: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x197690u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x197694: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x197694u;
    SET_GPR_U32(ctx, 31, 0x19769Cu);
    ctx->pc = 0x197698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197694u;
    // 0x197698: 0x24847870  addiu       $a0, $a0, 0x7870 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x197694u, 0x19769Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19769Cu;
label_19769c:
    // 0x19769c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x19769Cu;
    {
        const bool branch_taken_0x19769c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1976A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19769Cu;
        // 0x1976a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19769c) {
            ctx->pc = 0x1977F0u;
            goto label_1977f0;
        }
    }
    ctx->pc = 0x1976A4u;
label_1976a4:
    // 0x1976a4: 0x86630034  lh          $v1, 0x34($s3)
    ctx->pc = 0x1976a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x1976a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1976a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1976ac: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1976ACu;
    {
        const bool branch_taken_0x1976ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1976B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1976ACu;
        // 0x1976b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1976ac) {
            ctx->pc = 0x19777Cu;
            goto label_19777c;
        }
    }
    ctx->pc = 0x1976B4u;
    // 0x1976b4: 0x1065001b  beq         $v1, $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1976B4u;
    {
        const bool branch_taken_0x1976b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1976b4) {
            ctx->pc = 0x197724u;
            goto label_197724;
        }
    }
    ctx->pc = 0x1976BCu;
    // 0x1976bc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1976BCu;
    {
        const bool branch_taken_0x1976bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1976bc) {
            ctx->pc = 0x1976CCu;
            goto label_1976cc;
        }
    }
    ctx->pc = 0x1976C4u;
    // 0x1976c4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1976C4u;
    {
        const bool branch_taken_0x1976c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1976C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1976C4u;
        // 0x1976c8: 0x86620036  lh          $v0, 0x36($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 54)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1976c4) {
            ctx->pc = 0x1977ACu;
            goto label_1977ac;
        }
    }
    ctx->pc = 0x1976CCu;
label_1976cc:
    // 0x1976cc: 0x86620036  lh          $v0, 0x36($s3)
    ctx->pc = 0x1976ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 54)));
    // 0x1976d0: 0x14450035  bne         $v0, $a1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1976D0u;
    {
        const bool branch_taken_0x1976d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1976d0) {
            ctx->pc = 0x1977A8u;
            goto label_1977a8;
        }
    }
    ctx->pc = 0x1976D8u;
    // 0x1976d8: 0x16400033  bnez        $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x1976D8u;
    {
        const bool branch_taken_0x1976d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1976DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1976D8u;
        // 0x1976dc: 0x26640038  addiu       $a0, $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1976d8) {
            ctx->pc = 0x1977A8u;
            goto label_1977a8;
        }
    }
    ctx->pc = 0x1976E0u;
    // 0x1976e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1976e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1976e4: 0x2407007f  addiu       $a3, $zero, 0x7F
    ctx->pc = 0x1976e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1976e8: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x1976e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1976ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1976ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1976f0: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1976f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1976f4: 0x240b0007  addiu       $t3, $zero, 0x7
    ctx->pc = 0x1976f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1976f8: 0xc065948  jal         func_196520
    ctx->pc = 0x1976F8u;
    SET_GPR_U32(ctx, 31, 0x197700u);
    ctx->pc = 0x1976FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1976F8u;
    // 0x1976fc: 0xffa00000  sd          $zero, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196520u, 0x1976F8u, 0x197700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197700u;
label_197700:
    // 0x197700: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x197700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197704: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x197704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x197708: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x197708u;
    {
        const bool branch_taken_0x197708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x197708) {
            ctx->pc = 0x1977A8u;
            goto label_1977a8;
        }
    }
    ctx->pc = 0x197710u;
    // 0x197710: 0x86650038  lh          $a1, 0x38($s3)
    ctx->pc = 0x197710u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x197714: 0xc065e08  jal         func_197820
    ctx->pc = 0x197714u;
    SET_GPR_U32(ctx, 31, 0x19771Cu);
    ctx->pc = 0x197718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197714u;
    // 0x197718: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197820u, 0x197714u, 0x19771Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19771Cu;
label_19771c:
    // 0x19771c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x19771Cu;
    {
        const bool branch_taken_0x19771c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19771c) {
            ctx->pc = 0x1977A8u;
            goto label_1977a8;
        }
    }
    ctx->pc = 0x197724u;
label_197724:
    // 0x197724: 0x86620036  lh          $v0, 0x36($s3)
    ctx->pc = 0x197724u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 54)));
    // 0x197728: 0x1445001f  bne         $v0, $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x197728u;
    {
        const bool branch_taken_0x197728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x197728) {
            ctx->pc = 0x1977A8u;
            goto label_1977a8;
        }
    }
    ctx->pc = 0x197730u;
    // 0x197730: 0x1640001d  bnez        $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x197730u;
    {
        const bool branch_taken_0x197730 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x197734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197730u;
        // 0x197734: 0x2664003a  addiu       $a0, $s3, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197730) {
            ctx->pc = 0x1977A8u;
            goto label_1977a8;
        }
    }
    ctx->pc = 0x197738u;
    // 0x197738: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x197738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19773c: 0x2407007f  addiu       $a3, $zero, 0x7F
    ctx->pc = 0x19773cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x197740: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x197740u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197744: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x197744u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197748: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x197748u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19774c: 0x240b0007  addiu       $t3, $zero, 0x7
    ctx->pc = 0x19774cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x197750: 0xc065948  jal         func_196520
    ctx->pc = 0x197750u;
    SET_GPR_U32(ctx, 31, 0x197758u);
    ctx->pc = 0x197754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197750u;
    // 0x197754: 0xffa00000  sd          $zero, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196520u, 0x197750u, 0x197758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197758u;
label_197758:
    // 0x197758: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x197758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19775c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19775cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x197760: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x197760u;
    {
        const bool branch_taken_0x197760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x197760) {
            ctx->pc = 0x1977A8u;
            goto label_1977a8;
        }
    }
    ctx->pc = 0x197768u;
    // 0x197768: 0x8665003a  lh          $a1, 0x3A($s3)
    ctx->pc = 0x197768u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 58)));
    // 0x19776c: 0xc065e14  jal         func_197850
    ctx->pc = 0x19776Cu;
    SET_GPR_U32(ctx, 31, 0x197774u);
    ctx->pc = 0x197770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19776Cu;
    // 0x197770: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197850u, 0x19776Cu, 0x197774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197774u;
label_197774:
    // 0x197774: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x197774u;
    {
        const bool branch_taken_0x197774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x197774) {
            ctx->pc = 0x1977A8u;
            goto label_1977a8;
        }
    }
    ctx->pc = 0x19777Cu;
label_19777c:
    // 0x19777c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x19777Cu;
    {
        const bool branch_taken_0x19777c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x197780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19777Cu;
        // 0x197780: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19777c) {
            ctx->pc = 0x1977A8u;
            goto label_1977a8;
        }
    }
    ctx->pc = 0x197784u;
    // 0x197784: 0xa6620038  sh          $v0, 0x38($s3)
    ctx->pc = 0x197784u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x197788: 0x86650038  lh          $a1, 0x38($s3)
    ctx->pc = 0x197788u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x19778c: 0xc065e08  jal         func_197820
    ctx->pc = 0x19778Cu;
    SET_GPR_U32(ctx, 31, 0x197794u);
    ctx->pc = 0x197790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19778Cu;
    // 0x197790: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197820u, 0x19778Cu, 0x197794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197794u;
label_197794:
    // 0x197794: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x197794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x197798: 0xa662003a  sh          $v0, 0x3A($s3)
    ctx->pc = 0x197798u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 58), (uint16_t)GPR_U32(ctx, 2));
    // 0x19779c: 0x8665003a  lh          $a1, 0x3A($s3)
    ctx->pc = 0x19779cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 58)));
    // 0x1977a0: 0xc065e14  jal         func_197850
    ctx->pc = 0x1977A0u;
    SET_GPR_U32(ctx, 31, 0x1977A8u);
    ctx->pc = 0x1977A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1977A0u;
    // 0x1977a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197850u, 0x1977A0u, 0x1977A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1977A8u;
label_1977a8:
    // 0x1977a8: 0x86620036  lh          $v0, 0x36($s3)
    ctx->pc = 0x1977a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 54)));
label_1977ac:
    // 0x1977ac: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1977ACu;
    {
        const bool branch_taken_0x1977ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1977B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1977ACu;
        // 0x1977b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1977ac) {
            ctx->pc = 0x1977E4u;
            goto label_1977e4;
        }
    }
    ctx->pc = 0x1977B4u;
    // 0x1977b4: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x1977B4u;
    {
        const bool branch_taken_0x1977b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1977B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1977B4u;
        // 0x1977b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1977b4) {
            ctx->pc = 0x1977E0u;
            goto label_1977e0;
        }
    }
    ctx->pc = 0x1977BCu;
    // 0x1977bc: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1977bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1977c0: 0x26640034  addiu       $a0, $s3, 0x34
    ctx->pc = 0x1977c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
    // 0x1977c4: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x1977c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x1977c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1977c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1977cc: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1977ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1977d0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1977d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1977d4: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x1977d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1977d8: 0xc065948  jal         func_196520
    ctx->pc = 0x1977D8u;
    SET_GPR_U32(ctx, 31, 0x1977E0u);
    ctx->pc = 0x1977DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1977D8u;
    // 0x1977dc: 0x240b0005  addiu       $t3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196520u, 0x1977D8u, 0x1977E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1977E0u;
label_1977e0:
    // 0x1977e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1977e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1977e4:
    // 0x1977e4: 0xc065e40  jal         func_197900
    ctx->pc = 0x1977E4u;
    SET_GPR_U32(ctx, 31, 0x1977ECu);
    ctx->pc = 0x197900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197900u, 0x1977E4u, 0x1977ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1977ECu;
label_1977ec:
    // 0x1977ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1977ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1977f0:
    // 0x1977f0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1977f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1977f4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1977f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1977f8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1977f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1977fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1977fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x197800: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x197800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197804: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x197804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197808: 0x3e00008  jr          $ra
    ctx->pc = 0x197808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197808u;
        // 0x19780c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197810u;
}
