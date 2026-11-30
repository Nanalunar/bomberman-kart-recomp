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

// Function: sub_00162830
// Address: 0x162830 - 0x162dc0
void sub_00162830_0x162830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162830_0x162830");
#endif

    switch (ctx->pc) {
        case 0x16285cu: goto label_16285c;
        case 0x162868u: goto label_162868;
        case 0x162874u: goto label_162874;
        case 0x162880u: goto label_162880;
        case 0x162888u: goto label_162888;
        case 0x162890u: goto label_162890;
        case 0x1628acu: goto label_1628ac;
        case 0x1628b4u: goto label_1628b4;
        case 0x1628c0u: goto label_1628c0;
        case 0x1628c8u: goto label_1628c8;
        case 0x1628d4u: goto label_1628d4;
        case 0x1628dcu: goto label_1628dc;
        case 0x1628e4u: goto label_1628e4;
        case 0x1628f0u: goto label_1628f0;
        case 0x162908u: goto label_162908;
        case 0x162910u: goto label_162910;
        case 0x162950u: goto label_162950;
        case 0x162958u: goto label_162958;
        case 0x16296cu: goto label_16296c;
        case 0x162980u: goto label_162980;
        case 0x162994u: goto label_162994;
        case 0x1629b8u: goto label_1629b8;
        case 0x1629c4u: goto label_1629c4;
        case 0x1629d8u: goto label_1629d8;
        case 0x1629ecu: goto label_1629ec;
        case 0x162a0cu: goto label_162a0c;
        case 0x162a24u: goto label_162a24;
        case 0x162a40u: goto label_162a40;
        case 0x162a7cu: goto label_162a7c;
        case 0x162a84u: goto label_162a84;
        case 0x162ab0u: goto label_162ab0;
        case 0x162ad4u: goto label_162ad4;
        case 0x162af0u: goto label_162af0;
        case 0x162afcu: goto label_162afc;
        case 0x162b50u: goto label_162b50;
        case 0x162bc0u: goto label_162bc0;
        case 0x162bf8u: goto label_162bf8;
        case 0x162c64u: goto label_162c64;
        case 0x162c70u: goto label_162c70;
        case 0x162c78u: goto label_162c78;
        case 0x162cf0u: goto label_162cf0;
        case 0x162cf8u: goto label_162cf8;
        case 0x162d0cu: goto label_162d0c;
        case 0x162d34u: goto label_162d34;
        case 0x162d50u: goto label_162d50;
        case 0x162d6cu: goto label_162d6c;
        case 0x162d88u: goto label_162d88;
        case 0x162d94u: goto label_162d94;
        default: break;
    }

    ctx->pc = 0x162830u;

    // 0x162830: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x162830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x162834: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x162834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x162838: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x162838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x16283c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16283cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x162840: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x162840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x162844: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x162844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x162848: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x162848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16284c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16284cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x162850: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x162850u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162854: 0xc046658  jal         func_119960
    ctx->pc = 0x162854u;
    SET_GPR_U32(ctx, 31, 0x16285Cu);
    ctx->pc = 0x162858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162854u;
    // 0x162858: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x162854u, 0x16285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16285Cu;
label_16285c:
    // 0x16285c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16285cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x162860: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x162860u;
    SET_GPR_U32(ctx, 31, 0x162868u);
    ctx->pc = 0x162864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162860u;
    // 0x162864: 0x29900  sll         $s3, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x162860u, 0x162868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162868u;
label_162868:
    // 0x162868: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x162868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16286c: 0xc0599a4  jal         func_166690
    ctx->pc = 0x16286Cu;
    SET_GPR_U32(ctx, 31, 0x162874u);
    ctx->pc = 0x162870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16286Cu;
    // 0x162870: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x16286Cu, 0x162874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162874u;
label_162874:
    // 0x162874: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x162874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x162878: 0xc0599a4  jal         func_166690
    ctx->pc = 0x162878u;
    SET_GPR_U32(ctx, 31, 0x162880u);
    ctx->pc = 0x16287Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162878u;
    // 0x16287c: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x162878u, 0x162880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162880u;
label_162880:
    // 0x162880: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x162880u;
    SET_GPR_U32(ctx, 31, 0x162888u);
    ctx->pc = 0x162884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162880u;
    // 0x162884: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x162880u, 0x162888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162888u;
label_162888:
    // 0x162888: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x162888u;
    SET_GPR_U32(ctx, 31, 0x162890u);
    ctx->pc = 0x16288Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162888u;
    // 0x16288c: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x162888u, 0x162890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162890u;
label_162890:
    // 0x162890: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x162890u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x162894: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x162894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x162898: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x162898u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x16289c: 0x1220013d  beqz        $s1, . + 4 + (0x13D << 2)
    ctx->pc = 0x16289Cu;
    {
        const bool branch_taken_0x16289c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x16289c) {
            ctx->pc = 0x162D94u;
            goto label_162d94;
        }
    }
    ctx->pc = 0x1628A4u;
    // 0x1628a4: 0xc057154  jal         func_15C550
    ctx->pc = 0x1628A4u;
    SET_GPR_U32(ctx, 31, 0x1628ACu);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1628A4u, 0x1628ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1628ACu;
