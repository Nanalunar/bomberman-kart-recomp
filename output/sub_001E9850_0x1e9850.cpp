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

// Function: sub_001E9850
// Address: 0x1e9850 - 0x1e9ac0
void sub_001E9850_0x1e9850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9850_0x1e9850");
#endif

    switch (ctx->pc) {
        case 0x1e9878u: goto label_1e9878;
        case 0x1e9884u: goto label_1e9884;
        case 0x1e9888u: goto label_1e9888;
        case 0x1e9890u: goto label_1e9890;
        case 0x1e98acu: goto label_1e98ac;
        case 0x1e98fcu: goto label_1e98fc;
        case 0x1e9920u: goto label_1e9920;
        case 0x1e9928u: goto label_1e9928;
        case 0x1e9934u: goto label_1e9934;
        case 0x1e9964u: goto label_1e9964;
        case 0x1e9980u: goto label_1e9980;
        case 0x1e9988u: goto label_1e9988;
        case 0x1e9990u: goto label_1e9990;
        case 0x1e999cu: goto label_1e999c;
        case 0x1e99b8u: goto label_1e99b8;
        case 0x1e99e8u: goto label_1e99e8;
        case 0x1e9a18u: goto label_1e9a18;
        case 0x1e9a34u: goto label_1e9a34;
        case 0x1e9a50u: goto label_1e9a50;
        case 0x1e9a6cu: goto label_1e9a6c;
        default: break;
    }

    ctx->pc = 0x1e9850u;

    // 0x1e9850: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e9850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1e9854: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9858: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1e9858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1e985c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e985cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e9860: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e9860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e9864: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e9864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e9868: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e9868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e986c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e986cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e9870: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1E9870u;
    SET_GPR_U32(ctx, 31, 0x1E9878u);
    ctx->pc = 0x1E9874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9870u;
    // 0x1e9874: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1E9870u, 0x1E9878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9878u;
label_1e9878:
    // 0x1e9878: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x1e9878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x1e987c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e987cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9880: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e9880u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9884:
    // 0x1e9884: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1e9884u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9888:
    // 0x1e9888: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1E9888u;
    SET_GPR_U32(ctx, 31, 0x1E9890u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1E9888u, 0x1E9890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9890u;
label_1e9890:
    // 0x1e9890: 0x22202  srl         $a0, $v0, 8
    ctx->pc = 0x1e9890u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1e9894: 0x21b02  srl         $v1, $v0, 12
    ctx->pc = 0x1e9894u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x1e9898: 0x44a821  addu        $s5, $v0, $a0
    ctx->pc = 0x1e9898u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e989c: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x1e989cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e98a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e98a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e98a4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1E98A4u;
    SET_GPR_U32(ctx, 31, 0x1E98ACu);
    ctx->pc = 0x1E98A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E98A4u;
    // 0x1e98a8: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1E98A4u, 0x1E98ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E98ACu;
label_1e98ac:
    // 0x1e98ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e98acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e98b0: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x1e98b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e98b4: 0x10200034  beqz        $at, . + 4 + (0x34 << 2)
    ctx->pc = 0x1E98B4u;
    {
        const bool branch_taken_0x1e98b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E98B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E98B4u;
        // 0x1e98b8: 0x2a010005  slti        $at, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e98b4) {
            ctx->pc = 0x1E9988u;
            goto label_1e9988;
        }
    }
    ctx->pc = 0x1E98BCu;
    // 0x1e98bc: 0x1420001f  bnez        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E98BCu;
    {
        const bool branch_taken_0x1e98bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e98bc) {
            ctx->pc = 0x1E993Cu;
            goto label_1e993c;
        }
    }
    ctx->pc = 0x1E98C4u;
    // 0x1e98c4: 0x2a8103e9  slti        $at, $s4, 0x3E9
    ctx->pc = 0x1e98c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)1001) ? 1 : 0);
    // 0x1e98c8: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E98C8u;
    {
        const bool branch_taken_0x1e98c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e98c8) {
            ctx->pc = 0x1E98D8u;
            goto label_1e98d8;
        }
    }
    ctx->pc = 0x1E98D0u;
    // 0x1e98d0: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x1e98d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e98d4: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x1e98d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e98d8:
    // 0x1e98d8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x1e98d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e98dc: 0x2a2001b  divu        $zero, $s5, $v0
    ctx->pc = 0x1e98dcu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 21) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 21) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,21); } }
    // 0x1e98e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e98e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e98e4: 0x0  nop
    ctx->pc = 0x1e98e4u;
    // NOP
    // 0x1e98e8: 0xa810  mfhi        $s5
    ctx->pc = 0x1e98e8u;
    SET_GPR_U64(ctx, 21, ctx->hi);
    // 0x1e98ec: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1e98ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1e98f0: 0xac550070  sw          $s5, 0x70($v0)
    ctx->pc = 0x1e98f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 21));
    // 0x1e98f4: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x1E98F4u;
    SET_GPR_U32(ctx, 31, 0x1E98FCu);
    ctx->pc = 0x1E98F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E98F4u;
    // 0x1e98f8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x1E98F4u, 0x1E98FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E98FCu;
