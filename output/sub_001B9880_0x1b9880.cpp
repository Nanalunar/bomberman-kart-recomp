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

// Function: sub_001B9880
// Address: 0x1b9880 - 0x1b9ad0
void sub_001B9880_0x1b9880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9880_0x1b9880");
#endif

    switch (ctx->pc) {
        case 0x1b98d0u: goto label_1b98d0;
        case 0x1b98e4u: goto label_1b98e4;
        case 0x1b98ecu: goto label_1b98ec;
        case 0x1b9900u: goto label_1b9900;
        case 0x1b990cu: goto label_1b990c;
        case 0x1b9918u: goto label_1b9918;
        case 0x1b9934u: goto label_1b9934;
        case 0x1b9940u: goto label_1b9940;
        case 0x1b9954u: goto label_1b9954;
        case 0x1b998cu: goto label_1b998c;
        case 0x1b99a4u: goto label_1b99a4;
        case 0x1b99b4u: goto label_1b99b4;
        case 0x1b99ccu: goto label_1b99cc;
        case 0x1b99e4u: goto label_1b99e4;
        case 0x1b99f4u: goto label_1b99f4;
        case 0x1b99fcu: goto label_1b99fc;
        case 0x1b9a2cu: goto label_1b9a2c;
        case 0x1b9a48u: goto label_1b9a48;
        case 0x1b9a84u: goto label_1b9a84;
        case 0x1b9a90u: goto label_1b9a90;
        default: break;
    }

    ctx->pc = 0x1b9880u;

    // 0x1b9880: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1b9880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1b9884: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1b9884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1b9888: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1b9888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1b988c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1b988cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1b9890: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b9890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b9894: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b9894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b9898: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1b9898u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b989c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b989cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b98a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b98a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b98a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b98a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b98a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b98a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b98ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b98acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b98b0: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1b98b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1b98b4: 0x8cb50030  lw          $s5, 0x30($a1)
    ctx->pc = 0x1b98b4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1b98b8: 0x8c5e0000  lw          $fp, 0x0($v0)
    ctx->pc = 0x1b98b8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b98bc: 0x24530010  addiu       $s3, $v0, 0x10
    ctx->pc = 0x1b98bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b98c0: 0x1e1180  sll         $v0, $fp, 6
    ctx->pc = 0x1b98c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 6));
    // 0x1b98c4: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x1b98c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1b98c8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B98C8u;
    SET_GPR_U32(ctx, 31, 0x1B98D0u);
    ctx->pc = 0x1B98CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B98C8u;
    // 0x1b98cc: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B98C8u, 0x1B98D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B98D0u;
label_1b98d0:
    // 0x1b98d0: 0x1e082a  slt         $at, $zero, $fp
    ctx->pc = 0x1b98d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1b98d4: 0xaec20104  sw          $v0, 0x104($s6)
    ctx->pc = 0x1b98d4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 260), GPR_U32(ctx, 2));
    // 0x1b98d8: 0x10200067  beqz        $at, . + 4 + (0x67 << 2)
    ctx->pc = 0x1B98D8u;
    {
        const bool branch_taken_0x1b98d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B98DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B98D8u;
        // 0x1b98dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b98d8) {
            ctx->pc = 0x1B9A78u;
            goto label_1b9a78;
        }
    }
    ctx->pc = 0x1B98E0u;
    // 0x1b98e0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1b98e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b98e4:
    // 0x1b98e4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B98E4u;
    SET_GPR_U32(ctx, 31, 0x1B98ECu);
    ctx->pc = 0x1B98E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B98E4u;
    // 0x1b98e8: 0x8ec40108  lw          $a0, 0x108($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B98E4u, 0x1B98ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B98ECu;
label_1b98ec:
    // 0x1b98ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b98ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b98f0: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B98F0u;
    {
        const bool branch_taken_0x1b98f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b98f0) {
            ctx->pc = 0x1B9934u;
            goto label_1b9934;
        }
    }
    ctx->pc = 0x1B98F8u;
    // 0x1b98f8: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1B98F8u;
    SET_GPR_U32(ctx, 31, 0x1B9900u);
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1B98F8u, 0x1B9900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9900u;
label_1b9900:
    // 0x1b9900: 0x8ec4010c  lw          $a0, 0x10C($s6)
    ctx->pc = 0x1b9900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 268)));
    // 0x1b9904: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B9904u;
    SET_GPR_U32(ctx, 31, 0x1B990Cu);
    ctx->pc = 0x1B9908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9904u;
    // 0x1b9908: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B9904u, 0x1B990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B990Cu;
label_1b990c:
    // 0x1b990c: 0x8ec40110  lw          $a0, 0x110($s6)
    ctx->pc = 0x1b990cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 272)));
    // 0x1b9910: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B9910u;
    SET_GPR_U32(ctx, 31, 0x1B9918u);
    ctx->pc = 0x1B9914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9910u;
    // 0x1b9914: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B9910u, 0x1B9918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9918u;