label_1628ac:
    // 0x1628ac: 0xc0595e4  jal         func_165790
    ctx->pc = 0x1628ACu;
    SET_GPR_U32(ctx, 31, 0x1628B4u);
    ctx->pc = 0x165790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165790u, 0x1628ACu, 0x1628B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1628B4u;
label_1628b4:
    // 0x1628b4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1628b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1628b8: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1628B8u;
    SET_GPR_U32(ctx, 31, 0x1628C0u);
    ctx->pc = 0x1628BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1628B8u;
    // 0x1628bc: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1628B8u, 0x1628C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1628C0u;
label_1628c0:
    // 0x1628c0: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1628C0u;
    SET_GPR_U32(ctx, 31, 0x1628C8u);
    ctx->pc = 0x1628C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1628C0u;
    // 0x1628c4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1628C0u, 0x1628C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1628C8u;
label_1628c8:
    // 0x1628c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1628c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1628cc: 0xc050a90  jal         func_142A40
    ctx->pc = 0x1628CCu;
    SET_GPR_U32(ctx, 31, 0x1628D4u);
    ctx->pc = 0x1628D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1628CCu;
    // 0x1628d0: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x1628CCu, 0x1628D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1628D4u;
label_1628d4:
    // 0x1628d4: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1628D4u;
    SET_GPR_U32(ctx, 31, 0x1628DCu);
    ctx->pc = 0x1628D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1628D4u;
    // 0x1628d8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1628D4u, 0x1628DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1628DCu;
label_1628dc:
    // 0x1628dc: 0xc044706  jal         func_111C18
    ctx->pc = 0x1628DCu;
    SET_GPR_U32(ctx, 31, 0x1628E4u);
    ctx->pc = 0x1628E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1628DCu;
    // 0x1628e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1628DCu, 0x1628E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1628E4u;
label_1628e4:
    // 0x1628e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1628e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1628e8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1628E8u;
    SET_GPR_U32(ctx, 31, 0x1628F0u);
    ctx->pc = 0x1628ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1628E8u;
    // 0x1628ec: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1628E8u, 0x1628F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1628F0u;
label_1628f0:
    // 0x1628f0: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1628f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1628f4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1628f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1628f8: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1628F8u;
    {
        const bool branch_taken_0x1628f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1628FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1628F8u;
        // 0x1628fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1628f8) {
            ctx->pc = 0x162934u;
            goto label_162934;
        }
    }
    ctx->pc = 0x162900u;
    // 0x162900: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x162900u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162904: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x162904u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_162908:
    // 0x162908: 0xc0599dc  jal         func_166770
    ctx->pc = 0x162908u;
    SET_GPR_U32(ctx, 31, 0x162910u);
    ctx->pc = 0x16290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162908u;
    // 0x16290c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x162908u, 0x162910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162910u;
label_162910:
    // 0x162910: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x162910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x162914: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x162914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x162918: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x162918u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x16291c: 0x26940050  addiu       $s4, $s4, 0x50
    ctx->pc = 0x16291cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    // 0x162920: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x162920u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x162924: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x162924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x162928: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x162928u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x16292c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x16292Cu;
    {
        const bool branch_taken_0x16292c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x162930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16292Cu;
        // 0x162930: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16292c) {
            ctx->pc = 0x162908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162908;
        }
    }
    ctx->pc = 0x162934u;
label_162934:
    // 0x162934: 0x0  nop
    ctx->pc = 0x162934u;
    // NOP
    // 0x162938: 0xae001d20  sw          $zero, 0x1D20($s0)
    ctx->pc = 0x162938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7456), GPR_U32(ctx, 0));
    // 0x16293c: 0xae001d24  sw          $zero, 0x1D24($s0)
    ctx->pc = 0x16293cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7460), GPR_U32(ctx, 0));
    // 0x162940: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x162940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162944: 0xae001d28  sw          $zero, 0x1D28($s0)
    ctx->pc = 0x162944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7464), GPR_U32(ctx, 0));
    // 0x162948: 0xa2001d68  sb          $zero, 0x1D68($s0)
    ctx->pc = 0x162948u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7528), (uint8_t)GPR_U32(ctx, 0));
    // 0x16294c: 0xa2001d81  sb          $zero, 0x1D81($s0)
    ctx->pc = 0x16294cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7553), (uint8_t)GPR_U32(ctx, 0));
label_162950:
    // 0x162950: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x162950u;
    SET_GPR_U32(ctx, 31, 0x162958u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x162950u, 0x162958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162958u;
label_162958:
    // 0x162958: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x162958u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x16295c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x16295Cu;
    {
        const bool branch_taken_0x16295c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x162960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16295Cu;
        // 0x162960: 0x26250010  addiu       $a1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16295c) {
            ctx->pc = 0x162974u;
            goto label_162974;
        }
    }
    ctx->pc = 0x162964u;
    // 0x162964: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x162964u;
    SET_GPR_U32(ctx, 31, 0x16296Cu);
    ctx->pc = 0x162968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162964u;
    // 0x162968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x162964u, 0x16296Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16296Cu;
