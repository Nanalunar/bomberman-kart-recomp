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

// Function: sub_001E6760
// Address: 0x1e6760 - 0x1e69a0
void sub_001E6760_0x1e6760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6760_0x1e6760");
#endif

    switch (ctx->pc) {
        case 0x1e6790u: goto label_1e6790;
        case 0x1e6798u: goto label_1e6798;
        case 0x1e67a0u: goto label_1e67a0;
        case 0x1e67a8u: goto label_1e67a8;
        case 0x1e67b4u: goto label_1e67b4;
        case 0x1e67c0u: goto label_1e67c0;
        case 0x1e67ccu: goto label_1e67cc;
        case 0x1e67e0u: goto label_1e67e0;
        case 0x1e67ecu: goto label_1e67ec;
        case 0x1e67f4u: goto label_1e67f4;
        case 0x1e67fcu: goto label_1e67fc;
        case 0x1e6808u: goto label_1e6808;
        case 0x1e6820u: goto label_1e6820;
        case 0x1e6828u: goto label_1e6828;
        case 0x1e6858u: goto label_1e6858;
        case 0x1e6864u: goto label_1e6864;
        case 0x1e686cu: goto label_1e686c;
        case 0x1e6874u: goto label_1e6874;
        case 0x1e6880u: goto label_1e6880;
        case 0x1e6898u: goto label_1e6898;
        case 0x1e68a0u: goto label_1e68a0;
        case 0x1e68d0u: goto label_1e68d0;
        case 0x1e68e8u: goto label_1e68e8;
        case 0x1e68f4u: goto label_1e68f4;
        case 0x1e6978u: goto label_1e6978;
        default: break;
    }

    ctx->pc = 0x1e6760u;

    // 0x1e6760: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1e6760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1e6764: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1e6764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1e6768: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e6768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e676c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e676cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e6770: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e6770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e6774: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e6774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e6778: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e6778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e677c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e677cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e6780: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e6784: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1e6784u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6788: 0xc046658  jal         func_119960
    ctx->pc = 0x1E6788u;
    SET_GPR_U32(ctx, 31, 0x1E6790u);
    ctx->pc = 0x1E678Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6788u;
    // 0x1e678c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1E6788u, 0x1E6790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6790u;
label_1e6790:
    // 0x1e6790: 0xc04665c  jal         func_119970
    ctx->pc = 0x1E6790u;
    SET_GPR_U32(ctx, 31, 0x1E6798u);
    ctx->pc = 0x1E6794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6790u;
    // 0x1e6794: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1E6790u, 0x1E6798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6798u;
label_1e6798:
    // 0x1e6798: 0xc05d884  jal         func_176210
    ctx->pc = 0x1E6798u;
    SET_GPR_U32(ctx, 31, 0x1E67A0u);
    ctx->pc = 0x1E679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6798u;
    // 0x1e679c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176210u, 0x1E6798u, 0x1E67A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E67A0u;
label_1e67a0:
    // 0x1e67a0: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1E67A0u;
    SET_GPR_U32(ctx, 31, 0x1E67A8u);
    ctx->pc = 0x1E67A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E67A0u;
    // 0x1e67a4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1E67A0u, 0x1E67A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E67A8u;
label_1e67a8:
    // 0x1e67a8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1e67a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1e67ac: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1E67ACu;
    SET_GPR_U32(ctx, 31, 0x1E67B4u);
    ctx->pc = 0x1E67B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E67ACu;
    // 0x1e67b0: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1E67ACu, 0x1E67B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E67B4u;
label_1e67b4:
    // 0x1e67b4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1e67b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1e67b8: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1E67B8u;
    SET_GPR_U32(ctx, 31, 0x1E67C0u);
    ctx->pc = 0x1E67BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E67B8u;
    // 0x1e67bc: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1E67B8u, 0x1E67C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E67C0u;
label_1e67c0:
    // 0x1e67c0: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1e67c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1e67c4: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1E67C4u;
    SET_GPR_U32(ctx, 31, 0x1E67CCu);
    ctx->pc = 0x1E67C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E67C4u;
    // 0x1e67c8: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1E67C4u, 0x1E67CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E67CCu;