label_1b9918:
    // 0x1b9918: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1b9918u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b991c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b991cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9920: 0x8ec20104  lw          $v0, 0x104($s6)
    ctx->pc = 0x1b9920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 260)));
    // 0x1b9924: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b9924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9928: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1b9928u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b992c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1B992Cu;
    SET_GPR_U32(ctx, 31, 0x1B9934u);
    ctx->pc = 0x1B9930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B992Cu;
    // 0x1b9930: 0x542021  addu        $a0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1B992Cu, 0x1B9934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9934u;
label_1b9934:
    // 0x1b9934: 0x0  nop
    ctx->pc = 0x1b9934u;
    // NOP
    // 0x1b9938: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B9938u;
    SET_GPR_U32(ctx, 31, 0x1B9940u);
    ctx->pc = 0x1B993Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9938u;
    // 0x1b993c: 0x152180  sll         $a0, $s5, 6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B9938u, 0x1B9940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9940u;
label_1b9940:
    // 0x1b9940: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b9940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9944: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b9944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9948: 0x8ec20104  lw          $v0, 0x104($s6)
    ctx->pc = 0x1b9948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 260)));
    // 0x1b994c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1B994Cu;
    SET_GPR_U32(ctx, 31, 0x1B9954u);
    ctx->pc = 0x1B9950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B994Cu;
    // 0x1b9950: 0x543021  addu        $a2, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1B994Cu, 0x1B9954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9954u;
label_1b9954:
    // 0x1b9954: 0x8ec20104  lw          $v0, 0x104($s6)
    ctx->pc = 0x1b9954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 260)));
    // 0x1b9958: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x1b9958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1b995c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b995cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b9960: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x1b9960u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x1b9964: 0x8ec20104  lw          $v0, 0x104($s6)
    ctx->pc = 0x1b9964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 260)));
    // 0x1b9968: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1b9968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1b996c: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1b996cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1b9970: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1b9970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1b9974: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B9974u;
    {
        const bool branch_taken_0x1b9974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9974u;
        // 0x1b9978: 0x26730040  addiu       $s3, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9974) {
            ctx->pc = 0x1B99B4u;
            goto label_1b99b4;
        }
    }
    ctx->pc = 0x1B997Cu;
    // 0x1b997c: 0x151040  sll         $v0, $s5, 1
    ctx->pc = 0x1b997cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x1b9980: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1b9980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1b9984: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B9984u;
    SET_GPR_U32(ctx, 31, 0x1B998Cu);
    ctx->pc = 0x1B9988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9984u;
    // 0x1b9988: 0x22100  sll         $a0, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B9984u, 0x1B998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B998Cu;
label_1b998c:
    // 0x1b998c: 0x8ec30104  lw          $v1, 0x104($s6)
    ctx->pc = 0x1b998cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 260)));
    // 0x1b9990: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1b9990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1b9994: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1b9994u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x1b9998: 0x8ec20104  lw          $v0, 0x104($s6)
    ctx->pc = 0x1b9998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 260)));
    // 0x1b999c: 0xc047398  jal         func_11CE60
    ctx->pc = 0x1B999Cu;
    SET_GPR_U32(ctx, 31, 0x1B99A4u);
    ctx->pc = 0x1B99A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B999Cu;
    // 0x1b99a0: 0x548021  addu        $s0, $v0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x1B999Cu, 0x1B99A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B99A4u;
label_1b99a4:
    // 0x1b99a4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b99a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b99a8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b99a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b99ac: 0xc0477c0  jal         func_11DF00
    ctx->pc = 0x1B99ACu;
    SET_GPR_U32(ctx, 31, 0x1B99B4u);
    ctx->pc = 0x1B99B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B99ACu;
    // 0x1b99b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DF00u, 0x1B99ACu, 0x1B99B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B99B4u;
label_1b99b4:
    // 0x1b99b4: 0x0  nop
    ctx->pc = 0x1b99b4u;
    // NOP
    // 0x1b99b8: 0x8ec20104  lw          $v0, 0x104($s6)
    ctx->pc = 0x1b99b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 260)));
    // 0x1b99bc: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1b99bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1b99c0: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1b99c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1b99c4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B99C4u;
    SET_GPR_U32(ctx, 31, 0x1B99CCu);
    ctx->pc = 0x1B99C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B99C4u;
    // 0x1b99c8: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B99C4u, 0x1B99CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B99CCu;
label_1b99cc:
    // 0x1b99cc: 0x8ec30104  lw          $v1, 0x104($s6)
    ctx->pc = 0x1b99ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 260)));
    // 0x1b99d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b99d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b99d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b99d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b99d8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1b99d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1b99dc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1B99DCu;
    {
        const bool branch_taken_0x1b99dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B99E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B99DCu;
        // 0x1b99e0: 0xac620100  sw          $v0, 0x100($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b99dc) {
            ctx->pc = 0x1B9A50u;
            goto label_1b9a50;
        }
    }
    ctx->pc = 0x1B99E4u;
