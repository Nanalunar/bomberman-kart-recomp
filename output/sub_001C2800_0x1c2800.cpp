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

// Function: sub_001C2800
// Address: 0x1c2800 - 0x1c2cb0
void sub_001C2800_0x1c2800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2800_0x1c2800");
#endif

    switch (ctx->pc) {
        case 0x1c285cu: goto label_1c285c;
        case 0x1c2884u: goto label_1c2884;
        case 0x1c2898u: goto label_1c2898;
        case 0x1c28b0u: goto label_1c28b0;
        case 0x1c28bcu: goto label_1c28bc;
        case 0x1c28d4u: goto label_1c28d4;
        case 0x1c2904u: goto label_1c2904;
        case 0x1c2940u: goto label_1c2940;
        case 0x1c2960u: goto label_1c2960;
        case 0x1c297cu: goto label_1c297c;
        case 0x1c29c8u: goto label_1c29c8;
        case 0x1c2a0cu: goto label_1c2a0c;
        case 0x1c2aa0u: goto label_1c2aa0;
        case 0x1c2ad4u: goto label_1c2ad4;
        case 0x1c2b18u: goto label_1c2b18;
        case 0x1c2b4cu: goto label_1c2b4c;
        case 0x1c2b88u: goto label_1c2b88;
        case 0x1c2bbcu: goto label_1c2bbc;
        case 0x1c2becu: goto label_1c2bec;
        case 0x1c2c18u: goto label_1c2c18;
        case 0x1c2c48u: goto label_1c2c48;
        default: break;
    }

    ctx->pc = 0x1c2800u;

    // 0x1c2800: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x1c2800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x1c2804: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1c2804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1c2808: 0x27a60190  addiu       $a2, $sp, 0x190
    ctx->pc = 0x1c2808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1c280c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1c280cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1c2810: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c2810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c2814: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c2814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c2818: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c2818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c281c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c281cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c2820: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c2820u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2824: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c2824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c2828: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c2828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c282c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c282cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c2830: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c2830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c2834: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c2834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c2838: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c2838u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c283c: 0x8cb302ec  lw          $s3, 0x2EC($a1)
    ctx->pc = 0x1c283cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c2840: 0x26270190  addiu       $a3, $s1, 0x190
    ctx->pc = 0x1c2840u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 400));
    // 0x1c2844: 0x8cb602f0  lw          $s6, 0x2F0($a1)
    ctx->pc = 0x1c2844u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c2848: 0x8cb402f8  lw          $s4, 0x2F8($a1)
    ctx->pc = 0x1c2848u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1c284c: 0x8ca202fc  lw          $v0, 0x2FC($a1)
    ctx->pc = 0x1c284cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1c2850: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1c2850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1c2854: 0x8ca20300  lw          $v0, 0x300($a1)
    ctx->pc = 0x1c2854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 768)));
    // 0x1c2858: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1c2858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
label_1c285c:
    // 0x1c285c: 0x78e30000  lq          $v1, 0x0($a3)
    ctx->pc = 0x1c285cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c2860: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1c2860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1c2864: 0x78e20010  lq          $v0, 0x10($a3)
    ctx->pc = 0x1c2864u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x1c2868: 0x7cc30000  sq          $v1, 0x0($a2)
    ctx->pc = 0x1c2868u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 3));
    // 0x1c286c: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x1c286cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x1c2870: 0x7cc20010  sq          $v0, 0x10($a2)
    ctx->pc = 0x1c2870u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 2));
    // 0x1c2874: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C2874u;
    {
        const bool branch_taken_0x1c2874 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1C2878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2874u;
        // 0x1c2878: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2874) {
            ctx->pc = 0x1C285Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c285c;
        }
    }
    ctx->pc = 0x1C287Cu;
    // 0x1c287c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c287cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2880: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c2880u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c2884:
    // 0x1c2884: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x1c2884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1c2888: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c2888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c288c: 0x24440190  addiu       $a0, $v0, 0x190
    ctx->pc = 0x1c288cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x1c2890: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C2890u;
    SET_GPR_U32(ctx, 31, 0x1C2898u);
    ctx->pc = 0x1C2894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2890u;
    // 0x1c2894: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C2890u, 0x1C2898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2898u;