label_1e98fc:
    // 0x1e98fc: 0x2ea10006  sltiu       $at, $s5, 0x6
    ctx->pc = 0x1e98fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1e9900: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E9900u;
    {
        const bool branch_taken_0x1e9900 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9900u;
        // 0x1e9904: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9900) {
            ctx->pc = 0x1E9928u;
            goto label_1e9928;
        }
    }
    ctx->pc = 0x1E9908u;
    // 0x1e9908: 0x242001b  divu        $zero, $s2, $v0
    ctx->pc = 0x1e9908u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
    // 0x1e990c: 0x0  nop
    ctx->pc = 0x1e990cu;
    // NOP
    // 0x1e9910: 0x0  nop
    ctx->pc = 0x1e9910u;
    // NOP
    // 0x1e9914: 0x2810  mfhi        $a1
    ctx->pc = 0x1e9914u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1e9918: 0xc051b48  jal         func_146D20
    ctx->pc = 0x1E9918u;
    SET_GPR_U32(ctx, 31, 0x1E9920u);
    ctx->pc = 0x1E991Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9918u;
    // 0x1e991c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x1E9918u, 0x1E9920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9920u;
label_1e9920:
    // 0x1e9920: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1E9920u;
    {
        const bool branch_taken_0x1e9920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9920) {
            ctx->pc = 0x1E99A4u;
            goto label_1e99a4;
        }
    }
    ctx->pc = 0x1E9928u;
label_1e9928:
    // 0x1e9928: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e9928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e992c: 0xc051b48  jal         func_146D20
    ctx->pc = 0x1E992Cu;
    SET_GPR_U32(ctx, 31, 0x1E9934u);
    ctx->pc = 0x1E9930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E992Cu;
    // 0x1e9930: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x1E992Cu, 0x1E9934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9934u;
label_1e9934:
    // 0x1e9934: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1E9934u;
    {
        const bool branch_taken_0x1e9934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9934) {
            ctx->pc = 0x1E99A4u;
            goto label_1e99a4;
        }
    }
    ctx->pc = 0x1E993Cu;
label_1e993c:
    // 0x1e993c: 0x0  nop
    ctx->pc = 0x1e993cu;
    // NOP
    // 0x1e9940: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1e9940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e9944: 0x2a2001b  divu        $zero, $s5, $v0
    ctx->pc = 0x1e9944u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 21) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 21) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,21); } }
    // 0x1e9948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e9948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e994c: 0x0  nop
    ctx->pc = 0x1e994cu;
    // NOP
    // 0x1e9950: 0xa810  mfhi        $s5
    ctx->pc = 0x1e9950u;
    SET_GPR_U64(ctx, 21, ctx->hi);
    // 0x1e9954: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1e9954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1e9958: 0xac550070  sw          $s5, 0x70($v0)
    ctx->pc = 0x1e9958u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 21));
    // 0x1e995c: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x1E995Cu;
    SET_GPR_U32(ctx, 31, 0x1E9964u);
    ctx->pc = 0x1E9960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E995Cu;
    // 0x1e9960: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x1E995Cu, 0x1E9964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9964u;