label_16296c:
    // 0x16296c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x16296Cu;
    {
        const bool branch_taken_0x16296c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16296c) {
            ctx->pc = 0x162A24u;
            goto label_162a24;
        }
    }
    ctx->pc = 0x162974u;
label_162974:
    // 0x162974: 0x0  nop
    ctx->pc = 0x162974u;
    // NOP
    // 0x162978: 0xc051a90  jal         func_146A40
    ctx->pc = 0x162978u;
    SET_GPR_U32(ctx, 31, 0x162980u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x162978u, 0x162980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162980u;
label_162980:
    // 0x162980: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x162980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162984: 0x14430027  bne         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x162984u;
    {
        const bool branch_taken_0x162984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x162984) {
            ctx->pc = 0x162A24u;
            goto label_162a24;
        }
    }
    ctx->pc = 0x16298Cu;
    // 0x16298c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x16298Cu;
    SET_GPR_U32(ctx, 31, 0x162994u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x16298Cu, 0x162994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162994u;
label_162994:
    // 0x162994: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x162994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162998: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x162998u;
    {
        const bool branch_taken_0x162998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x16299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162998u;
        // 0x16299c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162998) {
            ctx->pc = 0x1629CCu;
            goto label_1629cc;
        }
    }
    ctx->pc = 0x1629A0u;
    // 0x1629a0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1629A0u;
    {
        const bool branch_taken_0x1629a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1629a0) {
            ctx->pc = 0x1629CCu;
            goto label_1629cc;
        }
    }
    ctx->pc = 0x1629A8u;
    // 0x1629a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1629A8u;
    {
        const bool branch_taken_0x1629a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1629a8) {
            ctx->pc = 0x1629B8u;
            goto label_1629b8;
        }
    }
    ctx->pc = 0x1629B0u;
    // 0x1629b0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1629B0u;
    {
        const bool branch_taken_0x1629b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1629b0) {
            ctx->pc = 0x162A24u;
            goto label_162a24;
        }
    }
    ctx->pc = 0x1629B8u;
label_1629b8:
    // 0x1629b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1629b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1629bc: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x1629BCu;
    SET_GPR_U32(ctx, 31, 0x1629C4u);
    ctx->pc = 0x1629C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1629BCu;
    // 0x1629c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x1629BCu, 0x1629C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1629C4u;
label_1629c4:
    // 0x1629c4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1629C4u;
    {
        const bool branch_taken_0x1629c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1629c4) {
            ctx->pc = 0x162A24u;
            goto label_162a24;
        }
    }
    ctx->pc = 0x1629CCu;
label_1629cc:
    // 0x1629cc: 0x0  nop
    ctx->pc = 0x1629ccu;
    // NOP
    // 0x1629d0: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x1629D0u;
    SET_GPR_U32(ctx, 31, 0x1629D8u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x1629D0u, 0x1629D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1629D8u;
label_1629d8:
    // 0x1629d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1629d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1629dc: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1629DCu;
    {
        const bool branch_taken_0x1629dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1629E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1629DCu;
        // 0x1629e0: 0x26250020  addiu       $a1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1629dc) {
            ctx->pc = 0x1629F4u;
            goto label_1629f4;
        }
    }
    ctx->pc = 0x1629E4u;
    // 0x1629e4: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x1629E4u;
    SET_GPR_U32(ctx, 31, 0x1629ECu);
    ctx->pc = 0x1629E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1629E4u;
    // 0x1629e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x1629E4u, 0x1629ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1629ECu;
label_1629ec:
    // 0x1629ec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1629ECu;
    {
        const bool branch_taken_0x1629ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1629ec) {
            ctx->pc = 0x162A24u;
            goto label_162a24;
        }
    }
    ctx->pc = 0x1629F4u;
label_1629f4:
    // 0x1629f4: 0x0  nop
    ctx->pc = 0x1629f4u;
    // NOP
    // 0x1629f8: 0x2a210006  slti        $at, $s1, 0x6
    ctx->pc = 0x1629f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1629fc: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1629FCu;
    {
        const bool branch_taken_0x1629fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x162A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1629FCu;
        // 0x162a00: 0x26250020  addiu       $a1, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1629fc) {
            ctx->pc = 0x162A14u;
            goto label_162a14;
        }
    }
    ctx->pc = 0x162A04u;
    // 0x162a04: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x162A04u;
    SET_GPR_U32(ctx, 31, 0x162A0Cu);
    ctx->pc = 0x162A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162A04u;
    // 0x162a08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x162A04u, 0x162A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162A0Cu;
label_162a0c:
    // 0x162a0c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x162A0Cu;
    {
        const bool branch_taken_0x162a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x162a0c) {
            ctx->pc = 0x162A24u;
            goto label_162a24;
        }
    }
    ctx->pc = 0x162A14u;