label_1c2898:
    // 0x1c2898: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c2898u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c289c: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1c289cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c28a0: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1C28A0u;
    {
        const bool branch_taken_0x1c28a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C28A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C28A0u;
        // 0x1c28a4: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c28a0) {
            ctx->pc = 0x1C2884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2884;
        }
    }
    ctx->pc = 0x1C28A8u;
    // 0x1c28a8: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C28A8u;
    SET_GPR_U32(ctx, 31, 0x1C28B0u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C28A8u, 0x1C28B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C28B0u;
label_1c28b0:
    // 0x1c28b0: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x1c28b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1c28b4: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1C28B4u;
    SET_GPR_U32(ctx, 31, 0x1C28BCu);
    ctx->pc = 0x1C28B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C28B4u;
    // 0x1c28b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1C28B4u, 0x1C28BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C28BCu;
label_1c28bc:
    // 0x1c28bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c28bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c28c0: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1c28c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1c28c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c28c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c28c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c28c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c28cc: 0xc045e42  jal         func_117908
    ctx->pc = 0x1C28CCu;
    SET_GPR_U32(ctx, 31, 0x1C28D4u);
    ctx->pc = 0x1C28D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C28CCu;
    // 0x1c28d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1C28CCu, 0x1C28D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C28D4u;
label_1c28d4:
    // 0x1c28d4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c28d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c28d8: 0xafa00180  sw          $zero, 0x180($sp)
    ctx->pc = 0x1c28d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 0));
    // 0x1c28dc: 0xafa2018c  sw          $v0, 0x18C($sp)
    ctx->pc = 0x1c28dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2));
    // 0x1c28e0: 0x26240124  addiu       $a0, $s1, 0x124
    ctx->pc = 0x1c28e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 292));
    // 0x1c28e4: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1c28e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1c28e8: 0xafa00188  sw          $zero, 0x188($sp)
    ctx->pc = 0x1c28e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 0));
    // 0x1c28ec: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x1c28ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1c28f0: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1c28f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1c28f4: 0xae350000  sw          $s5, 0x0($s1)
    ctx->pc = 0x1c28f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 21));
    // 0x1c28f8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1c28f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c28fc: 0xc051a20  jal         func_146880
    ctx->pc = 0x1C28FCu;
    SET_GPR_U32(ctx, 31, 0x1C2904u);
    ctx->pc = 0x1C2900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C28FCu;
    // 0x1c2900: 0x27a60150  addiu       $a2, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1C28FCu, 0x1C2904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2904u;
label_1c2904:
    // 0x1c2904: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c2904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c2908: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c2908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c290c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1c290cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c2910: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1c2910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c2914: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1c2914u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2918: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1c2918u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c291c: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1c291cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1c2920: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c2920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c2924: 0x83a821  addu        $s5, $a0, $v1
    ctx->pc = 0x1c2924u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1c2928: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1c2928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1c292c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1c292cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1c2930: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1c2930u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1c2934: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c2934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2938: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1C2938u;
    SET_GPR_U32(ctx, 31, 0x1C2940u);
    ctx->pc = 0x1C293Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2938u;
    // 0x1c293c: 0x7e2202a0  sq          $v0, 0x2A0($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 672), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1C2938u, 0x1C2940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2940u;
label_1c2940:
    // 0x1c2940: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2944: 0xafa00140  sw          $zero, 0x140($sp)
    ctx->pc = 0x1c2944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 0));
    // 0x1c2948: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c2948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c294c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1c294cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c2950: 0x10200048  beqz        $at, . + 4 + (0x48 << 2)
    ctx->pc = 0x1C2950u;
    {
        const bool branch_taken_0x1c2950 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2950u;
        // 0x1c2954: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2950) {
            ctx->pc = 0x1C2A74u;
            goto label_1c2a74;
        }
    }
    ctx->pc = 0x1C2958u;
    // 0x1c2958: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1c2958u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c295c: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1c295cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
