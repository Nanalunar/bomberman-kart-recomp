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

// Function: sub_001B2810
// Address: 0x1b2810 - 0x1b29a0
void sub_001B2810_0x1b2810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2810_0x1b2810");
#endif

    switch (ctx->pc) {
        case 0x1b2860u: goto label_1b2860;
        case 0x1b2868u: goto label_1b2868;
        case 0x1b2884u: goto label_1b2884;
        case 0x1b2894u: goto label_1b2894;
        case 0x1b28a4u: goto label_1b28a4;
        case 0x1b28b0u: goto label_1b28b0;
        case 0x1b28f0u: goto label_1b28f0;
        case 0x1b2910u: goto label_1b2910;
        case 0x1b2934u: goto label_1b2934;
        default: break;
    }

    ctx->pc = 0x1b2810u;

    // 0x1b2810: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1b2810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1b2814: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x1b2814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x1b2818: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1b2818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1b281c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1b281cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1b2820: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1b2820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1b2824: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b2824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b2828: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b2828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b282c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b282cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b2830: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1b2830u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2834: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b2834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b2838: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b2838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b283c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b283cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b2840: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b2840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b2844: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1b2844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2848: 0xafa700a8  sw          $a3, 0xA8($sp)
    ctx->pc = 0x1b2848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 7));
    // 0x1b284c: 0xafa800a4  sw          $t0, 0xA4($sp)
    ctx->pc = 0x1b284cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 8));
    // 0x1b2850: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2850u;
    {
        const bool branch_taken_0x1b2850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2850u;
        // 0x1b2854: 0xafa500ac  sw          $a1, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2850) {
            ctx->pc = 0x1B2860u;
            goto label_1b2860;
        }
    }
    ctx->pc = 0x1B2858u;
    // 0x1b2858: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1B2858u;
    {
        const bool branch_taken_0x1b2858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2858u;
        // 0x1b285c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2858) {
            ctx->pc = 0x1B296Cu;
            goto label_1b296c;
        }
    }
    ctx->pc = 0x1B2860u;
label_1b2860:
    // 0x1b2860: 0xc046678  jal         func_1199E0
    ctx->pc = 0x1B2860u;
    SET_GPR_U32(ctx, 31, 0x1B2868u);
    ctx->pc = 0x1199E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199E0u, 0x1B2860u, 0x1B2868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2868u;
label_1b2868:
    // 0x1b2868: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1b2868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1b286c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b286cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b2870: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b2870u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b2874: 0x50b021  addu        $s6, $v0, $s0
    ctx->pc = 0x1b2874u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1b2878: 0x8ec4000c  lw          $a0, 0xC($s6)
    ctx->pc = 0x1b2878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x1b287c: 0xc047868  jal         func_11E1A0
    ctx->pc = 0x1B287Cu;
    SET_GPR_U32(ctx, 31, 0x1B2884u);
    ctx->pc = 0x1B2880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B287Cu;
    // 0x1b2880: 0x26c50004  addiu       $a1, $s6, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E1A0u, 0x1B287Cu, 0x1B2884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2884u;
label_1b2884:
    // 0x1b2884: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1b2884u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2888: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1b2888u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b288c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1B288Cu;
    {
        const bool branch_taken_0x1b288c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B288Cu;
        // 0x1b2890: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b288c) {
            ctx->pc = 0x1B2954u;
            goto label_1b2954;
        }
    }
    ctx->pc = 0x1B2894u;
label_1b2894:
    // 0x1b2894: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x1b2894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1b2898: 0x8fa500ac  lw          $a1, 0xAC($sp)
    ctx->pc = 0x1b2898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1b289c: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1B289Cu;
    SET_GPR_U32(ctx, 31, 0x1B28A4u);
    ctx->pc = 0x1B28A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B289Cu;
    // 0x1b28a0: 0x572021  addu        $a0, $v0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1B289Cu, 0x1B28A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B28A4u;
label_1b28a4:
    // 0x1b28a4: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1b28a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1b28a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b28a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b28ac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b28acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b28b0:
    // 0x1b28b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b28b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b28b4: 0x2421804  sllv        $v1, $v0, $s2
    ctx->pc = 0x1b28b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x1b28b8: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1b28b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b28bc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1b28bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1b28c0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B28C0u;
    {
        const bool branch_taken_0x1b28c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b28c0) {
            ctx->pc = 0x1B2934u;
            goto label_1b2934;
        }
    }
    ctx->pc = 0x1B28C8u;
    // 0x1b28c8: 0x8ec20104  lw          $v0, 0x104($s6)
    ctx->pc = 0x1b28c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 260)));
    // 0x1b28cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b28ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b28d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b28d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b28d4: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x1b28d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1b28d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b28d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b28dc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b28dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b28e0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1b28e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1b28e4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1b28e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b28e8: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B28E8u;
    SET_GPR_U32(ctx, 31, 0x1B28F0u);
    ctx->pc = 0x1B28ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B28E8u;
    // 0x1b28ec: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B28E8u, 0x1B28F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B28F0u;
label_1b28f0:
    // 0x1b28f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b28f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b28f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b28f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b28f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b28f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b28fc: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1b28fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b2900: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b2900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2904: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b2904u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2908: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B2908u;
    SET_GPR_U32(ctx, 31, 0x1B2910u);
    ctx->pc = 0x1B290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2908u;
    // 0x1b290c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B2908u, 0x1B2910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2910u;
label_1b2910:
    // 0x1b2910: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1b2910u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2914: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b2914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2918: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b2918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b291c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1b291cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2920: 0x24424250  addiu       $v0, $v0, 0x4250
    ctx->pc = 0x1b2920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16976));
    // 0x1b2924: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b2924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b2928: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1b2928u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b292c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B292Cu;
    SET_GPR_U32(ctx, 31, 0x1B2934u);
    ctx->pc = 0x1B2930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B292Cu;
    // 0x1b2930: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B292Cu, 0x1B2934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2934u;
label_1b2934:
    // 0x1b2934: 0x0  nop
    ctx->pc = 0x1b2934u;
    // NOP
    // 0x1b2938: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b2938u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b293c: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x1b293cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b2940: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1B2940u;
    {
        const bool branch_taken_0x1b2940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2940u;
        // 0x1b2944: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2940) {
            ctx->pc = 0x1B28B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b28b0;
        }
    }
    ctx->pc = 0x1B2948u;
    // 0x1b2948: 0x26f70080  addiu       $s7, $s7, 0x80
    ctx->pc = 0x1b2948u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 128));
    // 0x1b294c: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1b294cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1b2950: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1b2950u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_1b2954:
    // 0x1b2954: 0x0  nop
    ctx->pc = 0x1b2954u;
    // NOP
    // 0x1b2958: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x1b2958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1b295c: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1b295cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1b2960: 0x3c2102a  slt         $v0, $fp, $v0
    ctx->pc = 0x1b2960u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b2964: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x1B2964u;
    {
        const bool branch_taken_0x1b2964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2964u;
        // 0x1b2968: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2964) {
            ctx->pc = 0x1B2894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2894;
        }
    }
    ctx->pc = 0x1B296Cu;
label_1b296c:
    // 0x1b296c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1b296cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b2970: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1b2970u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b2974: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1b2974u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b2978: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b2978u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b297c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b297cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b2980: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b2980u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b2984: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b2984u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b2988: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b2988u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b298c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b298cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b2990: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b2990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2994: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2994u;
        // 0x1b2998: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B299Cu;
    // 0x1b299c: 0x0  nop
    ctx->pc = 0x1b299cu;
    // NOP
    ctx->pc = 0x1b29a0u;
}
