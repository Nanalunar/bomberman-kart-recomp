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

// Function: sub_0015F0A0
// Address: 0x15f0a0 - 0x15f360
void sub_0015F0A0_0x15f0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F0A0_0x15f0a0");
#endif

    switch (ctx->pc) {
        case 0x15f0d0u: goto label_15f0d0;
        case 0x15f0d8u: goto label_15f0d8;
        case 0x15f0f0u: goto label_15f0f0;
        case 0x15f0fcu: goto label_15f0fc;
        case 0x15f108u: goto label_15f108;
        case 0x15f110u: goto label_15f110;
        case 0x15f118u: goto label_15f118;
        case 0x15f134u: goto label_15f134;
        case 0x15f13cu: goto label_15f13c;
        case 0x15f144u: goto label_15f144;
        case 0x15f150u: goto label_15f150;
        case 0x15f15cu: goto label_15f15c;
        case 0x15f164u: goto label_15f164;
        case 0x15f170u: goto label_15f170;
        case 0x15f188u: goto label_15f188;
        case 0x15f190u: goto label_15f190;
        case 0x15f1c0u: goto label_15f1c0;
        case 0x15f1d8u: goto label_15f1d8;
        case 0x15f1e4u: goto label_15f1e4;
        case 0x15f28cu: goto label_15f28c;
        case 0x15f2b8u: goto label_15f2b8;
        case 0x15f2e4u: goto label_15f2e4;
        case 0x15f300u: goto label_15f300;
        case 0x15f30cu: goto label_15f30c;
        case 0x15f328u: goto label_15f328;
        case 0x15f334u: goto label_15f334;
        default: break;
    }

    ctx->pc = 0x15f0a0u;

    // 0x15f0a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x15f0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x15f0a4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x15f0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x15f0a8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x15f0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x15f0ac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x15f0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x15f0b0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x15f0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x15f0b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15f0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15f0b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15f0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15f0bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15f0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15f0c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15f0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15f0c4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x15f0c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f0c8: 0xc046658  jal         func_119960
    ctx->pc = 0x15F0C8u;
    SET_GPR_U32(ctx, 31, 0x15F0D0u);
    ctx->pc = 0x15F0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F0C8u;
    // 0x15f0cc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x15F0C8u, 0x15F0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F0D0u;
label_15f0d0:
    // 0x15f0d0: 0xc04665c  jal         func_119970
    ctx->pc = 0x15F0D0u;
    SET_GPR_U32(ctx, 31, 0x15F0D8u);
    ctx->pc = 0x15F0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F0D0u;
    // 0x15f0d4: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x15F0D0u, 0x15F0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F0D8u;
label_15f0d8:
    // 0x15f0d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x15f0d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f0dc: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x15f0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x15f0e0: 0xdf8281c0  ld          $v0, -0x7E40($gp)
    ctx->pc = 0x15f0e0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294934976)));
    // 0x15f0e4: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x15f0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x15f0e8: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x15F0E8u;
    SET_GPR_U32(ctx, 31, 0x15F0F0u);
    ctx->pc = 0x15F0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F0E8u;
    // 0x15f0ec: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x15F0E8u, 0x15F0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F0F0u;
label_15f0f0:
    // 0x15f0f0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x15f0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15f0f4: 0xc0599a4  jal         func_166690
    ctx->pc = 0x15F0F4u;
    SET_GPR_U32(ctx, 31, 0x15F0FCu);
    ctx->pc = 0x15F0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F0F4u;
    // 0x15f0f8: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x15F0F4u, 0x15F0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F0FCu;
label_15f0fc:
    // 0x15f0fc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x15f0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15f100: 0xc0599a4  jal         func_166690
    ctx->pc = 0x15F100u;
    SET_GPR_U32(ctx, 31, 0x15F108u);
    ctx->pc = 0x15F104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F100u;
    // 0x15f104: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x15F100u, 0x15F108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F108u;
label_15f108:
    // 0x15f108: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x15F108u;
    SET_GPR_U32(ctx, 31, 0x15F110u);
    ctx->pc = 0x15F10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F108u;
    // 0x15f10c: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x15F108u, 0x15F110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F110u;
label_15f110:
    // 0x15f110: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x15F110u;
    SET_GPR_U32(ctx, 31, 0x15F118u);
    ctx->pc = 0x15F114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F110u;
    // 0x15f114: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x15F110u, 0x15F118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F118u;
label_15f118:
    // 0x15f118: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x15f118u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x15f11c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x15f11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x15f120: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x15f120u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x15f124: 0x12200083  beqz        $s1, . + 4 + (0x83 << 2)
    ctx->pc = 0x15F124u;
    {
        const bool branch_taken_0x15f124 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F124u;
        // 0x15f128: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f124) {
            ctx->pc = 0x15F334u;
            goto label_15f334;
        }
    }
    ctx->pc = 0x15F12Cu;
    // 0x15f12c: 0xc0510c8  jal         func_144320
    ctx->pc = 0x15F12Cu;
    SET_GPR_U32(ctx, 31, 0x15F134u);
    ctx->pc = 0x15F130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F12Cu;
    // 0x15f130: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x15F12Cu, 0x15F134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F134u;