label_1c2960:
    // 0x1c2960: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c2960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c2964: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x1c2964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x1c2968: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x1c2968u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c296c: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1C296Cu;
    {
        const bool branch_taken_0x1c296c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c296c) {
            ctx->pc = 0x1C2A60u;
            goto label_1c2a60;
        }
    }
    ctx->pc = 0x1C2974u;
    // 0x1c2974: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1C2974u;
    SET_GPR_U32(ctx, 31, 0x1C297Cu);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1C2974u, 0x1C297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C297Cu;
label_1c297c:
    // 0x1c297c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c297cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2980: 0x3c054080  lui         $a1, 0x4080
    ctx->pc = 0x1c2980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16512 << 16));
    // 0x1c2984: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1c2984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c2988: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x1c2988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1c298c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c298cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2990: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1c2990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c2994: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c2994u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2998: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x1c2998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c299c: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1c299cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c29a0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1c29a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c29a4: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1c29a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c29a8: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1c29a8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1c29ac: 0x62f021  addu        $fp, $v1, $v0
    ctx->pc = 0x1c29acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c29b0: 0x951021  addu        $v0, $a0, $s5
    ctx->pc = 0x1c29b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x1c29b4: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x1c29b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c29b8: 0x0  nop
    ctx->pc = 0x1c29b8u;
    // NOP
    // 0x1c29bc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c29bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c29c0: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1C29C0u;
    SET_GPR_U32(ctx, 31, 0x1C29C8u);
    ctx->pc = 0x1C29C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C29C0u;
    // 0x1c29c4: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1C29C0u, 0x1C29C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C29C8u;
label_1c29c8:
    // 0x1c29c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c29c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c29cc: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x1c29ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1c29d0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1c29d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c29d4: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x1c29d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1c29d8: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1c29d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1c29dc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1c29dcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c29e0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1c29e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c29e4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c29e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c29e8: 0x0  nop
    ctx->pc = 0x1c29e8u;
    // NOP
    // 0x1c29ec: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1c29ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1c29f0: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1c29f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1c29f4: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1c29f4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1c29f8: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x1c29f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c29fc: 0x0  nop
    ctx->pc = 0x1c29fcu;
    // NOP
    // 0x1c2a00: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1c2a00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1c2a04: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1C2A04u;
    SET_GPR_U32(ctx, 31, 0x1C2A0Cu);
    ctx->pc = 0x1C2A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2A04u;
    // 0x1c2a08: 0xe7c00004  swc1        $f0, 0x4($fp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1C2A04u, 0x1C2A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2A0Cu;
label_1c2a0c:
    // 0x1c2a0c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c2a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2a10: 0x3c044080  lui         $a0, 0x4080
    ctx->pc = 0x1c2a10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16512 << 16));
    // 0x1c2a14: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1c2a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c2a18: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x1c2a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x1c2a1c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c2a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2a20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c2a20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2a24: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1c2a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c2a28: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1c2a28u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c2a2c: 0x0  nop
    ctx->pc = 0x1c2a2cu;
    // NOP
    // 0x1c2a30: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1c2a30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1c2a34: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1c2a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c2a38: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1c2a38u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1c2a3c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1c2a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1c2a40: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1c2a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1c2a44: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x1c2a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1c2a48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c2a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c2a4c: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x1c2a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x1c2a50: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x1c2a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x1c2a54: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x1c2a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c2a58: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1c2a58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1c2a5c: 0xe7c00008  swc1        $f0, 0x8($fp)
    ctx->pc = 0x1c2a5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 8), bits); }
