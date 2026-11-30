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

// Function: sub_001B77D0
// Address: 0x1b77d0 - 0x1b7960
void sub_001B77D0_0x1b77d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B77D0_0x1b77d0");
#endif

    switch (ctx->pc) {
        case 0x1b7804u: goto label_1b7804;
        case 0x1b7810u: goto label_1b7810;
        case 0x1b7838u: goto label_1b7838;
        case 0x1b7844u: goto label_1b7844;
        case 0x1b7858u: goto label_1b7858;
        case 0x1b7874u: goto label_1b7874;
        case 0x1b7890u: goto label_1b7890;
        case 0x1b78a4u: goto label_1b78a4;
        case 0x1b78ccu: goto label_1b78cc;
        case 0x1b78e8u: goto label_1b78e8;
        case 0x1b7920u: goto label_1b7920;
        default: break;
    }

    ctx->pc = 0x1b77d0u;

    // 0x1b77d0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1b77d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1b77d4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1b77d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1b77d8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1b77d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1b77dc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b77dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b77e0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b77e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b77e4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b77e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b77e8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1b77e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b77ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b77ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b77f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b77f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b77f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b77f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b77f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b77f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b77fc: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B77FCu;
    SET_GPR_U32(ctx, 31, 0x1B7804u);
    ctx->pc = 0x1B7800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B77FCu;
    // 0x1b7800: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B77FCu, 0x1B7804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7804u;
label_1b7804:
    // 0x1b7804: 0x26a40190  addiu       $a0, $s5, 0x190
    ctx->pc = 0x1b7804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 400));
    // 0x1b7808: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1B7808u;
    SET_GPR_U32(ctx, 31, 0x1B7810u);
    ctx->pc = 0x1B780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7808u;
    // 0x1b780c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1B7808u, 0x1B7810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7810u;
label_1b7810:
    // 0x1b7810: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1b7810u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7814: 0x12c00043  beqz        $s6, . + 4 + (0x43 << 2)
    ctx->pc = 0x1B7814u;
    {
        const bool branch_taken_0x1b7814 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7814) {
            ctx->pc = 0x1B7924u;
            goto label_1b7924;
        }
    }
    ctx->pc = 0x1B781Cu;
    // 0x1b781c: 0x8eb00030  lw          $s0, 0x30($s5)
    ctx->pc = 0x1b781cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1b7820: 0x8eb70038  lw          $s7, 0x38($s5)
    ctx->pc = 0x1b7820u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x1b7824: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x1b7824u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x1b7828: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1b7828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b782c: 0x8ea50034  lw          $a1, 0x34($s5)
    ctx->pc = 0x1b782cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x1b7830: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1B7830u;
    SET_GPR_U32(ctx, 31, 0x1B7838u);
    ctx->pc = 0x1B7834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7830u;
    // 0x1b7834: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1B7830u, 0x1B7838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7838u;
label_1b7838:
    // 0x1b7838: 0x86a5027c  lh          $a1, 0x27C($s5)
    ctx->pc = 0x1b7838u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 636)));
    // 0x1b783c: 0xc045d1a  jal         func_117468
    ctx->pc = 0x1B783Cu;
    SET_GPR_U32(ctx, 31, 0x1B7844u);
    ctx->pc = 0x1B7840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B783Cu;
    // 0x1b7840: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117468u, 0x1B783Cu, 0x1B7844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7844u;
label_1b7844:
    // 0x1b7844: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1b7844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b7848: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1b7848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b784c: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x1b784cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1b7850: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1B7850u;
    SET_GPR_U32(ctx, 31, 0x1B7858u);
    ctx->pc = 0x1B7854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7850u;
    // 0x1b7854: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1B7850u, 0x1B7858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7858u;
label_1b7858:
    // 0x1b7858: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1b7858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b785c: 0x86e20002  lh          $v0, 0x2($s7)
    ctx->pc = 0x1b785cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x1b7860: 0x24640040  addiu       $a0, $v1, 0x40
    ctx->pc = 0x1b7860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1b7864: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1b7864u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1b7868: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1b7868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b786c: 0xc046094  jal         func_118250
    ctx->pc = 0x1B786Cu;
    SET_GPR_U32(ctx, 31, 0x1B7874u);
    ctx->pc = 0x1B7870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B786Cu;
    // 0x1b7870: 0x623021  addu        $a2, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1B786Cu, 0x1B7874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7874u;