label_162a14:
    // 0x162a14: 0x0  nop
    ctx->pc = 0x162a14u;
    // NOP
    // 0x162a18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x162a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162a1c: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x162A1Cu;
    SET_GPR_U32(ctx, 31, 0x162A24u);
    ctx->pc = 0x162A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162A1Cu;
    // 0x162a20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x162A1Cu, 0x162A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162A24u;
label_162a24:
    // 0x162a24: 0x0  nop
    ctx->pc = 0x162a24u;
    // NOP
    // 0x162a28: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x162a28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x162a2c: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x162a2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x162a30: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x162A30u;
    {
        const bool branch_taken_0x162a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x162A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162A30u;
        // 0x162a34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162a30) {
            ctx->pc = 0x162950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162950;
        }
    }
    ctx->pc = 0x162A38u;
    // 0x162a38: 0xc053af8  jal         func_14EBE0
    ctx->pc = 0x162A38u;
    SET_GPR_U32(ctx, 31, 0x162A40u);
    ctx->pc = 0x162A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162A38u;
    // 0x162a3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14EBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14EBE0u, 0x162A38u, 0x162A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162A40u;
label_162a40:
    // 0x162a40: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x162a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x162a44: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x162a44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162a48: 0xa2021d8e  sb          $v0, 0x1D8E($s0)
    ctx->pc = 0x162a48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7566), (uint8_t)GPR_U32(ctx, 2));
    // 0x162a4c: 0xa2021d8f  sb          $v0, 0x1D8F($s0)
    ctx->pc = 0x162a4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7567), (uint8_t)GPR_U32(ctx, 2));
    // 0x162a50: 0xa2021d90  sb          $v0, 0x1D90($s0)
    ctx->pc = 0x162a50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7568), (uint8_t)GPR_U32(ctx, 2));
    // 0x162a54: 0xa2021d91  sb          $v0, 0x1D91($s0)
    ctx->pc = 0x162a54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7569), (uint8_t)GPR_U32(ctx, 2));
    // 0x162a58: 0xa2021d92  sb          $v0, 0x1D92($s0)
    ctx->pc = 0x162a58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7570), (uint8_t)GPR_U32(ctx, 2));
    // 0x162a5c: 0xa2021d93  sb          $v0, 0x1D93($s0)
    ctx->pc = 0x162a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7571), (uint8_t)GPR_U32(ctx, 2));
    // 0x162a60: 0xa2021d94  sb          $v0, 0x1D94($s0)
    ctx->pc = 0x162a60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7572), (uint8_t)GPR_U32(ctx, 2));
    // 0x162a64: 0xa2021d95  sb          $v0, 0x1D95($s0)
    ctx->pc = 0x162a64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7573), (uint8_t)GPR_U32(ctx, 2));
    // 0x162a68: 0xa2021d96  sb          $v0, 0x1D96($s0)
    ctx->pc = 0x162a68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7574), (uint8_t)GPR_U32(ctx, 2));
    // 0x162a6c: 0xa2021d97  sb          $v0, 0x1D97($s0)
    ctx->pc = 0x162a6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7575), (uint8_t)GPR_U32(ctx, 2));
    // 0x162a70: 0xa2021d98  sb          $v0, 0x1D98($s0)
    ctx->pc = 0x162a70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7576), (uint8_t)GPR_U32(ctx, 2));
    // 0x162a74: 0xa2021d99  sb          $v0, 0x1D99($s0)
    ctx->pc = 0x162a74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7577), (uint8_t)GPR_U32(ctx, 2));
    // 0x162a78: 0xa2021d9a  sb          $v0, 0x1D9A($s0)
    ctx->pc = 0x162a78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7578), (uint8_t)GPR_U32(ctx, 2));
label_162a7c:
    // 0x162a7c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x162A7Cu;
    SET_GPR_U32(ctx, 31, 0x162A84u);
    ctx->pc = 0x162A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162A7Cu;
    // 0x162a80: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x162A7Cu, 0x162A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162A84u;
label_162a84:
    // 0x162a84: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x162a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x162a88: 0x1040007b  beqz        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x162A88u;
    {
        const bool branch_taken_0x162a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x162a88) {
            ctx->pc = 0x162C78u;
            goto label_162c78;
        }
    }
    ctx->pc = 0x162A90u;
    // 0x162a90: 0x8e021d2c  lw          $v0, 0x1D2C($s0)
    ctx->pc = 0x162a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7468)));
    // 0x162a94: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x162A94u;
    {
        const bool branch_taken_0x162a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162A94u;
        // 0x162a98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162a94) {
            ctx->pc = 0x162AB0u;
            goto label_162ab0;
        }
    }
    ctx->pc = 0x162A9Cu;
    // 0x162a9c: 0x2141821  addu        $v1, $s0, $s4
    ctx->pc = 0x162a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x162aa0: 0xa0621d5c  sb          $v0, 0x1D5C($v1)
    ctx->pc = 0x162aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7516), (uint8_t)GPR_U32(ctx, 2));
    // 0x162aa4: 0xa0621d38  sb          $v0, 0x1D38($v1)
    ctx->pc = 0x162aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7480), (uint8_t)GPR_U32(ctx, 2));
    // 0x162aa8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x162AA8u;
    {
        const bool branch_taken_0x162aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162AA8u;
        // 0x162aac: 0xa0621d44  sb          $v0, 0x1D44($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7492), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162aa8) {
            ctx->pc = 0x162AC0u;
            goto label_162ac0;
        }
    }
    ctx->pc = 0x162AB0u;