label_1c2a60:
    // 0x1c2a60: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c2a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c2a64: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1c2a64u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1c2a68: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x1c2a68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c2a6c: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x1C2A6Cu;
    {
        const bool branch_taken_0x1c2a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2A6Cu;
        // 0x1c2a70: 0x26b50040  addiu       $s5, $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2a6c) {
            ctx->pc = 0x1C2960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2960;
        }
    }
    ctx->pc = 0x1C2A74u;
label_1c2a74:
    // 0x1c2a74: 0x0  nop
    ctx->pc = 0x1c2a74u;
    // NOP
    // 0x1c2a78: 0x8e23011c  lw          $v1, 0x11C($s1)
    ctx->pc = 0x1c2a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
    // 0x1c2a7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c2a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2a80: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1c2a80u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1c2a84: 0x14620059  bne         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1C2A84u;
    {
        const bool branch_taken_0x1c2a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C2A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2A84u;
        // 0x1c2a88: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2a84) {
            ctx->pc = 0x1C2BECu;
            goto label_1c2bec;
        }
    }
    ctx->pc = 0x1C2A8Cu;
    // 0x1c2a8c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1c2a8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2a90: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1c2a90u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2a94: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x1c2a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x1c2a98: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1c2a98u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2a9c: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x1c2a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
label_1c2aa0:
    // 0x1c2aa0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1c2aa0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2aa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c2aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2aa8: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1c2aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1c2aac: 0x27e3821  addu        $a3, $s3, $fp
    ctx->pc = 0x1c2aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 30)));
    // 0x1c2ab0: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1c2ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1c2ab4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c2ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2ab8: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1c2ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c2abc: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x1c2abcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c2ac0: 0x8e260214  lw          $a2, 0x214($s1)
    ctx->pc = 0x1c2ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 532)));
    // 0x1c2ac4: 0x2c24021  addu        $t0, $s6, $v0
    ctx->pc = 0x1c2ac4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x1c2ac8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1c2ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c2acc: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C2ACCu;
    SET_GPR_U32(ctx, 31, 0x1C2AD4u);
    ctx->pc = 0x1C2AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2ACCu;
    // 0x1c2ad0: 0x2824821  addu        $t1, $s4, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C2ACCu, 0x1C2AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2AD4u;
label_1c2ad4:
    // 0x1c2ad4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2ad8: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1c2ad8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1c2adc: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1c2adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c2ae0: 0x27de00b0  addiu       $fp, $fp, 0xB0
    ctx->pc = 0x1c2ae0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 176));
    // 0x1c2ae4: 0x24420058  addiu       $v0, $v0, 0x58
    ctx->pc = 0x1c2ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 88));
    // 0x1c2ae8: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x1c2ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x1c2aec: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1c2aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c2af0: 0x2442002c  addiu       $v0, $v0, 0x2C
    ctx->pc = 0x1c2af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x1c2af4: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1c2af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1c2af8: 0x2ae20002  slti        $v0, $s7, 0x2
    ctx->pc = 0x1c2af8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c2afc: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1C2AFCu;
    {
        const bool branch_taken_0x1c2afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2AFCu;
        // 0x1c2b00: 0x26b5000b  addiu       $s5, $s5, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2afc) {
            ctx->pc = 0x1C2AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2aa0;
        }
    }
    ctx->pc = 0x1C2B04u;
    // 0x1c2b04: 0x1510c0  sll         $v0, $s5, 3
    ctx->pc = 0x1c2b04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x1c2b08: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c2b08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2b0c: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x1c2b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x1c2b10: 0x15f080  sll         $fp, $s5, 2
    ctx->pc = 0x1c2b10u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x1c2b14: 0x15b900  sll         $s7, $s5, 4
    ctx->pc = 0x1c2b14u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