label_15f134:
    // 0x15f134: 0xc057154  jal         func_15C550
    ctx->pc = 0x15F134u;
    SET_GPR_U32(ctx, 31, 0x15F13Cu);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x15F134u, 0x15F13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F13Cu;
label_15f13c:
    // 0x15f13c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x15F13Cu;
    SET_GPR_U32(ctx, 31, 0x15F144u);
    ctx->pc = 0x15F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F13Cu;
    // 0x15f140: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x15F13Cu, 0x15F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F144u;
label_15f144:
    // 0x15f144: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15f144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f148: 0xc050a90  jal         func_142A40
    ctx->pc = 0x15F148u;
    SET_GPR_U32(ctx, 31, 0x15F150u);
    ctx->pc = 0x15F14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F148u;
    // 0x15f14c: 0x26040130  addiu       $a0, $s0, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x15F148u, 0x15F150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F150u;
label_15f150:
    // 0x15f150: 0xae00185c  sw          $zero, 0x185C($s0)
    ctx->pc = 0x15f150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6236), GPR_U32(ctx, 0));
    // 0x15f154: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x15F154u;
    SET_GPR_U32(ctx, 31, 0x15F15Cu);
    ctx->pc = 0x15F158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F154u;
    // 0x15f158: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x15F154u, 0x15F15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F15Cu;
label_15f15c:
    // 0x15f15c: 0xc044706  jal         func_111C18
    ctx->pc = 0x15F15Cu;
    SET_GPR_U32(ctx, 31, 0x15F164u);
    ctx->pc = 0x15F160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F15Cu;
    // 0x15f160: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x15F15Cu, 0x15F164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F164u;
label_15f164:
    // 0x15f164: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x15f164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f168: 0xc0500c4  jal         func_140310
    ctx->pc = 0x15F168u;
    SET_GPR_U32(ctx, 31, 0x15F170u);
    ctx->pc = 0x15F16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F168u;
    // 0x15f16c: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x15F168u, 0x15F170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F170u;
label_15f170:
    // 0x15f170: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x15f170u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x15f174: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x15f174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x15f178: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x15F178u;
    {
        const bool branch_taken_0x15f178 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F178u;
        // 0x15f17c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f178) {
            ctx->pc = 0x15F1B4u;
            goto label_15f1b4;
        }
    }
    ctx->pc = 0x15F180u;
    // 0x15f180: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x15f180u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f184: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x15f184u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15f188:
    // 0x15f188: 0xc0599dc  jal         func_166770
    ctx->pc = 0x15F188u;
    SET_GPR_U32(ctx, 31, 0x15F190u);
    ctx->pc = 0x15F18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F188u;
    // 0x15f18c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x15F188u, 0x15F190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F190u;
label_15f190:
    // 0x15f190: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x15f190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x15f194: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x15f194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x15f198: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x15f198u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x15f19c: 0x26940050  addiu       $s4, $s4, 0x50
    ctx->pc = 0x15f19cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    // 0x15f1a0: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x15f1a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x15f1a4: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x15f1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x15f1a8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x15f1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x15f1ac: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x15F1ACu;
    {
        const bool branch_taken_0x15f1ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15F1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F1ACu;
        // 0x15f1b0: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f1ac) {
            ctx->pc = 0x15F188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15f188;
        }
    }
    ctx->pc = 0x15F1B4u;
label_15f1b4:
    // 0x15f1b4: 0x0  nop
    ctx->pc = 0x15f1b4u;
    // NOP
    // 0x15f1b8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x15F1B8u;
    SET_GPR_U32(ctx, 31, 0x15F1C0u);
    ctx->pc = 0x15F1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F1B8u;
    // 0x15f1bc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x15F1B8u, 0x15F1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F1C0u;
label_15f1c0:
    // 0x15f1c0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x15f1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x15f1c4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x15f1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x15f1c8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x15F1C8u;
    {
        const bool branch_taken_0x15f1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f1c8) {
            ctx->pc = 0x15F254u;
            goto label_15f254;
        }
    }
    ctx->pc = 0x15F1D0u;
    // 0x15f1d0: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x15F1D0u;
    SET_GPR_U32(ctx, 31, 0x15F1D8u);
    ctx->pc = 0x15F1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F1D0u;
    // 0x15f1d4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x15F1D0u, 0x15F1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F1D8u;