label_1b7874:
    // 0x1b7874: 0x8ea3027c  lw          $v1, 0x27C($s5)
    ctx->pc = 0x1b7874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 636)));
    // 0x1b7878: 0x24020fff  addiu       $v0, $zero, 0xFFF
    ctx->pc = 0x1b7878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
    // 0x1b787c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1b787cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b7880: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1b7880u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7884: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1b7884u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1b7888: 0xc045d1a  jal         func_117468
    ctx->pc = 0x1B7888u;
    SET_GPR_U32(ctx, 31, 0x1B7890u);
    ctx->pc = 0x1B788Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7888u;
    // 0x1b788c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117468u, 0x1B7888u, 0x1B7890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7890u;
label_1b7890:
    // 0x1b7890: 0x2a010003  slti        $at, $s0, 0x3
    ctx->pc = 0x1b7890u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1b7894: 0x14200019  bnez        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B7894u;
    {
        const bool branch_taken_0x1b7894 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7894u;
        // 0x1b7898: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7894) {
            ctx->pc = 0x1B78FCu;
            goto label_1b78fc;
        }
    }
    ctx->pc = 0x1B789Cu;
    // 0x1b789c: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x1b789cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b78a0: 0x24130080  addiu       $s3, $zero, 0x80
    ctx->pc = 0x1b78a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1b78a4:
    // 0x1b78a4: 0x2f2a021  addu        $s4, $s7, $s2
    ctx->pc = 0x1b78a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1b78a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b78a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b78ac: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x1b78acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b78b0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B78B0u;
    {
        const bool branch_taken_0x1b78b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b78b0) {
            ctx->pc = 0x1B78E8u;
            goto label_1b78e8;
        }
    }
    ctx->pc = 0x1B78B8u;
    // 0x1b78b8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1b78b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b78bc: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1b78bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b78c0: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x1b78c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b78c4: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1B78C4u;
    SET_GPR_U32(ctx, 31, 0x1B78CCu);
    ctx->pc = 0x1B78C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B78C4u;
    // 0x1b78c8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1B78C4u, 0x1B78CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B78CCu;
label_1b78cc:
    // 0x1b78cc: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x1b78ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b78d0: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1b78d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b78d4: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1b78d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1b78d8: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x1b78d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1b78dc: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1b78dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b78e0: 0xc046094  jal         func_118250
    ctx->pc = 0x1B78E0u;
    SET_GPR_U32(ctx, 31, 0x1B78E8u);
    ctx->pc = 0x1B78E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B78E0u;
    // 0x1b78e4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1B78E0u, 0x1B78E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B78E8u;
label_1b78e8:
    // 0x1b78e8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b78e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b78ec: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x1b78ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1b78f0: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x1b78f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1b78f4: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B78F4u;
    {
        const bool branch_taken_0x1b78f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B78F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B78F4u;
        // 0x1b78f8: 0x26730040  addiu       $s3, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b78f4) {
            ctx->pc = 0x1B78A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b78a4;
        }
    }
    ctx->pc = 0x1B78FCu;
label_1b78fc:
    // 0x1b78fc: 0x0  nop
    ctx->pc = 0x1b78fcu;
    // NOP
    // 0x1b7900: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1b7900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b7904: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1b7904u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1b7908: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1b7908u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b790c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1b790cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7910: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b7910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b7914: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1b7914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1b7918: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1B7918u;
    SET_GPR_U32(ctx, 31, 0x1B7920u);
    ctx->pc = 0x1B791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7918u;
    // 0x1b791c: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1B7918u, 0x1B7920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7920u;
label_1b7920:
    // 0x1b7920: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b7920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b7924:
    // 0x1b7924: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b7924u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7928: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1b7928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b792c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1b792cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7930: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b7930u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b7934: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b7934u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b7938: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b7938u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b793c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b793cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7940: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b7940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7944: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b7944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7948: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b794c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B794Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B794Cu;
        // 0x1b7950: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B794Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7954u;
    // 0x1b7954: 0x0  nop
    ctx->pc = 0x1b7954u;
    // NOP
    // 0x1b7958: 0x0  nop
    ctx->pc = 0x1b7958u;
    // NOP
    // 0x1b795c: 0x0  nop
    ctx->pc = 0x1b795cu;
    // NOP
    ctx->pc = 0x1b7960u;
}