label_162ab0:
    // 0x162ab0: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x162ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x162ab4: 0xa0401d5c  sb          $zero, 0x1D5C($v0)
    ctx->pc = 0x162ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7516), (uint8_t)GPR_U32(ctx, 0));
    // 0x162ab8: 0xa0401d38  sb          $zero, 0x1D38($v0)
    ctx->pc = 0x162ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7480), (uint8_t)GPR_U32(ctx, 0));
    // 0x162abc: 0xa0401d44  sb          $zero, 0x1D44($v0)
    ctx->pc = 0x162abcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7492), (uint8_t)GPR_U32(ctx, 0));
label_162ac0:
    // 0x162ac0: 0x2148821  addu        $s1, $s0, $s4
    ctx->pc = 0x162ac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x162ac4: 0xa2201d75  sb          $zero, 0x1D75($s1)
    ctx->pc = 0x162ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7541), (uint8_t)GPR_U32(ctx, 0));
    // 0x162ac8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x162ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162acc: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x162ACCu;
    SET_GPR_U32(ctx, 31, 0x162AD4u);
    ctx->pc = 0x162AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162ACCu;
    // 0x162ad0: 0xa2201d82  sb          $zero, 0x1D82($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 7554), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x162ACCu, 0x162AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162AD4u;
label_162ad4:
    // 0x162ad4: 0x278381d0  addiu       $v1, $gp, -0x7E30
    ctx->pc = 0x162ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934992));
    // 0x162ad8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x162ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162adc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x162adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x162ae0: 0x26321d50  addiu       $s2, $s1, 0x1D50
    ctx->pc = 0x162ae0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 7504));
    // 0x162ae4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x162ae4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x162ae8: 0xc051b50  jal         func_146D40
    ctx->pc = 0x162AE8u;
    SET_GPR_U32(ctx, 31, 0x162AF0u);
    ctx->pc = 0x162AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162AE8u;
    // 0x162aec: 0xa2221d50  sb          $v0, 0x1D50($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 7504), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x162AE8u, 0x162AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162AF0u;
label_162af0:
    // 0x162af0: 0xa2221d69  sb          $v0, 0x1D69($s1)
    ctx->pc = 0x162af0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7529), (uint8_t)GPR_U32(ctx, 2));
    // 0x162af4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x162AF4u;
    {
        const bool branch_taken_0x162af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162AF4u;
        // 0x162af8: 0x26311d69  addiu       $s1, $s1, 0x1D69 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 7529));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162af4) {
            ctx->pc = 0x162B88u;
            goto label_162b88;
        }
    }
    ctx->pc = 0x162AFCu;
label_162afc:
    // 0x162afc: 0x0  nop
    ctx->pc = 0x162afcu;
    // NOP
    // 0x162b00: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x162b00u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x162b04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x162b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x162b08: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x162b08u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x162b0c: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x162b0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x162b10: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x162B10u;
    {
        const bool branch_taken_0x162b10 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x162B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162B10u;
        // 0x162b14: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162b10) {
            ctx->pc = 0x162B1Cu;
            goto label_162b1c;
        }
    }
    ctx->pc = 0x162B18u;
    // 0x162b18: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x162b18u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_162b1c:
    // 0x162b1c: 0x0  nop
    ctx->pc = 0x162b1cu;
    // NOP
    // 0x162b20: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x162b20u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x162b24: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x162b24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x162b28: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x162B28u;
    {
        const bool branch_taken_0x162b28 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x162b28) {
            ctx->pc = 0x162B34u;
            goto label_162b34;
        }
    }
    ctx->pc = 0x162B30u;
    // 0x162b30: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x162b30u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_162b34:
    // 0x162b34: 0x0  nop
    ctx->pc = 0x162b34u;
    // NOP
    // 0x162b38: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x162b38u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x162b3c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x162b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x162b40: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x162B40u;
    {
        const bool branch_taken_0x162b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x162b40) {
            ctx->pc = 0x162B64u;
            goto label_162b64;
        }
    }
    ctx->pc = 0x162B48u;
    // 0x162b48: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x162B48u;
    SET_GPR_U32(ctx, 31, 0x162B50u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x162B48u, 0x162B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162B50u;
label_162b50:
    // 0x162b50: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x162b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x162b54: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x162b54u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x162b58: 0x9022f13a  lbu         $v0, -0xEC6($at)
    ctx->pc = 0x162b58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963514)));
    // 0x162b5c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x162B5Cu;
    {
        const bool branch_taken_0x162b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x162b5c) {
            ctx->pc = 0x162B88u;
            goto label_162b88;
        }
    }
    ctx->pc = 0x162B64u;