label_1e67cc:
    // 0x1e67cc: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1e67ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1e67d0: 0x12200069  beqz        $s1, . + 4 + (0x69 << 2)
    ctx->pc = 0x1E67D0u;
    {
        const bool branch_taken_0x1e67d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E67D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E67D0u;
        // 0x1e67d4: 0x3c041012  lui         $a0, 0x1012 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4114 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e67d0) {
            ctx->pc = 0x1E6978u;
            goto label_1e6978;
        }
    }
    ctx->pc = 0x1E67D8u;
    // 0x1e67d8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1E67D8u;
    SET_GPR_U32(ctx, 31, 0x1E67E0u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1E67D8u, 0x1E67E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E67E0u;
label_1e67e0:
    // 0x1e67e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e67e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e67e4: 0xc050a90  jal         func_142A40
    ctx->pc = 0x1E67E4u;
    SET_GPR_U32(ctx, 31, 0x1E67ECu);
    ctx->pc = 0x1E67E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E67E4u;
    // 0x1e67e8: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x1E67E4u, 0x1E67ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E67ECu;
label_1e67ec:
    // 0x1e67ec: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1E67ECu;
    SET_GPR_U32(ctx, 31, 0x1E67F4u);
    ctx->pc = 0x1E67F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E67ECu;
    // 0x1e67f0: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1E67ECu, 0x1E67F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E67F4u;
label_1e67f4:
    // 0x1e67f4: 0xc044706  jal         func_111C18
    ctx->pc = 0x1E67F4u;
    SET_GPR_U32(ctx, 31, 0x1E67FCu);
    ctx->pc = 0x1E67F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E67F4u;
    // 0x1e67f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1E67F4u, 0x1E67FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E67FCu;
label_1e67fc:
    // 0x1e67fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e67fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6800: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1E6800u;
    SET_GPR_U32(ctx, 31, 0x1E6808u);
    ctx->pc = 0x1E6804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6800u;
    // 0x1e6804: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1E6800u, 0x1E6808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6808u;
label_1e6808:
    // 0x1e6808: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1e6808u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e680c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1e680cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1e6810: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1E6810u;
    {
        const bool branch_taken_0x1e6810 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6810u;
        // 0x1e6814: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6810) {
            ctx->pc = 0x1E684Cu;
            goto label_1e684c;
        }
    }
    ctx->pc = 0x1E6818u;
    // 0x1e6818: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1e6818u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e681c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1e681cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6820:
    // 0x1e6820: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1E6820u;
    SET_GPR_U32(ctx, 31, 0x1E6828u);
    ctx->pc = 0x1E6824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6820u;
    // 0x1e6824: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1E6820u, 0x1E6828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6828u;
label_1e6828:
    // 0x1e6828: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1e6828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1e682c: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x1e682cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1e6830: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e6830u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e6834: 0x26b50050  addiu       $s5, $s5, 0x50
    ctx->pc = 0x1e6834u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
    // 0x1e6838: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x1e6838u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1e683c: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x1e683cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x1e6840: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1e6840u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1e6844: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E6844u;
    {
        const bool branch_taken_0x1e6844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6844u;
        // 0x1e6848: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6844) {
            ctx->pc = 0x1E6820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6820;
        }
    }
    ctx->pc = 0x1E684Cu;
label_1e684c:
    // 0x1e684c: 0x0  nop
    ctx->pc = 0x1e684cu;
    // NOP
    // 0x1e6850: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1E6850u;
    SET_GPR_U32(ctx, 31, 0x1E6858u);
    ctx->pc = 0x1E6854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6850u;
    // 0x1e6854: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1E6850u, 0x1E6858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6858u;
label_1e6858:
    // 0x1e6858: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e6858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e685c: 0xc050a90  jal         func_142A40
    ctx->pc = 0x1E685Cu;
    SET_GPR_U32(ctx, 31, 0x1E6864u);
    ctx->pc = 0x1E6860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E685Cu;
    // 0x1e6860: 0x26040978  addiu       $a0, $s0, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x1E685Cu, 0x1E6864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6864u;
label_1e6864:
    // 0x1e6864: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1E6864u;
    SET_GPR_U32(ctx, 31, 0x1E686Cu);
    ctx->pc = 0x1E6868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6864u;
    // 0x1e6868: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1E6864u, 0x1E686Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E686Cu;
label_1e686c:
    // 0x1e686c: 0xc044706  jal         func_111C18
    ctx->pc = 0x1E686Cu;
    SET_GPR_U32(ctx, 31, 0x1E6874u);
    ctx->pc = 0x1E6870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E686Cu;
    // 0x1e6870: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1E686Cu, 0x1E6874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6874u;
label_1e6874:
    // 0x1e6874: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1e6874u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6878: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1E6878u;
    SET_GPR_U32(ctx, 31, 0x1E6880u);
    ctx->pc = 0x1E687Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6878u;
    // 0x1e687c: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1E6878u, 0x1E6880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6880u;
label_1e6880:
    // 0x1e6880: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x1e6880u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1e6884: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x1e6884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x1e6888: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1E6888u;
    {
        const bool branch_taken_0x1e6888 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6888u;
        // 0x1e688c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6888) {
            ctx->pc = 0x1E68C4u;
            goto label_1e68c4;
        }
    }
    ctx->pc = 0x1E6890u;
    // 0x1e6890: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e6890u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6894: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e6894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6898:
    // 0x1e6898: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1E6898u;
    SET_GPR_U32(ctx, 31, 0x1E68A0u);
    ctx->pc = 0x1E689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6898u;
    // 0x1e689c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1E6898u, 0x1E68A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E68A0u;