label_15f1d8:
    // 0x15f1d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15f1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f1dc: 0xc044710  jal         func_111C40
    ctx->pc = 0x15F1DCu;
    SET_GPR_U32(ctx, 31, 0x15F1E4u);
    ctx->pc = 0x15F1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F1DCu;
    // 0x15f1e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x15F1DCu, 0x15F1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F1E4u;
label_15f1e4:
    // 0x15f1e4: 0xa6000118  sh          $zero, 0x118($s0)
    ctx->pc = 0x15f1e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 280), (uint16_t)GPR_U32(ctx, 0));
    // 0x15f1e8: 0x162023  negu        $a0, $s6
    ctx->pc = 0x15f1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 22)));
    // 0x15f1ec: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x15f1ecu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15f1f0: 0x131823  negu        $v1, $s3
    ctx->pc = 0x15f1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x15f1f4: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x15f1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15f1f8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x15f1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15f1fc: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x15f1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x15f200: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x15f200u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x15f204: 0xa6060122  sh          $a2, 0x122($s0)
    ctx->pc = 0x15f204u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 290), (uint16_t)GPR_U32(ctx, 6));
    // 0x15f208: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x15f208u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x15f20c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x15f20cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x15f210: 0xa6060124  sh          $a2, 0x124($s0)
    ctx->pc = 0x15f210u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 292), (uint16_t)GPR_U32(ctx, 6));
    // 0x15f214: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x15f214u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x15f218: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x15f218u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15f21c: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x15f21cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x15f220: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x15f220u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x15f224: 0xa6060126  sh          $a2, 0x126($s0)
    ctx->pc = 0x15f224u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 294), (uint16_t)GPR_U32(ctx, 6));
    // 0x15f228: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x15f228u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x15f22c: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x15f22cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x15f230: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x15f230u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x15f234: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x15f234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15f238: 0xa6020128  sh          $v0, 0x128($s0)
    ctx->pc = 0x15f238u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 296), (uint16_t)GPR_U32(ctx, 2));
    // 0x15f23c: 0xa605011a  sh          $a1, 0x11A($s0)
    ctx->pc = 0x15f23cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 282), (uint16_t)GPR_U32(ctx, 5));
    // 0x15f240: 0xa604011c  sh          $a0, 0x11C($s0)
    ctx->pc = 0x15f240u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 284), (uint16_t)GPR_U32(ctx, 4));
    // 0x15f244: 0xa600012a  sh          $zero, 0x12A($s0)
    ctx->pc = 0x15f244u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 298), (uint16_t)GPR_U32(ctx, 0));
    // 0x15f248: 0xa200012c  sb          $zero, 0x12C($s0)
    ctx->pc = 0x15f248u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 300), (uint8_t)GPR_U32(ctx, 0));
    // 0x15f24c: 0xa200012d  sb          $zero, 0x12D($s0)
    ctx->pc = 0x15f24cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 301), (uint8_t)GPR_U32(ctx, 0));
    // 0x15f250: 0xa603012e  sh          $v1, 0x12E($s0)
    ctx->pc = 0x15f250u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 302), (uint16_t)GPR_U32(ctx, 3));
label_15f254:
    // 0x15f254: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x15f254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x15f258: 0x3403fef0  ori         $v1, $zero, 0xFEF0
    ctx->pc = 0x15f258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65264);
    // 0x15f25c: 0xa7a20082  sh          $v0, 0x82($sp)
    ctx->pc = 0x15f25cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 130), (uint16_t)GPR_U32(ctx, 2));
    // 0x15f260: 0x24020120  addiu       $v0, $zero, 0x120
    ctx->pc = 0x15f260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x15f264: 0xa7a30080  sh          $v1, 0x80($sp)
    ctx->pc = 0x15f264u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 3));
    // 0x15f268: 0xa7a20088  sh          $v0, 0x88($sp)
    ctx->pc = 0x15f268u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x15f26c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15f26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15f270: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x15f270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x15f274: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x15f274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
    // 0x15f278: 0xa7a2008a  sh          $v0, 0x8A($sp)
    ctx->pc = 0x15f278u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 138), (uint16_t)GPR_U32(ctx, 2));
    // 0x15f27c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x15f27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x15f280: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x15f280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    // 0x15f284: 0xc04665c  jal         func_119970
    ctx->pc = 0x15F284u;
    SET_GPR_U32(ctx, 31, 0x15F28Cu);
    ctx->pc = 0x15F288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F284u;
    // 0x15f288: 0xa7a20090  sh          $v0, 0x90($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x15F284u, 0x15F28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F28Cu;