label_1c2b18:
    // 0x1c2b18: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1c2b18u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2b1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c2b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2b20: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1c2b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1c2b24: 0x2773821  addu        $a3, $s3, $s7
    ctx->pc = 0x1c2b24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
    // 0x1c2b28: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1c2b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1c2b2c: 0x2de4021  addu        $t0, $s6, $fp
    ctx->pc = 0x1c2b2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 30)));
    // 0x1c2b30: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x1c2b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c2b34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c2b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2b38: 0x2824821  addu        $t1, $s4, $v0
    ctx->pc = 0x1c2b38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1c2b3c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1c2b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c2b40: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1c2b40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c2b44: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C2B44u;
    SET_GPR_U32(ctx, 31, 0x1C2B4Cu);
    ctx->pc = 0x1C2B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2B44u;
    // 0x1c2b48: 0x240a000b  addiu       $t2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C2B44u, 0x1C2B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2B4Cu;
label_1c2b4c:
    // 0x1c2b4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2b50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c2b50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c2b54: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x1c2b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c2b58: 0x27de002c  addiu       $fp, $fp, 0x2C
    ctx->pc = 0x1c2b58u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 44));
    // 0x1c2b5c: 0x26f700b0  addiu       $s7, $s7, 0xB0
    ctx->pc = 0x1c2b5cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 176));
    // 0x1c2b60: 0x24420058  addiu       $v0, $v0, 0x58
    ctx->pc = 0x1c2b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 88));
    // 0x1c2b64: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x1c2b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x1c2b68: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1c2b68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c2b6c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1C2B6Cu;
    {
        const bool branch_taken_0x1c2b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B6Cu;
        // 0x1c2b70: 0x26b5000b  addiu       $s5, $s5, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2b6c) {
            ctx->pc = 0x1C2B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2b18;
        }
    }
    ctx->pc = 0x1C2B74u;
    // 0x1c2b74: 0x1510c0  sll         $v0, $s5, 3
    ctx->pc = 0x1c2b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x1c2b78: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c2b78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2b7c: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1c2b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1c2b80: 0x15f080  sll         $fp, $s5, 2
    ctx->pc = 0x1c2b80u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x1c2b84: 0x15b900  sll         $s7, $s5, 4
    ctx->pc = 0x1c2b84u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
label_1c2b88:
    // 0x1c2b88: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1c2b88u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2b8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c2b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2b90: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1c2b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1c2b94: 0x2773821  addu        $a3, $s3, $s7
    ctx->pc = 0x1c2b94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
    // 0x1c2b98: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1c2b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1c2b9c: 0x2de4021  addu        $t0, $s6, $fp
    ctx->pc = 0x1c2b9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 30)));
    // 0x1c2ba0: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x1c2ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c2ba4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c2ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2ba8: 0x2824821  addu        $t1, $s4, $v0
    ctx->pc = 0x1c2ba8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1c2bac: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1c2bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c2bb0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1c2bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c2bb4: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C2BB4u;
    SET_GPR_U32(ctx, 31, 0x1C2BBCu);
    ctx->pc = 0x1C2BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2BB4u;
    // 0x1c2bb8: 0x240a000b  addiu       $t2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C2BB4u, 0x1C2BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2BBCu;
label_1c2bbc:
    // 0x1c2bbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2bc0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c2bc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c2bc4: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x1c2bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c2bc8: 0x27de002c  addiu       $fp, $fp, 0x2C
    ctx->pc = 0x1c2bc8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 44));
    // 0x1c2bcc: 0x26f700b0  addiu       $s7, $s7, 0xB0
    ctx->pc = 0x1c2bccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 176));
    // 0x1c2bd0: 0x24420058  addiu       $v0, $v0, 0x58
    ctx->pc = 0x1c2bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 88));
    // 0x1c2bd4: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1c2bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1c2bd8: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1c2bd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c2bdc: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1C2BDCu;
    {
        const bool branch_taken_0x1c2bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2BDCu;
        // 0x1c2be0: 0x26b5000b  addiu       $s5, $s5, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2bdc) {
            ctx->pc = 0x1C2B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2b88;
        }
    }
    ctx->pc = 0x1C2BE4u;
    // 0x1c2be4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1C2BE4u;
    {
        const bool branch_taken_0x1c2be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2be4) {
            ctx->pc = 0x1C2C70u;
            goto label_1c2c70;
        }
    }
    ctx->pc = 0x1C2BECu;