label_1e9964:
    // 0x1e9964: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1e9964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e9968: 0x242001b  divu        $zero, $s2, $v0
    ctx->pc = 0x1e9968u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
    // 0x1e996c: 0x0  nop
    ctx->pc = 0x1e996cu;
    // NOP
    // 0x1e9970: 0x0  nop
    ctx->pc = 0x1e9970u;
    // NOP
    // 0x1e9974: 0x2810  mfhi        $a1
    ctx->pc = 0x1e9974u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1e9978: 0xc051b48  jal         func_146D20
    ctx->pc = 0x1E9978u;
    SET_GPR_U32(ctx, 31, 0x1E9980u);
    ctx->pc = 0x1E997Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9978u;
    // 0x1e997c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x1E9978u, 0x1E9980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9980u;
label_1e9980:
    // 0x1e9980: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E9980u;
    {
        const bool branch_taken_0x1e9980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9980) {
            ctx->pc = 0x1E99A4u;
            goto label_1e99a4;
        }
    }
    ctx->pc = 0x1E9988u;
label_1e9988:
    // 0x1e9988: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1E9988u;
    SET_GPR_U32(ctx, 31, 0x1E9990u);
    ctx->pc = 0x1E998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9988u;
    // 0x1e998c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1E9988u, 0x1E9990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9990u;
label_1e9990:
    // 0x1e9990: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1e9990u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9994: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1E9994u;
    SET_GPR_U32(ctx, 31, 0x1E999Cu);
    ctx->pc = 0x1E9998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9994u;
    // 0x1e9998: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1E9994u, 0x1E999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E999Cu;
label_1e999c:
    // 0x1e999c: 0x27d1821  addu        $v1, $s3, $sp
    ctx->pc = 0x1e999cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1e99a0: 0xac620070  sw          $v0, 0x70($v1)
    ctx->pc = 0x1e99a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 2));
label_1e99a4:
    // 0x1e99a4: 0x0  nop
    ctx->pc = 0x1e99a4u;
    // NOP
    // 0x1e99a8: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1e99a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e99ac: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1E99ACu;
    {
        const bool branch_taken_0x1e99ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E99B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E99ACu;
        // 0x1e99b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e99ac) {
            ctx->pc = 0x1E99E0u;
            goto label_1e99e0;
        }
    }
    ctx->pc = 0x1E99B4u;
    // 0x1e99b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e99b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e99b8:
    // 0x1e99b8: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x1e99b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1e99bc: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x1e99bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x1e99c0: 0x16a20002  bne         $s5, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E99C0u;
    {
        const bool branch_taken_0x1e99c0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e99c0) {
            ctx->pc = 0x1E99CCu;
            goto label_1e99cc;
        }
    }
    ctx->pc = 0x1E99C8u;
    // 0x1e99c8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1e99c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e99cc:
    // 0x1e99cc: 0x0  nop
    ctx->pc = 0x1e99ccu;
    // NOP
    // 0x1e99d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e99d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e99d4: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x1e99d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e99d8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E99D8u;
    {
        const bool branch_taken_0x1e99d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E99DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E99D8u;
        // 0x1e99dc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e99d8) {
            ctx->pc = 0x1E99B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e99b8;
        }
    }
    ctx->pc = 0x1E99E0u;