label_15f28c:
    // 0x15f28c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F28Cu;
    {
        const bool branch_taken_0x15f28c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x15F290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F28Cu;
        // 0x15f290: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f28c) {
            ctx->pc = 0x15F29Cu;
            goto label_15f29c;
        }
    }
    ctx->pc = 0x15F294u;
    // 0x15f294: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15f294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15f298: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x15f298u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_15f29c:
    // 0x15f29c: 0x24620068  addiu       $v0, $v1, 0x68
    ctx->pc = 0x15f29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 104));
    // 0x15f2a0: 0xa7a20092  sh          $v0, 0x92($sp)
    ctx->pc = 0x15f2a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 146), (uint16_t)GPR_U32(ctx, 2));
    // 0x15f2a4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15f2a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15f2a8: 0x24020257  addiu       $v0, $zero, 0x257
    ctx->pc = 0x15f2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 599));
    // 0x15f2ac: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x15f2acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
    // 0x15f2b0: 0xc04665c  jal         func_119970
    ctx->pc = 0x15F2B0u;
    SET_GPR_U32(ctx, 31, 0x15F2B8u);
    ctx->pc = 0x15F2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F2B0u;
    // 0x15f2b4: 0xa7a20098  sh          $v0, 0x98($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x15F2B0u, 0x15F2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F2B8u;
label_15f2b8:
    // 0x15f2b8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15F2B8u;
    {
        const bool branch_taken_0x15f2b8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x15F2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F2B8u;
        // 0x15f2bc: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f2b8) {
            ctx->pc = 0x15F2C8u;
            goto label_15f2c8;
        }
    }
    ctx->pc = 0x15F2C0u;
    // 0x15f2c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15f2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x15f2c4: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x15f2c4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_15f2c8:
    // 0x15f2c8: 0x246200b4  addiu       $v0, $v1, 0xB4
    ctx->pc = 0x15f2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 180));
    // 0x15f2cc: 0xa7a2009a  sh          $v0, 0x9A($sp)
    ctx->pc = 0x15f2ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 154), (uint16_t)GPR_U32(ctx, 2));
    // 0x15f2d0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15f2d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15f2d4: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x15f2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x15f2d8: 0xafa3009c  sw          $v1, 0x9C($sp)
    ctx->pc = 0x15f2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
    // 0x15f2dc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x15F2DCu;
    SET_GPR_U32(ctx, 31, 0x15F2E4u);
    ctx->pc = 0x15F2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F2DCu;
    // 0x15f2e0: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x15F2DCu, 0x15F2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F2E4u;
label_15f2e4:
    // 0x15f2e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15f2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f2e8: 0x26040818  addiu       $a0, $s0, 0x818
    ctx->pc = 0x15f2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2072));
    // 0x15f2ec: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x15f2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x15f2f0: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x15f2f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x15f2f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x15f2f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f2f8: 0xc07dc74  jal         func_1F71D0
    ctx->pc = 0x15F2F8u;
    SET_GPR_U32(ctx, 31, 0x15F300u);
    ctx->pc = 0x15F2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F2F8u;
    // 0x15f2fc: 0x27a900a8  addiu       $t1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F71D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F71D0u, 0x15F2F8u, 0x15F300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F300u;
label_15f300:
    // 0x15f300: 0x8e051858  lw          $a1, 0x1858($s0)
    ctx->pc = 0x15f300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6232)));
    // 0x15f304: 0xc07dc94  jal         func_1F7250
    ctx->pc = 0x15F304u;
    SET_GPR_U32(ctx, 31, 0x15F30Cu);
    ctx->pc = 0x15F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F304u;
    // 0x15f308: 0x26040818  addiu       $a0, $s0, 0x818 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7250u, 0x15F304u, 0x15F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F30Cu;
label_15f30c:
    // 0x15f30c: 0x26040154  addiu       $a0, $s0, 0x154
    ctx->pc = 0x15f30cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 340));
    // 0x15f310: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x15f310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x15f314: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x15f314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f318: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x15f318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15f31c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x15f31cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15f320: 0xc052e24  jal         func_14B890
    ctx->pc = 0x15F320u;
    SET_GPR_U32(ctx, 31, 0x15F328u);
    ctx->pc = 0x15F324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F320u;
    // 0x15f324: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x15F320u, 0x15F328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F328u;
label_15f328:
    // 0x15f328: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15f328u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15f32c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15F32Cu;
    SET_GPR_U32(ctx, 31, 0x15F334u);
    ctx->pc = 0x15F330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F32Cu;
    // 0x15f330: 0x2484eec0  addiu       $a0, $a0, -0x1140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15F32Cu, 0x15F334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F334u;
label_15f334:
    // 0x15f334: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x15f334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x15f338: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x15f338u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15f33c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x15f33cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15f340: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x15f340u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15f344: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x15f344u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15f348: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15f348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15f34c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15f34cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f350: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15f350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f354: 0x3e00008  jr          $ra
    ctx->pc = 0x15F354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F354u;
        // 0x15f358: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F35Cu;
    // 0x15f35c: 0x0  nop
    ctx->pc = 0x15f35cu;
    // NOP
    ctx->pc = 0x15f360u;
}
