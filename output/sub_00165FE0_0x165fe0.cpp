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

// Function: sub_00165FE0
// Address: 0x165fe0 - 0x1661e0
void sub_00165FE0_0x165fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165FE0_0x165fe0");
#endif

    switch (ctx->pc) {
        case 0x166020u: goto label_166020;
        case 0x166028u: goto label_166028;
        case 0x166030u: goto label_166030;
        case 0x16603cu: goto label_16603c;
        case 0x166044u: goto label_166044;
        case 0x16604cu: goto label_16604c;
        case 0x166058u: goto label_166058;
        case 0x166060u: goto label_166060;
        case 0x166068u: goto label_166068;
        case 0x166074u: goto label_166074;
        case 0x166154u: goto label_166154;
        case 0x16615cu: goto label_16615c;
        case 0x166164u: goto label_166164;
        case 0x166178u: goto label_166178;
        case 0x166190u: goto label_166190;
        case 0x1661b8u: goto label_1661b8;
        default: break;
    }

    ctx->pc = 0x165fe0u;

    // 0x165fe0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x165fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x165fe4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x165fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x165fe8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x165fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x165fec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x165fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x165ff0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x165ff0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165ff4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x165ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x165ff8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x165ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x165ffc: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x165ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x166000: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x166000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166004: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x166004u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x166008: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x166008u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x16600c: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x16600cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x166010: 0xaca00018  sw          $zero, 0x18($a1)
    ctx->pc = 0x166010u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 0));
    // 0x166014: 0xaca01720  sw          $zero, 0x1720($a1)
    ctx->pc = 0x166014u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 5920), GPR_U32(ctx, 0));
    // 0x166018: 0xc058e9c  jal         func_163A70
    ctx->pc = 0x166018u;
    SET_GPR_U32(ctx, 31, 0x166020u);
    ctx->pc = 0x16601Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166018u;
    // 0x16601c: 0xaca01724  sw          $zero, 0x1724($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 5924), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163A70u, 0x166018u, 0x166020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166020u;
label_166020:
    // 0x166020: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x166020u;
    SET_GPR_U32(ctx, 31, 0x166028u);
    ctx->pc = 0x166024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166020u;
    // 0x166024: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x166020u, 0x166028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166028u;
label_166028:
    // 0x166028: 0xc044706  jal         func_111C18
    ctx->pc = 0x166028u;
    SET_GPR_U32(ctx, 31, 0x166030u);
    ctx->pc = 0x16602Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166028u;
    // 0x16602c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x166028u, 0x166030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166030u;
label_166030:
    // 0x166030: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x166030u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x166034: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x166034u;
    {
        const bool branch_taken_0x166034 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x166038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166034u;
        // 0x166038: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166034) {
            ctx->pc = 0x166170u;
            goto label_166170;
        }
    }
    ctx->pc = 0x16603Cu;
label_16603c:
    // 0x16603c: 0xc058e9c  jal         func_163A70
    ctx->pc = 0x16603Cu;
    SET_GPR_U32(ctx, 31, 0x166044u);
    ctx->pc = 0x163A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163A70u, 0x16603Cu, 0x166044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166044u;
label_166044:
    // 0x166044: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x166044u;
    SET_GPR_U32(ctx, 31, 0x16604Cu);
    ctx->pc = 0x166048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166044u;
    // 0x166048: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x166044u, 0x16604Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16604Cu;
label_16604c:
    // 0x16604c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16604cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166050: 0xc04470a  jal         func_111C28
    ctx->pc = 0x166050u;
    SET_GPR_U32(ctx, 31, 0x166058u);
    ctx->pc = 0x166054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166050u;
    // 0x166054: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C28u, 0x166050u, 0x166058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166058u;
label_166058:
    // 0x166058: 0xc058e9c  jal         func_163A70
    ctx->pc = 0x166058u;
    SET_GPR_U32(ctx, 31, 0x166060u);
    ctx->pc = 0x16605Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166058u;
    // 0x16605c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163A70u, 0x166058u, 0x166060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166060u;
label_166060:
    // 0x166060: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x166060u;
    SET_GPR_U32(ctx, 31, 0x166068u);
    ctx->pc = 0x166064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166060u;
    // 0x166064: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x166060u, 0x166068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166068u;
label_166068:
    // 0x166068: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x166068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16606c: 0xc044710  jal         func_111C40
    ctx->pc = 0x16606Cu;
    SET_GPR_U32(ctx, 31, 0x166074u);
    ctx->pc = 0x166070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16606Cu;
    // 0x166070: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x16606Cu, 0x166074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166074u;