label_162b64:
    // 0x162b64: 0x0  nop
    ctx->pc = 0x162b64u;
    // NOP
    // 0x162b68: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x162b68u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x162b6c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x162b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x162b70: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x162b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x162b74: 0x80631d8e  lb          $v1, 0x1D8E($v1)
    ctx->pc = 0x162b74u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7566)));
    // 0x162b78: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x162B78u;
    {
        const bool branch_taken_0x162b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x162b78) {
            ctx->pc = 0x162BA8u;
            goto label_162ba8;
        }
    }
    ctx->pc = 0x162B80u;
    // 0x162b80: 0x10740009  beq         $v1, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x162B80u;
    {
        const bool branch_taken_0x162b80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x162b80) {
            ctx->pc = 0x162BA8u;
            goto label_162ba8;
        }
    }
    ctx->pc = 0x162B88u;
label_162b88:
    // 0x162b88: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x162b88u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x162b8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x162b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x162b90: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x162b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x162b94: 0x80631d8e  lb          $v1, 0x1D8E($v1)
    ctx->pc = 0x162b94u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7566)));
    // 0x162b98: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x162B98u;
    {
        const bool branch_taken_0x162b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x162b98) {
            ctx->pc = 0x162BA8u;
            goto label_162ba8;
        }
    }
    ctx->pc = 0x162BA0u;
    // 0x162ba0: 0x1474ffd6  bne         $v1, $s4, . + 4 + (-0x2A << 2)
    ctx->pc = 0x162BA0u;
    {
        const bool branch_taken_0x162ba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x162ba0) {
            ctx->pc = 0x162AFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162afc;
        }
    }
    ctx->pc = 0x162BA8u;
label_162ba8:
    // 0x162ba8: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x162ba8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162bac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x162bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x162bb0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x162BB0u;
    {
        const bool branch_taken_0x162bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x162bb0) {
            ctx->pc = 0x162BE0u;
            goto label_162be0;
        }
    }
    ctx->pc = 0x162BB8u;
    // 0x162bb8: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x162BB8u;
    SET_GPR_U32(ctx, 31, 0x162BC0u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x162BB8u, 0x162BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162BC0u;
label_162bc0:
    // 0x162bc0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x162bc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x162bc4: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x162bc4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x162bc8: 0x9022f138  lbu         $v0, -0xEC8($at)
    ctx->pc = 0x162bc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963512)));
    // 0x162bcc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x162BCCu;
    {
        const bool branch_taken_0x162bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162bcc) {
            ctx->pc = 0x162BE0u;
            goto label_162be0;
        }
    }
    ctx->pc = 0x162BD4u;
    // 0x162bd4: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x162bd4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162bd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x162bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x162bdc: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x162bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_162be0:
    // 0x162be0: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x162be0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162be4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x162be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x162be8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x162BE8u;
    {
        const bool branch_taken_0x162be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x162be8) {
            ctx->pc = 0x162C18u;
            goto label_162c18;
        }
    }
    ctx->pc = 0x162BF0u;
    // 0x162bf0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x162BF0u;
    SET_GPR_U32(ctx, 31, 0x162BF8u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x162BF0u, 0x162BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162BF8u;
label_162bf8:
    // 0x162bf8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x162bf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x162bfc: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x162bfcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x162c00: 0x9022f139  lbu         $v0, -0xEC7($at)
    ctx->pc = 0x162c00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963513)));
    // 0x162c04: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x162C04u;
    {
        const bool branch_taken_0x162c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162c04) {
            ctx->pc = 0x162C18u;
            goto label_162c18;
        }
    }
    ctx->pc = 0x162C0Cu;
    // 0x162c0c: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x162c0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162c10: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x162c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x162c14: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x162c14u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_162c18:
    // 0x162c18: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x162c18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162c1c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x162C1Cu;
    {
        const bool branch_taken_0x162c1c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x162C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162C1Cu;
        // 0x162c20: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162c1c) {
            ctx->pc = 0x162C28u;
            goto label_162c28;
        }
    }
    ctx->pc = 0x162C24u;
    // 0x162c24: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x162c24u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_162c28:
    // 0x162c28: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x162c28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162c2c: 0x28410007  slti        $at, $v0, 0x7
    ctx->pc = 0x162c2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x162c30: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x162C30u;
    {
        const bool branch_taken_0x162c30 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x162c30) {
            ctx->pc = 0x162C3Cu;
            goto label_162c3c;
        }
    }
    ctx->pc = 0x162C38u;
    // 0x162c38: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x162c38u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_162c3c:
    // 0x162c3c: 0x0  nop
    ctx->pc = 0x162c3cu;
    // NOP
    // 0x162c40: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x162c40u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x162c44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x162c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162c48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x162c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162c4c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x162c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x162c50: 0xa0541d8e  sb          $s4, 0x1D8E($v0)
    ctx->pc = 0x162c50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7566), (uint8_t)GPR_U32(ctx, 20));
    // 0x162c54: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x162c54u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162c58: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x162c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x162c5c: 0xc0534b0  jal         func_14D2C0
    ctx->pc = 0x162C5Cu;
    SET_GPR_U32(ctx, 31, 0x162C64u);
    ctx->pc = 0x162C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C5Cu;
    // 0x162c60: 0xa0541d94  sb          $s4, 0x1D94($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 7572), (uint8_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D2C0u, 0x162C5Cu, 0x162C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162C64u;
