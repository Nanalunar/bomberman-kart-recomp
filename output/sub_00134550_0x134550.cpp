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

// Function: sub_00134550
// Address: 0x134550 - 0x134620
void sub_00134550_0x134550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134550_0x134550");
#endif

    switch (ctx->pc) {
        case 0x13456cu: goto label_13456c;
        case 0x134584u: goto label_134584;
        case 0x1345acu: goto label_1345ac;
        case 0x1345c0u: goto label_1345c0;
        case 0x1345e4u: goto label_1345e4;
        case 0x1345f4u: goto label_1345f4;
        default: break;
    }

    ctx->pc = 0x134550u;

    // 0x134550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x134550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x134554: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x134554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134558: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x134558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13455c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13455cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x134560: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x134560u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134564: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x134564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x134568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x134568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13456c:
    // 0x13456c: 0x2251821  addu        $v1, $s1, $a1
    ctx->pc = 0x13456cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x134570: 0x8c6309d0  lw          $v1, 0x9D0($v1)
    ctx->pc = 0x134570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2512)));
    // 0x134574: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x134574u;
    {
        const bool branch_taken_0x134574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134574) {
            ctx->pc = 0x134584u;
            goto label_134584;
        }
    }
    ctx->pc = 0x13457Cu;
    // 0x13457c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13457Cu;
    {
        const bool branch_taken_0x13457c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13457Cu;
        // 0x134580: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13457c) {
            ctx->pc = 0x134594u;
            goto label_134594;
        }
    }
    ctx->pc = 0x134584u;
label_134584:
    // 0x134584: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x134584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x134588: 0x28830004  slti        $v1, $a0, 0x4
    ctx->pc = 0x134588u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x13458c: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13458Cu;
    {
        const bool branch_taken_0x13458c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x134590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13458Cu;
        // 0x134590: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13458c) {
            ctx->pc = 0x13456Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13456c;
        }
    }
    ctx->pc = 0x134594u;
label_134594:
    // 0x134594: 0x0  nop
    ctx->pc = 0x134594u;
    // NOP
    // 0x134598: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x134598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13459c: 0x12030009  beq         $s0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13459Cu;
    {
        const bool branch_taken_0x13459c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x1345A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13459Cu;
        // 0x1345a0: 0x26240140  addiu       $a0, $s1, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13459c) {
            ctx->pc = 0x1345C4u;
            goto label_1345c4;
        }
    }
    ctx->pc = 0x1345A4u;
    // 0x1345a4: 0xc049ad8  jal         func_126B60
    ctx->pc = 0x1345A4u;
    SET_GPR_U32(ctx, 31, 0x1345ACu);
    ctx->pc = 0x126B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126B60u, 0x1345A4u, 0x1345ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1345ACu;
label_1345ac:
    // 0x1345ac: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1345acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1345b0: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1345B0u;
    {
        const bool branch_taken_0x1345b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x1345b0) {
            ctx->pc = 0x1345C0u;
            goto label_1345c0;
        }
    }
    ctx->pc = 0x1345B8u;
    // 0x1345b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1345B8u;
    {
        const bool branch_taken_0x1345b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1345BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345B8u;
        // 0x1345bc: 0x8e240ab8  lw          $a0, 0xAB8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1345b8) {
            ctx->pc = 0x1345C8u;
            goto label_1345c8;
        }
    }
    ctx->pc = 0x1345C0u;
label_1345c0:
    // 0x1345c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1345c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1345c4:
    // 0x1345c4: 0x8e240ab8  lw          $a0, 0xAB8($s1)
    ctx->pc = 0x1345c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2744)));
label_1345c8:
    // 0x1345c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1345c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1345cc: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1345CCu;
    {
        const bool branch_taken_0x1345cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1345cc) {
            ctx->pc = 0x134600u;
            goto label_134600;
        }
    }
    ctx->pc = 0x1345D4u;
    // 0x1345d4: 0x1203000a  beq         $s0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1345D4u;
    {
        const bool branch_taken_0x1345d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x1345D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1345D4u;
        // 0x1345d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1345d4) {
            ctx->pc = 0x134600u;
            goto label_134600;
        }
    }
    ctx->pc = 0x1345DCu;
    // 0x1345dc: 0xc049944  jal         func_126510
    ctx->pc = 0x1345DCu;
    SET_GPR_U32(ctx, 31, 0x1345E4u);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x1345DCu, 0x1345E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1345E4u;
label_1345e4:
    // 0x1345e4: 0x8e260a6c  lw          $a2, 0xA6C($s1)
    ctx->pc = 0x1345e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    // 0x1345e8: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x1345e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1345ec: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x1345ECu;
    SET_GPR_U32(ctx, 31, 0x1345F4u);
    ctx->pc = 0x1345F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1345ECu;
    // 0x1345f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x1345ECu, 0x1345F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1345F4u;
label_1345f4:
    // 0x1345f4: 0x8e230af8  lw          $v1, 0xAF8($s1)
    ctx->pc = 0x1345f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2808)));
    // 0x1345f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1345f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1345fc: 0xae230af8  sw          $v1, 0xAF8($s1)
    ctx->pc = 0x1345fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2808), GPR_U32(ctx, 3));
label_134600:
    // 0x134600: 0xae300ab8  sw          $s0, 0xAB8($s1)
    ctx->pc = 0x134600u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2744), GPR_U32(ctx, 16));
    // 0x134604: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x134604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x134608: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x134608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13460c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13460cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134610: 0x3e00008  jr          $ra
    ctx->pc = 0x134610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134610u;
        // 0x134614: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134618u;
    // 0x134618: 0x0  nop
    ctx->pc = 0x134618u;
    // NOP
    // 0x13461c: 0x0  nop
    ctx->pc = 0x13461cu;
    // NOP
    ctx->pc = 0x134620u;
}