label_166074:
    // 0x166074: 0x3c03fff8  lui         $v1, 0xFFF8
    ctx->pc = 0x166074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65528 << 16));
    // 0x166078: 0xde250040  ld          $a1, 0x40($s1)
    ctx->pc = 0x166078u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x16607c: 0x3464001f  ori         $a0, $v1, 0x1F
    ctx->pc = 0x16607cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)31);
    // 0x166080: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x166080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x166084: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x166084u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x166088: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x166088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x16608c: 0x3463c000  ori         $v1, $v1, 0xC000
    ctx->pc = 0x16608cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x166090: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x166090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x166094: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x166094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x166098: 0xfe230040  sd          $v1, 0x40($s1)
    ctx->pc = 0x166098u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 64), GPR_U64(ctx, 3));
    // 0x16609c: 0xde230040  ld          $v1, 0x40($s1)
    ctx->pc = 0x16609cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1660a0: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x1660a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
    // 0x1660a4: 0xfe230040  sd          $v1, 0x40($s1)
    ctx->pc = 0x1660a4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 64), GPR_U64(ctx, 3));
    // 0x1660a8: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x1660a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1660ac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1660ACu;
    {
        const bool branch_taken_0x1660ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1660ac) {
            ctx->pc = 0x1660CCu;
            goto label_1660cc;
        }
    }
    ctx->pc = 0x1660B4u;
    // 0x1660b4: 0xde230040  ld          $v1, 0x40($s1)
    ctx->pc = 0x1660b4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1660b8: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x1660b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x1660bc: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1660bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1660c0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1660c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1660c4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1660c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1660c8: 0xfe220040  sd          $v0, 0x40($s1)
    ctx->pc = 0x1660c8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 64), GPR_U64(ctx, 2));
label_1660cc:
    // 0x1660cc: 0x0  nop
    ctx->pc = 0x1660ccu;
    // NOP
    // 0x1660d0: 0xde240020  ld          $a0, 0x20($s1)
    ctx->pc = 0x1660d0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1660d4: 0x3c03ffc0  lui         $v1, 0xFFC0
    ctx->pc = 0x1660d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65472 << 16));
    // 0x1660d8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1660d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1660dc: 0x346300fc  ori         $v1, $v1, 0xFC
    ctx->pc = 0x1660dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)252);
    // 0x1660e0: 0x2723021  addu        $a2, $s3, $s2
    ctx->pc = 0x1660e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1660e4: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1660e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1660e8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1660e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1660ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1660ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1660f0: 0x26520050  addiu       $s2, $s2, 0x50
    ctx->pc = 0x1660f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x1660f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1660f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1660f8: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1660f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1660fc: 0xfe220020  sd          $v0, 0x20($s1)
    ctx->pc = 0x1660fcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 2));
    // 0x166100: 0xde250000  ld          $a1, 0x0($s1)
    ctx->pc = 0x166100u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x166104: 0xde240008  ld          $a0, 0x8($s1)
    ctx->pc = 0x166104u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x166108: 0xde230010  ld          $v1, 0x10($s1)
    ctx->pc = 0x166108u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x16610c: 0xde220018  ld          $v0, 0x18($s1)
    ctx->pc = 0x16610cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x166110: 0xfcc50320  sd          $a1, 0x320($a2)
    ctx->pc = 0x166110u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 800), GPR_U64(ctx, 5));
    // 0x166114: 0xfcc40328  sd          $a0, 0x328($a2)
    ctx->pc = 0x166114u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 808), GPR_U64(ctx, 4));
    // 0x166118: 0xfcc30330  sd          $v1, 0x330($a2)
    ctx->pc = 0x166118u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 816), GPR_U64(ctx, 3));
    // 0x16611c: 0xfcc20338  sd          $v0, 0x338($a2)
    ctx->pc = 0x16611cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 824), GPR_U64(ctx, 2));
    // 0x166120: 0xde250020  ld          $a1, 0x20($s1)
    ctx->pc = 0x166120u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x166124: 0xde240028  ld          $a0, 0x28($s1)
    ctx->pc = 0x166124u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x166128: 0xde230030  ld          $v1, 0x30($s1)
    ctx->pc = 0x166128u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x16612c: 0xde220038  ld          $v0, 0x38($s1)
    ctx->pc = 0x16612cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x166130: 0xfcc50340  sd          $a1, 0x340($a2)
    ctx->pc = 0x166130u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 832), GPR_U64(ctx, 5));
    // 0x166134: 0xfcc40348  sd          $a0, 0x348($a2)
    ctx->pc = 0x166134u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 840), GPR_U64(ctx, 4));
    // 0x166138: 0xfcc30350  sd          $v1, 0x350($a2)
    ctx->pc = 0x166138u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 848), GPR_U64(ctx, 3));
    // 0x16613c: 0xfcc20358  sd          $v0, 0x358($a2)
    ctx->pc = 0x16613cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 856), GPR_U64(ctx, 2));
    // 0x166140: 0xde230040  ld          $v1, 0x40($s1)
    ctx->pc = 0x166140u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x166144: 0xde220048  ld          $v0, 0x48($s1)
    ctx->pc = 0x166144u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x166148: 0xfcc30360  sd          $v1, 0x360($a2)
    ctx->pc = 0x166148u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 864), GPR_U64(ctx, 3));
    // 0x16614c: 0xc058e9c  jal         func_163A70
    ctx->pc = 0x16614Cu;
    SET_GPR_U32(ctx, 31, 0x166154u);
    ctx->pc = 0x166150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16614Cu;
    // 0x166150: 0xfcc20368  sd          $v0, 0x368($a2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 6), 872), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163A70u, 0x16614Cu, 0x166154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166154u;