label_162c64:
    // 0x162c64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x162c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162c68: 0xc054d20  jal         func_153480
    ctx->pc = 0x162C68u;
    SET_GPR_U32(ctx, 31, 0x162C70u);
    ctx->pc = 0x162C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C68u;
    // 0x162c6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153480u, 0x162C68u, 0x162C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162C70u;
label_162c70:
    // 0x162c70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x162C70u;
    {
        const bool branch_taken_0x162c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x162c70) {
            ctx->pc = 0x162C84u;
            goto label_162c84;
        }
    }
    ctx->pc = 0x162C78u;
label_162c78:
    // 0x162c78: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x162c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x162c7c: 0xa0401d50  sb          $zero, 0x1D50($v0)
    ctx->pc = 0x162c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7504), (uint8_t)GPR_U32(ctx, 0));
    // 0x162c80: 0xa0401d69  sb          $zero, 0x1D69($v0)
    ctx->pc = 0x162c80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7529), (uint8_t)GPR_U32(ctx, 0));
label_162c84:
    // 0x162c84: 0x0  nop
    ctx->pc = 0x162c84u;
    // NOP
    // 0x162c88: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x162c88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x162c8c: 0x2a82000c  slti        $v0, $s4, 0xC
    ctx->pc = 0x162c8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x162c90: 0x1440ff7a  bnez        $v0, . + 4 + (-0x86 << 2)
    ctx->pc = 0x162C90u;
    {
        const bool branch_taken_0x162c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162c90) {
            ctx->pc = 0x162A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162a7c;
        }
    }
    ctx->pc = 0x162C98u;
    // 0x162c98: 0xae131c08  sw          $s3, 0x1C08($s0)
    ctx->pc = 0x162c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7176), GPR_U32(ctx, 19));
    // 0x162c9c: 0xae131c0c  sw          $s3, 0x1C0C($s0)
    ctx->pc = 0x162c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7180), GPR_U32(ctx, 19));
    // 0x162ca0: 0xae131c10  sw          $s3, 0x1C10($s0)
    ctx->pc = 0x162ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7184), GPR_U32(ctx, 19));
    // 0x162ca4: 0xae131c14  sw          $s3, 0x1C14($s0)
    ctx->pc = 0x162ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7188), GPR_U32(ctx, 19));
    // 0x162ca8: 0xae131c18  sw          $s3, 0x1C18($s0)
    ctx->pc = 0x162ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7192), GPR_U32(ctx, 19));
    // 0x162cac: 0xae131c1c  sw          $s3, 0x1C1C($s0)
    ctx->pc = 0x162cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7196), GPR_U32(ctx, 19));
    // 0x162cb0: 0xae131d04  sw          $s3, 0x1D04($s0)
    ctx->pc = 0x162cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7428), GPR_U32(ctx, 19));
    // 0x162cb4: 0xae131d08  sw          $s3, 0x1D08($s0)
    ctx->pc = 0x162cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7432), GPR_U32(ctx, 19));
    // 0x162cb8: 0xae131d0c  sw          $s3, 0x1D0C($s0)
    ctx->pc = 0x162cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7436), GPR_U32(ctx, 19));
    // 0x162cbc: 0xae131d10  sw          $s3, 0x1D10($s0)
    ctx->pc = 0x162cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7440), GPR_U32(ctx, 19));
    // 0x162cc0: 0xae131d14  sw          $s3, 0x1D14($s0)
    ctx->pc = 0x162cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7444), GPR_U32(ctx, 19));
    // 0x162cc4: 0xae131d18  sw          $s3, 0x1D18($s0)
    ctx->pc = 0x162cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7448), GPR_U32(ctx, 19));
    // 0x162cc8: 0xae131d1c  sw          $s3, 0x1D1C($s0)
    ctx->pc = 0x162cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7452), GPR_U32(ctx, 19));
    // 0x162ccc: 0xae001b44  sw          $zero, 0x1B44($s0)
    ctx->pc = 0x162cccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6980), GPR_U32(ctx, 0));
    // 0x162cd0: 0xae001c20  sw          $zero, 0x1C20($s0)
    ctx->pc = 0x162cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7200), GPR_U32(ctx, 0));
    // 0x162cd4: 0x8e021d2c  lw          $v0, 0x1D2C($s0)
    ctx->pc = 0x162cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7468)));
    // 0x162cd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x162CD8u;
    {
        const bool branch_taken_0x162cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162CD8u;
        // 0x162cdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162cd8) {
            ctx->pc = 0x162CF0u;
            goto label_162cf0;
        }
    }
    ctx->pc = 0x162CE0u;
    // 0x162ce0: 0xa2001d9b  sb          $zero, 0x1D9B($s0)
    ctx->pc = 0x162ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7579), (uint8_t)GPR_U32(ctx, 0));
    // 0x162ce4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x162ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162ce8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x162CE8u;
    {
        const bool branch_taken_0x162ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162CE8u;
        // 0x162cec: 0xa2021d9c  sb          $v0, 0x1D9C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7580), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162ce8) {
            ctx->pc = 0x162D10u;
            goto label_162d10;
        }
    }
    ctx->pc = 0x162CF0u;