label_1c2bec:
    // 0x1c2bec: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1C2BECu;
    {
        const bool branch_taken_0x1c2bec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c2bec) {
            ctx->pc = 0x1C2C70u;
            goto label_1c2c70;
        }
    }
    ctx->pc = 0x1C2BF4u;
    // 0x1c2bf4: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x1c2bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x1c2bf8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c2bf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2bfc: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x1c2bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c2c00: 0x2442002c  addiu       $v0, $v0, 0x2C
    ctx->pc = 0x1c2c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x1c2c04: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x1c2c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x1c2c08: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x1c2c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c2c0c: 0x2f0c0  sll         $fp, $v0, 3
    ctx->pc = 0x1c2c0cu;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c2c10: 0x2b880  sll         $s7, $v0, 2
    ctx->pc = 0x1c2c10u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c2c14: 0x2a900  sll         $s5, $v0, 4
    ctx->pc = 0x1c2c14u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_1c2c18:
    // 0x1c2c18: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1c2c18u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2c1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c2c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2c20: 0xffab0000  sd          $t3, 0x0($sp)
    ctx->pc = 0x1c2c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
    // 0x1c2c24: 0x2753821  addu        $a3, $s3, $s5
    ctx->pc = 0x1c2c24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x1c2c28: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1c2c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1c2c2c: 0x2d74021  addu        $t0, $s6, $s7
    ctx->pc = 0x1c2c2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 23)));
    // 0x1c2c30: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1c2c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c2c34: 0x29e4821  addu        $t1, $s4, $fp
    ctx->pc = 0x1c2c34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 30)));
    // 0x1c2c38: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c2c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2c3c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1c2c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c2c40: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C2C40u;
    SET_GPR_U32(ctx, 31, 0x1C2C48u);
    ctx->pc = 0x1C2C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2C40u;
    // 0x1c2c44: 0x240a000b  addiu       $t2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C2C40u, 0x1C2C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2C48u;
label_1c2c48:
    // 0x1c2c48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2c48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2c4c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c2c4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c2c50: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x1c2c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c2c54: 0x27de0058  addiu       $fp, $fp, 0x58
    ctx->pc = 0x1c2c54u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 88));
    // 0x1c2c58: 0x26f7002c  addiu       $s7, $s7, 0x2C
    ctx->pc = 0x1c2c58u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 44));
    // 0x1c2c5c: 0x2442000b  addiu       $v0, $v0, 0xB
    ctx->pc = 0x1c2c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11));
    // 0x1c2c60: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x1c2c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x1c2c64: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1c2c64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c2c68: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1C2C68u;
    {
        const bool branch_taken_0x1c2c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C68u;
        // 0x1c2c6c: 0x26b500b0  addiu       $s5, $s5, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c68) {
            ctx->pc = 0x1C2C18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2c18;
        }
    }
    ctx->pc = 0x1C2C70u;
label_1c2c70:
    // 0x1c2c70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c2c70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2c74: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1c2c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c2c78: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1c2c78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c2c7c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c2c7cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c2c80: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c2c80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c2c84: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c2c84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c2c88: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c2c88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c2c8c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c2c8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c2c90: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c2c90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c2c94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c2c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c2c98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c2c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c2c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C9Cu;
        // 0x1c2ca0: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2CA4u;
    // 0x1c2ca4: 0x0  nop
    ctx->pc = 0x1c2ca4u;
    // NOP
    // 0x1c2ca8: 0x0  nop
    ctx->pc = 0x1c2ca8u;
    // NOP
    // 0x1c2cac: 0x0  nop
    ctx->pc = 0x1c2cacu;
    // NOP
    ctx->pc = 0x1c2cb0u;
}