label_166154:
    // 0x166154: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x166154u;
    SET_GPR_U32(ctx, 31, 0x16615Cu);
    ctx->pc = 0x166158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166154u;
    // 0x166158: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x166154u, 0x16615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16615Cu;
label_16615c:
    // 0x16615c: 0xc044706  jal         func_111C18
    ctx->pc = 0x16615Cu;
    SET_GPR_U32(ctx, 31, 0x166164u);
    ctx->pc = 0x166160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16615Cu;
    // 0x166160: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x16615Cu, 0x166164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166164u;
label_166164:
    // 0x166164: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x166164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x166168: 0x1440ffb4  bnez        $v0, . + 4 + (-0x4C << 2)
    ctx->pc = 0x166168u;
    {
        const bool branch_taken_0x166168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x166168) {
            ctx->pc = 0x16603Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16603c;
        }
    }
    ctx->pc = 0x166170u;
label_166170:
    // 0x166170: 0xc0520a4  jal         func_148290
    ctx->pc = 0x166170u;
    SET_GPR_U32(ctx, 31, 0x166178u);
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x166170u, 0x166178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166178u;
label_166178:
    // 0x166178: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x166178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16617c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x16617cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x166180: 0x2442d64c  addiu       $v0, $v0, -0x29B4
    ctx->pc = 0x166180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956620));
    // 0x166184: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x166184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x166188: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x166188u;
    SET_GPR_U32(ctx, 31, 0x166190u);
    ctx->pc = 0x16618Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166188u;
    // 0x16618c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x166188u, 0x166190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166190u;
label_166190:
    // 0x166190: 0xae621724  sw          $v0, 0x1724($s3)
    ctx->pc = 0x166190u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 5924), GPR_U32(ctx, 2));
    // 0x166194: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x166194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x166198: 0x8e621724  lw          $v0, 0x1724($s3)
    ctx->pc = 0x166198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5924)));
    // 0x16619c: 0x24845ee0  addiu       $a0, $a0, 0x5EE0
    ctx->pc = 0x16619cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24288));
    // 0x1661a0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1661a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1661a4: 0xae621720  sw          $v0, 0x1720($s3)
    ctx->pc = 0x1661a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 5920), GPR_U32(ctx, 2));
    // 0x1661a8: 0x8e621724  lw          $v0, 0x1724($s3)
    ctx->pc = 0x1661a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5924)));
    // 0x1661ac: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1661acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1661b0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1661B0u;
    SET_GPR_U32(ctx, 31, 0x1661B8u);
    ctx->pc = 0x1661B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1661B0u;
    // 0x1661b4: 0xae621724  sw          $v0, 0x1724($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 5924), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1661B0u, 0x1661B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1661B8u;
label_1661b8:
    // 0x1661b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1661b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1661bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1661bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1661c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1661c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1661c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1661c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1661c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1661c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1661cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1661CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1661D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1661CCu;
        // 0x1661d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1661CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1661D4u;
    // 0x1661d4: 0x0  nop
    ctx->pc = 0x1661d4u;
    // NOP
    // 0x1661d8: 0x0  nop
    ctx->pc = 0x1661d8u;
    // NOP
    // 0x1661dc: 0x0  nop
    ctx->pc = 0x1661dcu;
    // NOP
    ctx->pc = 0x1661e0u;
}