label_162cf0:
    // 0x162cf0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x162CF0u;
    SET_GPR_U32(ctx, 31, 0x162CF8u);
    ctx->pc = 0x162CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162CF0u;
    // 0x162cf4: 0xa2021d9b  sb          $v0, 0x1D9B($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 7579), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x162CF0u, 0x162CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162CF8u;
label_162cf8:
    // 0x162cf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x162cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162cfc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x162CFCu;
    {
        const bool branch_taken_0x162cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x162cfc) {
            ctx->pc = 0x162D0Cu;
            goto label_162d0c;
        }
    }
    ctx->pc = 0x162D04u;
    // 0x162d04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x162D04u;
    {
        const bool branch_taken_0x162d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D04u;
        // 0x162d08: 0xa2001d9c  sb          $zero, 0x1D9C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7580), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162d04) {
            ctx->pc = 0x162D10u;
            goto label_162d10;
        }
    }
    ctx->pc = 0x162D0Cu;
label_162d0c:
    // 0x162d0c: 0xa2031d9c  sb          $v1, 0x1D9C($s0)
    ctx->pc = 0x162d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7580), (uint8_t)GPR_U32(ctx, 3));
label_162d10:
    // 0x162d10: 0xa6001d34  sh          $zero, 0x1D34($s0)
    ctx->pc = 0x162d10u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 7476), (uint16_t)GPR_U32(ctx, 0));
    // 0x162d14: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x162d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x162d18: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x162d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162d1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x162d1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162d20: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x162d20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x162d24: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x162d24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162d28: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x162d28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x162d2c: 0xc052e24  jal         func_14B890
    ctx->pc = 0x162D2Cu;
    SET_GPR_U32(ctx, 31, 0x162D34u);
    ctx->pc = 0x162D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162D2Cu;
    // 0x162d30: 0xa6001d36  sh          $zero, 0x1D36($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 7478), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x162D2Cu, 0x162D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162D34u;
label_162d34:
    // 0x162d34: 0x260406f8  addiu       $a0, $s0, 0x6F8
    ctx->pc = 0x162d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1784));
    // 0x162d38: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x162d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x162d3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x162d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162d40: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x162d40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x162d44: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x162d44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162d48: 0xc052e24  jal         func_14B890
    ctx->pc = 0x162D48u;
    SET_GPR_U32(ctx, 31, 0x162D50u);
    ctx->pc = 0x162D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162D48u;
    // 0x162d4c: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x162D48u, 0x162D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162D50u;
label_162d50:
    // 0x162d50: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x162d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x162d54: 0x26040dbc  addiu       $a0, $s0, 0xDBC
    ctx->pc = 0x162d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3516));
    // 0x162d58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x162d58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162d5c: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x162d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x162d60: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x162d60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x162d64: 0xc052e24  jal         func_14B890
    ctx->pc = 0x162D64u;
    SET_GPR_U32(ctx, 31, 0x162D6Cu);
    ctx->pc = 0x162D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162D64u;
    // 0x162d68: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x162D64u, 0x162D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162D6Cu;
label_162d6c:
    // 0x162d6c: 0x26041480  addiu       $a0, $s0, 0x1480
    ctx->pc = 0x162d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5248));
    // 0x162d70: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x162d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x162d74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x162d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162d78: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x162d78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x162d7c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x162d7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162d80: 0xc052e24  jal         func_14B890
    ctx->pc = 0x162D80u;
    SET_GPR_U32(ctx, 31, 0x162D88u);
    ctx->pc = 0x162D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162D80u;
    // 0x162d84: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x162D80u, 0x162D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162D88u;
label_162d88:
    // 0x162d88: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x162d88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x162d8c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x162D8Cu;
    SET_GPR_U32(ctx, 31, 0x162D94u);
    ctx->pc = 0x162D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162D8Cu;
    // 0x162d90: 0x248426d0  addiu       $a0, $a0, 0x26D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x162D8Cu, 0x162D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162D94u;
label_162d94:
    // 0x162d94: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x162d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x162d98: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x162d98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x162d9c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x162d9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x162da0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x162da0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x162da4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x162da4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x162da8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x162da8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162dac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x162dacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162db0: 0x3e00008  jr          $ra
    ctx->pc = 0x162DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162DB0u;
        // 0x162db4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162DB8u;
    // 0x162db8: 0x0  nop
    ctx->pc = 0x162db8u;
    // NOP
    // 0x162dbc: 0x0  nop
    ctx->pc = 0x162dbcu;
    // NOP
    ctx->pc = 0x162dc0u;
}
