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

// Function: sub_0012C550
// Address: 0x12c550 - 0x12c640
void sub_0012C550_0x12c550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C550_0x12c550");
#endif

    switch (ctx->pc) {
        case 0x12c590u: goto label_12c590;
        case 0x12c5a4u: goto label_12c5a4;
        case 0x12c5c4u: goto label_12c5c4;
        case 0x12c5ccu: goto label_12c5cc;
        case 0x12c5e8u: goto label_12c5e8;
        case 0x12c5f0u: goto label_12c5f0;
        case 0x12c60cu: goto label_12c60c;
        case 0x12c614u: goto label_12c614;
        case 0x12c624u: goto label_12c624;
        default: break;
    }

    ctx->pc = 0x12c550u;

    // 0x12c550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12c550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12c554: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12c554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c558: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12c558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12c55c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12c55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12c560: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12c560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12c564: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12c564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c568: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12c568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12c56c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x12C56Cu;
    {
        const bool branch_taken_0x12c56c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C56Cu;
        // 0x12c570: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c56c) {
            ctx->pc = 0x12C5CCu;
            goto label_12c5cc;
        }
    }
    ctx->pc = 0x12C574u;
    // 0x12c574: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12c574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c578: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x12C578u;
    {
        const bool branch_taken_0x12c578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C578u;
        // 0x12c57c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c578) {
            ctx->pc = 0x12C5BCu;
            goto label_12c5bc;
        }
    }
    ctx->pc = 0x12C580u;
    // 0x12c580: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C580u;
    {
        const bool branch_taken_0x12c580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c580) {
            ctx->pc = 0x12C590u;
            goto label_12c590;
        }
    }
    ctx->pc = 0x12C588u;
    // 0x12c588: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x12C588u;
    {
        const bool branch_taken_0x12c588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C588u;
        // 0x12c58c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c588) {
            ctx->pc = 0x12C628u;
            goto label_12c628;
        }
    }
    ctx->pc = 0x12C590u;
label_12c590:
    // 0x12c590: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x12c590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x12c594: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x12c594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x12c598: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x12c598u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x12c59c: 0xc0433ce  jal         func_10CF38
    ctx->pc = 0x12C59Cu;
    SET_GPR_U32(ctx, 31, 0x12C5A4u);
    ctx->pc = 0x12C5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C59Cu;
    // 0x12c5a0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CF38u, 0x12C59Cu, 0x12C5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C5A4u;
label_12c5a4:
    // 0x12c5a4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x12C5A4u;
    {
        const bool branch_taken_0x12c5a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c5a4) {
            ctx->pc = 0x12C624u;
            goto label_12c624;
        }
    }
    ctx->pc = 0x12C5ACu;
    // 0x12c5ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x12c5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12c5b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12c5b4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x12c5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x12c5b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12c5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12c5bc:
    // 0x12c5bc: 0xc04ae3c  jal         func_12B8F0
    ctx->pc = 0x12C5BCu;
    SET_GPR_U32(ctx, 31, 0x12C5C4u);
    ctx->pc = 0x12C5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C5BCu;
    // 0x12c5c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B8F0u, 0x12C5BCu, 0x12C5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C5C4u;
label_12c5c4:
    // 0x12c5c4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x12C5C4u;
    {
        const bool branch_taken_0x12c5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c5c4) {
            ctx->pc = 0x12C624u;
            goto label_12c624;
        }
    }
    ctx->pc = 0x12C5CCu;
label_12c5cc:
    // 0x12c5cc: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x12c5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x12c5d0: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x12c5d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x12c5d4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x12C5D4u;
    {
        const bool branch_taken_0x12c5d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C5D4u;
        // 0x12c5d8: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c5d4) {
            ctx->pc = 0x12C5F0u;
            goto label_12c5f0;
        }
    }
    ctx->pc = 0x12C5DCu;
    // 0x12c5dc: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x12c5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x12c5e0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12C5E0u;
    SET_GPR_U32(ctx, 31, 0x12C5E8u);
    ctx->pc = 0x12C5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C5E0u;
    // 0x12c5e4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12C5E0u, 0x12C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C5E8u;
label_12c5e8:
    // 0x12c5e8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x12C5E8u;
    {
        const bool branch_taken_0x12c5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C5E8u;
        // 0x12c5ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c5e8) {
            ctx->pc = 0x12C628u;
            goto label_12c628;
        }
    }
    ctx->pc = 0x12C5F0u;
label_12c5f0:
    // 0x12c5f0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12C5F0u;
    {
        const bool branch_taken_0x12c5f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12c5f0) {
            ctx->pc = 0x12C614u;
            goto label_12c614;
        }
    }
    ctx->pc = 0x12C5F8u;
    // 0x12c5f8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x12c5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12c5fc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C5FCu;
    {
        const bool branch_taken_0x12c5fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C5FCu;
        // 0x12c600: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c5fc) {
            ctx->pc = 0x12C60Cu;
            goto label_12c60c;
        }
    }
    ctx->pc = 0x12C604u;
    // 0x12c604: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12C604u;
    {
        const bool branch_taken_0x12c604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C604u;
        // 0x12c608: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c604) {
            ctx->pc = 0x12C61Cu;
            goto label_12c61c;
        }
    }
    ctx->pc = 0x12C60Cu;
label_12c60c:
    // 0x12c60c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12C60Cu;
    {
        const bool branch_taken_0x12c60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C60Cu;
        // 0x12c610: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c60c) {
            ctx->pc = 0x12C61Cu;
            goto label_12c61c;
        }
    }
    ctx->pc = 0x12C614u;
label_12c614:
    // 0x12c614: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x12c614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x12c618: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x12c618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_12c61c:
    // 0x12c61c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12C61Cu;
    SET_GPR_U32(ctx, 31, 0x12C624u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12C61Cu, 0x12C624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C624u;
label_12c624:
    // 0x12c624: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12c624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12c628:
    // 0x12c628: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12c628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12c62c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12c62cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c630: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c634: 0x3e00008  jr          $ra
    ctx->pc = 0x12C634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C634u;
        // 0x12c638: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C63Cu;
    // 0x12c63c: 0x0  nop
    ctx->pc = 0x12c63cu;
    // NOP
    ctx->pc = 0x12c640u;
}