label_1b99e4:
    // 0x1b99e4: 0x0  nop
    ctx->pc = 0x1b99e4u;
    // NOP
    // 0x1b99e8: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x1b99e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1b99ec: 0xc044fc0  jal         func_113F00
    ctx->pc = 0x1B99ECu;
    SET_GPR_U32(ctx, 31, 0x1B99F4u);
    ctx->pc = 0x1B99F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B99ECu;
    // 0x1b99f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F00u, 0x1B99ECu, 0x1B99F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B99F4u;
label_1b99f4:
    // 0x1b99f4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B99F4u;
    SET_GPR_U32(ctx, 31, 0x1B99FCu);
    ctx->pc = 0x1B99F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B99F4u;
    // 0x1b99f8: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B99F4u, 0x1B99FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B99FCu;
label_1b99fc:
    // 0x1b99fc: 0x8ec30104  lw          $v1, 0x104($s6)
    ctx->pc = 0x1b99fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 260)));
    // 0x1b9a00: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1b9a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1b9a04: 0x8c630100  lw          $v1, 0x100($v1)
    ctx->pc = 0x1b9a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 256)));
    // 0x1b9a08: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1b9a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1b9a0c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b9a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1b9a10: 0x8ec20104  lw          $v0, 0x104($s6)
    ctx->pc = 0x1b9a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 260)));
    // 0x1b9a14: 0x2822821  addu        $a1, $s4, $v0
    ctx->pc = 0x1b9a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1b9a18: 0x8ca20100  lw          $v0, 0x100($a1)
    ctx->pc = 0x1b9a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 256)));
    // 0x1b9a1c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b9a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b9a20: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b9a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9a24: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1B9A24u;
    SET_GPR_U32(ctx, 31, 0x1B9A2Cu);
    ctx->pc = 0x1B9A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9A24u;
    // 0x1b9a28: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1B9A24u, 0x1B9A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9A2Cu;
label_1b9a2c:
    // 0x1b9a2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b9a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b9a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a34: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1b9a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1b9a38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b9a38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a3c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b9a3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a40: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B9A40u;
    SET_GPR_U32(ctx, 31, 0x1B9A48u);
    ctx->pc = 0x1B9A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9A40u;
    // 0x1b9a44: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B9A40u, 0x1B9A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9A48u;
label_1b9a48:
    // 0x1b9a48: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1b9a48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1b9a4c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b9a4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1b9a50:
    // 0x1b9a50: 0x8ec30104  lw          $v1, 0x104($s6)
    ctx->pc = 0x1b9a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 260)));
    // 0x1b9a54: 0x2831021  addu        $v0, $s4, $v1
    ctx->pc = 0x1b9a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1b9a58: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1b9a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1b9a5c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b9a5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b9a60: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1B9A60u;
    {
        const bool branch_taken_0x1b9a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9a60) {
            ctx->pc = 0x1B99E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b99e4;
        }
    }
    ctx->pc = 0x1B9A68u;
    // 0x1b9a68: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b9a68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b9a6c: 0x23e102a  slt         $v0, $s1, $fp
    ctx->pc = 0x1b9a6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1b9a70: 0x1440ff9c  bnez        $v0, . + 4 + (-0x64 << 2)
    ctx->pc = 0x1B9A70u;
    {
        const bool branch_taken_0x1b9a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9A70u;
        // 0x1b9a74: 0x26940104  addiu       $s4, $s4, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9a70) {
            ctx->pc = 0x1B98E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b98e4;
        }
    }
    ctx->pc = 0x1B9A78u;
label_1b9a78:
    // 0x1b9a78: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b9a78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b9a7c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B9A7Cu;
    SET_GPR_U32(ctx, 31, 0x1B9A84u);
    ctx->pc = 0x1B9A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9A7Cu;
    // 0x1b9a80: 0x24849ea0  addiu       $a0, $a0, -0x6160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B9A7Cu, 0x1B9A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9A84u;
label_1b9a84:
    // 0x1b9a84: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b9a84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b9a88: 0xc04fe00  jal         func_13F800
    ctx->pc = 0x1B9A88u;
    SET_GPR_U32(ctx, 31, 0x1B9A90u);
    ctx->pc = 0x1B9A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9A88u;
    // 0x1b9a8c: 0x24849ad0  addiu       $a0, $a0, -0x6530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F800u, 0x1B9A88u, 0x1B9A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9A90u;
label_1b9a90:
    // 0x1b9a90: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1b9a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b9a94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b9a94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a98: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1b9a98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b9a9c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1b9a9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b9aa0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b9aa0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b9aa4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b9aa4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b9aa8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b9aa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b9aac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b9aacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9ab0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b9ab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9ab4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b9ab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9ab8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9abc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9ABCu;
        // 0x1b9ac0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9AC4u;
    // 0x1b9ac4: 0x0  nop
    ctx->pc = 0x1b9ac4u;
    // NOP
    // 0x1b9ac8: 0x0  nop
    ctx->pc = 0x1b9ac8u;
    // NOP
    // 0x1b9acc: 0x0  nop
    ctx->pc = 0x1b9accu;
    // NOP
    ctx->pc = 0x1b9ad0u;
}