label_1e68a0:
    // 0x1e68a0: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x1e68a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1e68a4: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x1e68a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1e68a8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1e68a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1e68ac: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x1e68acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1e68b0: 0x2d5102a  slt         $v0, $s6, $s5
    ctx->pc = 0x1e68b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1e68b4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1e68b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1e68b8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1e68b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1e68bc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E68BCu;
    {
        const bool branch_taken_0x1e68bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E68C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E68BCu;
        // 0x1e68c0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e68bc) {
            ctx->pc = 0x1E6898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6898;
        }
    }
    ctx->pc = 0x1E68C4u;
label_1e68c4:
    // 0x1e68c4: 0x0  nop
    ctx->pc = 0x1e68c4u;
    // NOP
    // 0x1e68c8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1E68C8u;
    SET_GPR_U32(ctx, 31, 0x1E68D0u);
    ctx->pc = 0x1E68CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E68C8u;
    // 0x1e68cc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1E68C8u, 0x1E68D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E68D0u;
label_1e68d0:
    // 0x1e68d0: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x1e68d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x1e68d4: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x1e68d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x1e68d8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E68D8u;
    {
        const bool branch_taken_0x1e68d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e68d8) {
            ctx->pc = 0x1E6964u;
            goto label_1e6964;
        }
    }
    ctx->pc = 0x1E68E0u;
    // 0x1e68e0: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1E68E0u;
    SET_GPR_U32(ctx, 31, 0x1E68E8u);
    ctx->pc = 0x1E68E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E68E0u;
    // 0x1e68e4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1E68E0u, 0x1E68E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E68E8u;
label_1e68e8:
    // 0x1e68e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e68e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e68ec: 0xc044710  jal         func_111C40
    ctx->pc = 0x1E68ECu;
    SET_GPR_U32(ctx, 31, 0x1E68F4u);
    ctx->pc = 0x1E68F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E68ECu;
    // 0x1e68f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x1E68ECu, 0x1E68F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E68F4u;
label_1e68f4:
    // 0x1e68f4: 0xa6000960  sh          $zero, 0x960($s0)
    ctx->pc = 0x1e68f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2400), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e68f8: 0x132023  negu        $a0, $s3
    ctx->pc = 0x1e68f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x1e68fc: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x1e68fcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e6900: 0x141823  negu        $v1, $s4
    ctx->pc = 0x1e6900u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 20)));
    // 0x1e6904: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x1e6904u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1e6908: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1e6908u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e690c: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1e690cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1e6910: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1e6910u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e6914: 0xa606096a  sh          $a2, 0x96A($s0)
    ctx->pc = 0x1e6914u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2410), (uint16_t)GPR_U32(ctx, 6));
    // 0x1e6918: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x1e6918u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1e691c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1e691cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e6920: 0xa606096c  sh          $a2, 0x96C($s0)
    ctx->pc = 0x1e6920u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2412), (uint16_t)GPR_U32(ctx, 6));
    // 0x1e6924: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x1e6924u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e6928: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x1e6928u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e692c: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x1e692cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1e6930: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1e6930u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1e6934: 0xa606096e  sh          $a2, 0x96E($s0)
    ctx->pc = 0x1e6934u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2414), (uint16_t)GPR_U32(ctx, 6));
    // 0x1e6938: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x1e6938u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1e693c: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x1e693cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1e6940: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x1e6940u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1e6944: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1e6944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1e6948: 0xa6020970  sh          $v0, 0x970($s0)
    ctx->pc = 0x1e6948u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2416), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e694c: 0xa6050962  sh          $a1, 0x962($s0)
    ctx->pc = 0x1e694cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2402), (uint16_t)GPR_U32(ctx, 5));
    // 0x1e6950: 0xa6040964  sh          $a0, 0x964($s0)
    ctx->pc = 0x1e6950u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2404), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e6954: 0xa6000972  sh          $zero, 0x972($s0)
    ctx->pc = 0x1e6954u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2418), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e6958: 0xa2000974  sb          $zero, 0x974($s0)
    ctx->pc = 0x1e6958u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2420), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e695c: 0xa2000975  sb          $zero, 0x975($s0)
    ctx->pc = 0x1e695cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2421), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e6960: 0xa6030976  sh          $v1, 0x976($s0)
    ctx->pc = 0x1e6960u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2422), (uint16_t)GPR_U32(ctx, 3));
label_1e6964:
    // 0x1e6964: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e6964u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e6968: 0xae001068  sw          $zero, 0x1068($s0)
    ctx->pc = 0x1e6968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4200), GPR_U32(ctx, 0));
    // 0x1e696c: 0x24845d00  addiu       $a0, $a0, 0x5D00
    ctx->pc = 0x1e696cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23808));
    // 0x1e6970: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1E6970u;
    SET_GPR_U32(ctx, 31, 0x1E6978u);
    ctx->pc = 0x1E6974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6970u;
    // 0x1e6974: 0xae00106c  sw          $zero, 0x106C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4204), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1E6970u, 0x1E6978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6978u;
label_1e6978:
    // 0x1e6978: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1e6978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e697c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e697cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e6980: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e6980u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e6984: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e6984u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e6988: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e6988u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e698c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e698cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e6990: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e6990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6994: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6998: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6998u;
        // 0x1e699c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E69A0u;
}