label_1e99e0:
    // 0x1e99e0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E99E0u;
    SET_GPR_U32(ctx, 31, 0x1E99E8u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E99E0u, 0x1E99E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E99E8u;
label_1e99e8:
    // 0x1e99e8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e99e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e99ec: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e99ecu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e99f0: 0x9022f13a  lbu         $v0, -0xEC6($at)
    ctx->pc = 0x1e99f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963514)));
    // 0x1e99f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E99F4u;
    {
        const bool branch_taken_0x1e99f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E99F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E99F4u;
        // 0x1e99f8: 0x27d1821  addu        $v1, $s3, $sp (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e99f4) {
            ctx->pc = 0x1E9A10u;
            goto label_1e9a10;
        }
    }
    ctx->pc = 0x1E99FCu;
    // 0x1e99fc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1e99fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e9a00: 0x8c630070  lw          $v1, 0x70($v1)
    ctx->pc = 0x1e9a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x1e9a04: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E9A04u;
    {
        const bool branch_taken_0x1e9a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e9a04) {
            ctx->pc = 0x1E9A10u;
            goto label_1e9a10;
        }
    }
    ctx->pc = 0x1E9A0Cu;
    // 0x1e9a0c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1e9a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e9a10:
    // 0x1e9a10: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9A10u;
    SET_GPR_U32(ctx, 31, 0x1E9A18u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9A10u, 0x1E9A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9A18u;
label_1e9a18:
    // 0x1e9a18: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e9a18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e9a1c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e9a1cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e9a20: 0x9022f138  lbu         $v0, -0xEC8($at)
    ctx->pc = 0x1e9a20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963512)));
    // 0x1e9a24: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E9A24u;
    {
        const bool branch_taken_0x1e9a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9A24u;
        // 0x1e9a28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9a24) {
            ctx->pc = 0x1E9A44u;
            goto label_1e9a44;
        }
    }
    ctx->pc = 0x1E9A2Cu;
    // 0x1e9a2c: 0xc051b50  jal         func_146D40
    ctx->pc = 0x1E9A2Cu;
    SET_GPR_U32(ctx, 31, 0x1E9A34u);
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x1E9A2Cu, 0x1E9A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9A34u;
label_1e9a34:
    // 0x1e9a34: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1e9a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e9a38: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E9A38u;
    {
        const bool branch_taken_0x1e9a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e9a38) {
            ctx->pc = 0x1E9A44u;
            goto label_1e9a44;
        }
    }
    ctx->pc = 0x1E9A40u;
    // 0x1e9a40: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1e9a40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e9a44:
    // 0x1e9a44: 0x0  nop
    ctx->pc = 0x1e9a44u;
    // NOP
    // 0x1e9a48: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1E9A48u;
    SET_GPR_U32(ctx, 31, 0x1E9A50u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1E9A48u, 0x1E9A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9A50u;
label_1e9a50:
    // 0x1e9a50: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1e9a50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1e9a54: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1e9a54u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1e9a58: 0x9023f139  lbu         $v1, -0xEC7($at)
    ctx->pc = 0x1e9a58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963513)));
    // 0x1e9a5c: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E9A5Cu;
    {
        const bool branch_taken_0x1e9a5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9A5Cu;
        // 0x1e9a60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9a5c) {
            ctx->pc = 0x1E9A7Cu;
            goto label_1e9a7c;
        }
    }
    ctx->pc = 0x1E9A64u;
    // 0x1e9a64: 0xc051b50  jal         func_146D40
    ctx->pc = 0x1E9A64u;
    SET_GPR_U32(ctx, 31, 0x1E9A6Cu);
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x1E9A64u, 0x1E9A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9A6Cu;
label_1e9a6c:
    // 0x1e9a6c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e9a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e9a70: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E9A70u;
    {
        const bool branch_taken_0x1e9a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e9a70) {
            ctx->pc = 0x1E9A7Cu;
            goto label_1e9a7c;
        }
    }
    ctx->pc = 0x1E9A78u;
    // 0x1e9a78: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1e9a78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e9a7c:
    // 0x1e9a7c: 0x0  nop
    ctx->pc = 0x1e9a7cu;
    // NOP
    // 0x1e9a80: 0x1620ff81  bnez        $s1, . + 4 + (-0x7F << 2)
    ctx->pc = 0x1E9A80u;
    {
        const bool branch_taken_0x1e9a80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9a80) {
            ctx->pc = 0x1E9888u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9888;
        }
    }
    ctx->pc = 0x1E9A88u;
    // 0x1e9a88: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e9a88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e9a8c: 0x2a03000c  slti        $v1, $s0, 0xC
    ctx->pc = 0x1e9a8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e9a90: 0x1460ff7c  bnez        $v1, . + 4 + (-0x84 << 2)
    ctx->pc = 0x1E9A90u;
    {
        const bool branch_taken_0x1e9a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9A90u;
        // 0x1e9a94: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9a90) {
            ctx->pc = 0x1E9884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9884;
        }
    }
    ctx->pc = 0x1E9A98u;
    // 0x1e9a98: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1e9a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e9a9c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e9a9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e9aa0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e9aa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e9aa4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e9aa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e9aa8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e9aa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e9aac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e9aacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e9ab0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e9ab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9AB4u;
        // 0x1e9ab8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9ABCu;
    // 0x1e9abc: 0x0  nop
    ctx->pc = 0x1e9abcu;
    // NOP
    ctx->pc = 0x1e9ac0u;
}
