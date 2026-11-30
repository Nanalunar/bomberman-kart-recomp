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

// Function: sub_001AD960
// Address: 0x1ad960 - 0x1adfd0
void sub_001AD960_0x1ad960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD960_0x1ad960");
#endif

    switch (ctx->pc) {
        case 0x1ad9d0u: goto label_1ad9d0;
        case 0x1ad9ecu: goto label_1ad9ec;
        case 0x1ad9f4u: goto label_1ad9f4;
        case 0x1adaa4u: goto label_1adaa4;
        case 0x1adac4u: goto label_1adac4;
        case 0x1adaf0u: goto label_1adaf0;
        case 0x1adaf8u: goto label_1adaf8;
        case 0x1adb40u: goto label_1adb40;
        case 0x1adb70u: goto label_1adb70;
        case 0x1adb78u: goto label_1adb78;
        case 0x1adba0u: goto label_1adba0;
        case 0x1adbb8u: goto label_1adbb8;
        case 0x1adbecu: goto label_1adbec;
        case 0x1adc14u: goto label_1adc14;
        case 0x1adc1cu: goto label_1adc1c;
        case 0x1adc40u: goto label_1adc40;
        case 0x1adc5cu: goto label_1adc5c;
        case 0x1adc78u: goto label_1adc78;
        case 0x1adcc8u: goto label_1adcc8;
        case 0x1adcd0u: goto label_1adcd0;
        case 0x1adcf8u: goto label_1adcf8;
        case 0x1add18u: goto label_1add18;
        case 0x1add20u: goto label_1add20;
        case 0x1add28u: goto label_1add28;
        case 0x1add50u: goto label_1add50;
        case 0x1add70u: goto label_1add70;
        case 0x1add78u: goto label_1add78;
        case 0x1add80u: goto label_1add80;
        case 0x1adda8u: goto label_1adda8;
        case 0x1addc8u: goto label_1addc8;
        case 0x1addd0u: goto label_1addd0;
        case 0x1addd8u: goto label_1addd8;
        case 0x1ade00u: goto label_1ade00;
        case 0x1ade20u: goto label_1ade20;
        case 0x1ade28u: goto label_1ade28;
        case 0x1ade30u: goto label_1ade30;
        case 0x1ade58u: goto label_1ade58;
        case 0x1ade78u: goto label_1ade78;
        case 0x1ade80u: goto label_1ade80;
        case 0x1ade88u: goto label_1ade88;
        case 0x1adeb0u: goto label_1adeb0;
        case 0x1aded0u: goto label_1aded0;
        case 0x1aded8u: goto label_1aded8;
        case 0x1adee0u: goto label_1adee0;
        case 0x1adf08u: goto label_1adf08;
        case 0x1adf28u: goto label_1adf28;
        case 0x1adf30u: goto label_1adf30;
        case 0x1adf38u: goto label_1adf38;
        case 0x1adf60u: goto label_1adf60;
        case 0x1adf80u: goto label_1adf80;
        case 0x1adf9cu: goto label_1adf9c;
        default: break;
    }

    ctx->pc = 0x1ad960u;

    // 0x1ad960: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x1ad960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x1ad964: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1ad964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1ad968: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1ad968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1ad96c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad96cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad970: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1ad970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1ad974: 0x3421d380  ori         $at, $at, 0xD380
    ctx->pc = 0x1ad974u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)54144);
    // 0x1ad978: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ad978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ad97c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1ad97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1ad980: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ad980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ad984: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ad984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad988: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ad988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ad98c: 0x24e748c8  addiu       $a3, $a3, 0x48C8
    ctx->pc = 0x1ad98cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18632));
    // 0x1ad990: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ad990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ad994: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1ad994u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad998: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ad998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ad99c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1ad99cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad9a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ad9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ad9a4: 0x2811021  addu        $v0, $s4, $at
    ctx->pc = 0x1ad9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1ad9a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ad9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ad9ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ad9acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad9b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ad9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ad9b4: 0x26911350  addiu       $s1, $s4, 0x1350
    ctx->pc = 0x1ad9b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4944));
    // 0x1ad9b8: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1ad9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1ad9bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ad9bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad9c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ad9c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad9c4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1ad9c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad9c8: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD9C8u;
    SET_GPR_U32(ctx, 31, 0x1AD9D0u);
    ctx->pc = 0x1AD9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD9C8u;
    // 0x1ad9cc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD9C8u, 0x1AD9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD9D0u;
label_1ad9d0:
    // 0x1ad9d0: 0x8e88134c  lw          $t0, 0x134C($s4)
    ctx->pc = 0x1ad9d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ad9d4: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad9d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad9d8: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1ad9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1ad9dc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1ad9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ad9e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ad9e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad9e4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD9E4u;
    SET_GPR_U32(ctx, 31, 0x1AD9ECu);
    ctx->pc = 0x1AD9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD9E4u;
    // 0x1ad9e8: 0x24e748d8  addiu       $a3, $a3, 0x48D8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD9E4u, 0x1AD9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD9ECu;
label_1ad9ec:
    // 0x1ad9ec: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AD9ECu;
    SET_GPR_U32(ctx, 31, 0x1AD9F4u);
    ctx->pc = 0x1AD9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD9ECu;
    // 0x1ad9f0: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AD9ECu, 0x1AD9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD9F4u;
label_1ad9f4:
    // 0x1ad9f4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ad9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ad9f8: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1ad9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1ad9fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ada00: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ada00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ada04: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1ada04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1ada08: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1ADA08u;
    {
        const bool branch_taken_0x1ada08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ada08) {
            ctx->pc = 0x1ADA68u;
            goto label_1ada68;
        }
    }
    ctx->pc = 0x1ADA10u;
    // 0x1ada10: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1ada10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1ada14: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x1ada14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x1ada18: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ADA18u;
    {
        const bool branch_taken_0x1ada18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADA18u;
        // 0x1ada1c: 0x30624000  andi        $v0, $v1, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ada18) {
            ctx->pc = 0x1ADA24u;
            goto label_1ada24;
        }
    }
    ctx->pc = 0x1ADA20u;
    // 0x1ada20: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ada20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ada24:
    // 0x1ada24: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ADA24u;
    {
        const bool branch_taken_0x1ada24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ada24) {
            ctx->pc = 0x1ADA30u;
            goto label_1ada30;
        }
    }
    ctx->pc = 0x1ADA2Cu;
    // 0x1ada2c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x1ada2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ada30:
    // 0x1ada30: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x1ada30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1ada34: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ADA34u;
    {
        const bool branch_taken_0x1ada34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADA34u;
        // 0x1ada38: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ada34) {
            ctx->pc = 0x1ADA40u;
            goto label_1ada40;
        }
    }
    ctx->pc = 0x1ADA3Cu;
    // 0x1ada3c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1ada3cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ada40:
    // 0x1ada40: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ADA40u;
    {
        const bool branch_taken_0x1ada40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ada40) {
            ctx->pc = 0x1ADA4Cu;
            goto label_1ada4c;
        }
    }
    ctx->pc = 0x1ADA48u;
    // 0x1ada48: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ada48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ada4c:
    // 0x1ada4c: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1ada4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1ada50: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ADA50u;
    {
        const bool branch_taken_0x1ada50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADA50u;
        // 0x1ada54: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ada50) {
            ctx->pc = 0x1ADA5Cu;
            goto label_1ada5c;
        }
    }
    ctx->pc = 0x1ADA58u;
    // 0x1ada58: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1ada58u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ada5c:
    // 0x1ada5c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ADA5Cu;
    {
        const bool branch_taken_0x1ada5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ada5c) {
            ctx->pc = 0x1ADA68u;
            goto label_1ada68;
        }
    }
    ctx->pc = 0x1ADA64u;
    // 0x1ada64: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1ada64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ada68:
    // 0x1ada68: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1ada68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ada6c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ada6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ada70: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1ada70u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
    // 0x1ada74: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1ada74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ada78: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x1ada78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1ada7c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ADA7Cu;
    {
        const bool branch_taken_0x1ada7c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ADA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADA7Cu;
        // 0x1ada80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ada7c) {
            ctx->pc = 0x1ADA88u;
            goto label_1ada88;
        }
    }
    ctx->pc = 0x1ADA84u;
    // 0x1ada84: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1ada84u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
label_1ada88:
    // 0x1ada88: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1ada88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ada8c: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ADA8Cu;
    {
        const bool branch_taken_0x1ada8c = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1ADA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADA8Cu;
        // 0x1ada90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ada8c) {
            ctx->pc = 0x1ADA9Cu;
            goto label_1ada9c;
        }
    }
    ctx->pc = 0x1ADA94u;
    // 0x1ada94: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ada94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ada98: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1ada98u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
label_1ada9c:
    // 0x1ada9c: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1ADA9Cu;
    SET_GPR_U32(ctx, 31, 0x1ADAA4u);
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1ADA9Cu, 0x1ADAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADAA4u;
label_1adaa4:
    // 0x1adaa4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1adaa4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adaa8: 0x27a301c0  addiu       $v1, $sp, 0x1C0
    ctx->pc = 0x1adaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1adaac: 0x7a820020  lq          $v0, 0x20($s4)
    ctx->pc = 0x1adaacu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1adab0: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x1adab0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1adab4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1adab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adab8: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x1ADAB8u;
    {
        const bool branch_taken_0x1adab8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADAB8u;
        // 0x1adabc: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adab8) {
            ctx->pc = 0x1ADB88u;
            goto label_1adb88;
        }
    }
    ctx->pc = 0x1ADAC0u;
    // 0x1adac0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1adac0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1adac4:
    // 0x1adac4: 0x2332021  addu        $a0, $s1, $s3
    ctx->pc = 0x1adac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1adac8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1adac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1adacc: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x1adaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1adad0: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1ADAD0u;
    {
        const bool branch_taken_0x1adad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1adad0) {
            ctx->pc = 0x1ADB78u;
            goto label_1adb78;
        }
    }
    ctx->pc = 0x1ADAD8u;
    // 0x1adad8: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1adad8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1adadc: 0x27a601c0  addiu       $a2, $sp, 0x1C0
    ctx->pc = 0x1adadcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1adae0: 0x27a401b0  addiu       $a0, $sp, 0x1B0
    ctx->pc = 0x1adae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1adae4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1adae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adae8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1ADAE8u;
    SET_GPR_U32(ctx, 31, 0x1ADAF0u);
    ctx->pc = 0x1ADAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADAE8u;
    // 0x1adaec: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1ADAE8u, 0x1ADAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADAF0u;
label_1adaf0:
    // 0x1adaf0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1ADAF0u;
    SET_GPR_U32(ctx, 31, 0x1ADAF8u);
    ctx->pc = 0x1ADAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADAF0u;
    // 0x1adaf4: 0x27a401b0  addiu       $a0, $sp, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1ADAF0u, 0x1ADAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADAF8u;
label_1adaf8:
    // 0x1adaf8: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1adaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1adafc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1adafcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1adb00: 0x0  nop
    ctx->pc = 0x1adb00u;
    // NOP
    // 0x1adb04: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1adb04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1adb08: 0x0  nop
    ctx->pc = 0x1adb08u;
    // NOP
    // 0x1adb0c: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x1ADB0Cu;
    {
        const bool branch_taken_0x1adb0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1adb0c) {
            ctx->pc = 0x1ADB78u;
            goto label_1adb78;
        }
    }
    ctx->pc = 0x1ADB14u;
    // 0x1adb14: 0x13c0000b  beqz        $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x1ADB14u;
    {
        const bool branch_taken_0x1adb14 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADB14u;
        // 0x1adb18: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adb14) {
            ctx->pc = 0x1ADB44u;
            goto label_1adb44;
        }
    }
    ctx->pc = 0x1ADB1Cu;
    // 0x1adb1c: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x1adb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1adb20: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1adb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1adb24: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1adb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1adb28: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1adb28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1adb2c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1adb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1adb30: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1adb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1adb34: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1adb34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x1adb38: 0xc046112  jal         func_118448
    ctx->pc = 0x1ADB38u;
    SET_GPR_U32(ctx, 31, 0x1ADB40u);
    ctx->pc = 0x1ADB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADB38u;
    // 0x1adb3c: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1ADB38u, 0x1ADB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADB40u;
label_1adb40:
    // 0x1adb40: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x1adb40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_1adb44:
    // 0x1adb44: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1adb44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1adb48: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1adb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1adb4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1adb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adb50: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1adb50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1adb54: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1adb54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adb58: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1adb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1adb5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1adb5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adb60: 0x8c490008  lw          $t1, 0x8($v0)
    ctx->pc = 0x1adb60u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1adb64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1adb64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1adb68: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1ADB68u;
    SET_GPR_U32(ctx, 31, 0x1ADB70u);
    ctx->pc = 0x1ADB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADB68u;
    // 0x1adb6c: 0x24e748e8  addiu       $a3, $a3, 0x48E8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1ADB68u, 0x1ADB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADB70u;
label_1adb70:
    // 0x1adb70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1ADB70u;
    {
        const bool branch_taken_0x1adb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1adb70) {
            ctx->pc = 0x1ADB88u;
            goto label_1adb88;
        }
    }
    ctx->pc = 0x1ADB78u;
label_1adb78:
    // 0x1adb78: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1adb78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1adb7c: 0x215102a  slt         $v0, $s0, $s5
    ctx->pc = 0x1adb7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1adb80: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1ADB80u;
    {
        const bool branch_taken_0x1adb80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ADB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADB80u;
        // 0x1adb84: 0x26730030  addiu       $s3, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adb80) {
            ctx->pc = 0x1ADAC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1adac4;
        }
    }
    ctx->pc = 0x1ADB88u;
label_1adb88:
    // 0x1adb88: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ADB88u;
    {
        const bool branch_taken_0x1adb88 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1adb88) {
            ctx->pc = 0x1ADBA0u;
            goto label_1adba0;
        }
    }
    ctx->pc = 0x1ADB90u;
    // 0x1adb90: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x1adb90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1adb94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1adb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adb98: 0xc06c02c  jal         func_1B00B0
    ctx->pc = 0x1ADB98u;
    SET_GPR_U32(ctx, 31, 0x1ADBA0u);
    ctx->pc = 0x1ADB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADB98u;
    // 0x1adb9c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B00B0u, 0x1ADB98u, 0x1ADBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADBA0u;
label_1adba0:
    // 0x1adba0: 0x8e821310  lw          $v0, 0x1310($s4)
    ctx->pc = 0x1adba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4880)));
    // 0x1adba4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1adba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1adba8: 0x12c00016  beqz        $s6, . + 4 + (0x16 << 2)
    ctx->pc = 0x1ADBA8u;
    {
        const bool branch_taken_0x1adba8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADBA8u;
        // 0x1adbac: 0xae821310  sw          $v0, 0x1310($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adba8) {
            ctx->pc = 0x1ADC04u;
            goto label_1adc04;
        }
    }
    ctx->pc = 0x1ADBB0u;
    // 0x1adbb0: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1ADBB0u;
    SET_GPR_U32(ctx, 31, 0x1ADBB8u);
    ctx->pc = 0x1ADBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADBB0u;
    // 0x1adbb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1ADBB0u, 0x1ADBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADBB8u;
label_1adbb8:
    // 0x1adbb8: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x1adbb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1adbbc: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1ADBBCu;
    {
        const bool branch_taken_0x1adbbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1adbbc) {
            ctx->pc = 0x1ADC00u;
            goto label_1adc00;
        }
    }
    ctx->pc = 0x1ADBC4u;
    // 0x1adbc4: 0x7a830020  lq          $v1, 0x20($s4)
    ctx->pc = 0x1adbc4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1adbc8: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1adbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1adbcc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1adbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1adbd0: 0x28100  sll         $s0, $v0, 4
    ctx->pc = 0x1adbd0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1adbd4: 0x2119021  addu        $s2, $s0, $s1
    ctx->pc = 0x1adbd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1adbd8: 0x7e430010  sq          $v1, 0x10($s2)
    ctx->pc = 0x1adbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), GPR_VEC(ctx, 3));
    // 0x1adbdc: 0x8e841300  lw          $a0, 0x1300($s4)
    ctx->pc = 0x1adbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4864)));
    // 0x1adbe0: 0x8e850060  lw          $a1, 0x60($s4)
    ctx->pc = 0x1adbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x1adbe4: 0xc04a444  jal         func_129110
    ctx->pc = 0x1ADBE4u;
    SET_GPR_U32(ctx, 31, 0x1ADBECu);
    ctx->pc = 0x1ADBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADBE4u;
    // 0x1adbe8: 0x26460010  addiu       $a2, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1ADBE4u, 0x1ADBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADBECu;
label_1adbec:
    // 0x1adbec: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1adbecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1adbf0: 0x8e83134c  lw          $v1, 0x134C($s4)
    ctx->pc = 0x1adbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1adbf4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1adbf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adbf8: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1adbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x1adbfc: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x1adbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_1adc00:
    // 0x1adc00: 0xae801310  sw          $zero, 0x1310($s4)
    ctx->pc = 0x1adc00u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 0));
label_1adc04:
    // 0x1adc04: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ADC04u;
    {
        const bool branch_taken_0x1adc04 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADC04u;
        // 0x1adc08: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adc04) {
            ctx->pc = 0x1ADC14u;
            goto label_1adc14;
        }
    }
    ctx->pc = 0x1ADC0Cu;
    // 0x1adc0c: 0xc06c098  jal         func_1B0260
    ctx->pc = 0x1ADC0Cu;
    SET_GPR_U32(ctx, 31, 0x1ADC14u);
    ctx->pc = 0x1ADC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADC0Cu;
    // 0x1adc10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0260u, 0x1ADC0Cu, 0x1ADC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC14u;
label_1adc14:
    // 0x1adc14: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1ADC14u;
    SET_GPR_U32(ctx, 31, 0x1ADC1Cu);
    ctx->pc = 0x1ADC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADC14u;
    // 0x1adc18: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1ADC14u, 0x1ADC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC1Cu;
label_1adc1c:
    // 0x1adc1c: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1adc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1adc20: 0x27839098  addiu       $v1, $gp, -0x6F68
    ctx->pc = 0x1adc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1adc24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1adc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1adc28: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1adc28u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1adc2c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1adc2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1adc30: 0x106000da  beqz        $v1, . + 4 + (0xDA << 2)
    ctx->pc = 0x1ADC30u;
    {
        const bool branch_taken_0x1adc30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADC30u;
        // 0x1adc34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adc30) {
            ctx->pc = 0x1ADF9Cu;
            goto label_1adf9c;
        }
    }
    ctx->pc = 0x1ADC38u;
    // 0x1adc38: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1ADC38u;
    SET_GPR_U32(ctx, 31, 0x1ADC40u);
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1ADC38u, 0x1ADC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC40u;
label_1adc40:
    // 0x1adc40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1adc40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adc44: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1adc44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1adc48: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1adc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1adc4c: 0x29900  sll         $s3, $v0, 4
    ctx->pc = 0x1adc4cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1adc50: 0x2339021  addu        $s2, $s1, $s3
    ctx->pc = 0x1adc50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1adc54: 0xc046112  jal         func_118448
    ctx->pc = 0x1ADC54u;
    SET_GPR_U32(ctx, 31, 0x1ADC5Cu);
    ctx->pc = 0x1ADC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADC54u;
    // 0x1adc58: 0x26440010  addiu       $a0, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1ADC54u, 0x1ADC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC5Cu;
label_1adc5c:
    // 0x1adc5c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1adc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1adc60: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x1adc60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adc64: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x1adc64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
    // 0x1adc68: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x1adc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1adc6c: 0xac640020  sw          $a0, 0x20($v1)
    ctx->pc = 0x1adc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 4));
    // 0x1adc70: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1ADC70u;
    SET_GPR_U32(ctx, 31, 0x1ADC78u);
    ctx->pc = 0x1ADC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADC70u;
    // 0x1adc74: 0xae821344  sw          $v0, 0x1344($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4932), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1ADC70u, 0x1ADC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC78u;
label_1adc78:
    // 0x1adc78: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1adc78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1adc7c: 0x10430096  beq         $v0, $v1, . + 4 + (0x96 << 2)
    ctx->pc = 0x1ADC7Cu;
    {
        const bool branch_taken_0x1adc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1ADC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADC7Cu;
        // 0x1adc80: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adc7c) {
            ctx->pc = 0x1ADED8u;
            goto label_1aded8;
        }
    }
    ctx->pc = 0x1ADC84u;
    // 0x1adc84: 0x1043007e  beq         $v0, $v1, . + 4 + (0x7E << 2)
    ctx->pc = 0x1ADC84u;
    {
        const bool branch_taken_0x1adc84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1adc84) {
            ctx->pc = 0x1ADE80u;
            goto label_1ade80;
        }
    }
    ctx->pc = 0x1ADC8Cu;
    // 0x1adc8c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1adc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1adc90: 0x10430065  beq         $v0, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x1ADC90u;
    {
        const bool branch_taken_0x1adc90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1ADC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADC90u;
        // 0x1adc94: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adc90) {
            ctx->pc = 0x1ADE28u;
            goto label_1ade28;
        }
    }
    ctx->pc = 0x1ADC98u;
    // 0x1adc98: 0x1043004d  beq         $v0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x1ADC98u;
    {
        const bool branch_taken_0x1adc98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1adc98) {
            ctx->pc = 0x1ADDD0u;
            goto label_1addd0;
        }
    }
    ctx->pc = 0x1ADCA0u;
    // 0x1adca0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1adca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1adca4: 0x10430034  beq         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1ADCA4u;
    {
        const bool branch_taken_0x1adca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1ADCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADCA4u;
        // 0x1adca8: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adca4) {
            ctx->pc = 0x1ADD78u;
            goto label_1add78;
        }
    }
    ctx->pc = 0x1ADCACu;
    // 0x1adcac: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1ADCACu;
    {
        const bool branch_taken_0x1adcac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1adcac) {
            ctx->pc = 0x1ADD20u;
            goto label_1add20;
        }
    }
    ctx->pc = 0x1ADCB4u;
    // 0x1adcb4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1adcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1adcb8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ADCB8u;
    {
        const bool branch_taken_0x1adcb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1adcb8) {
            ctx->pc = 0x1ADCC8u;
            goto label_1adcc8;
        }
    }
    ctx->pc = 0x1ADCC0u;
    // 0x1adcc0: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x1ADCC0u;
    {
        const bool branch_taken_0x1adcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1adcc0) {
            ctx->pc = 0x1ADF30u;
            goto label_1adf30;
        }
    }
    ctx->pc = 0x1ADCC8u;
label_1adcc8:
    // 0x1adcc8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1ADCC8u;
    SET_GPR_U32(ctx, 31, 0x1ADCD0u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1ADCC8u, 0x1ADCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADCD0u;
label_1adcd0:
    // 0x1adcd0: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1adcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1adcd4: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1adcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1adcd8: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1adcd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1adcdc: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1adcdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1adce0: 0x0  nop
    ctx->pc = 0x1adce0u;
    // NOP
    // 0x1adce4: 0x0  nop
    ctx->pc = 0x1adce4u;
    // NOP
    // 0x1adce8: 0x1010  mfhi        $v0
    ctx->pc = 0x1adce8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1adcec: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1adcecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1adcf0: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1ADCF0u;
    SET_GPR_U32(ctx, 31, 0x1ADCF8u);
    ctx->pc = 0x1ADCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADCF0u;
    // 0x1adcf4: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1ADCF0u, 0x1ADCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADCF8u;
label_1adcf8:
    // 0x1adcf8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1adcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1adcfc: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1adcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1add00: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1add00u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1add04: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1add04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1add08: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1add08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1add0c: 0x3810  mfhi        $a3
    ctx->pc = 0x1add0cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1add10: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1ADD10u;
    SET_GPR_U32(ctx, 31, 0x1ADD18u);
    ctx->pc = 0x1ADD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD10u;
    // 0x1add14: 0x24a54900  addiu       $a1, $a1, 0x4900 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1ADD10u, 0x1ADD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD18u;
label_1add18:
    // 0x1add18: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x1ADD18u;
    {
        const bool branch_taken_0x1add18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADD18u;
        // 0x1add1c: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1add18) {
            ctx->pc = 0x1ADF84u;
            goto label_1adf84;
        }
    }
    ctx->pc = 0x1ADD20u;
label_1add20:
    // 0x1add20: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1ADD20u;
    SET_GPR_U32(ctx, 31, 0x1ADD28u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1ADD20u, 0x1ADD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD28u;
label_1add28:
    // 0x1add28: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1add28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1add2c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1add2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1add30: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1add30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1add34: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1add34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1add38: 0x0  nop
    ctx->pc = 0x1add38u;
    // NOP
    // 0x1add3c: 0x0  nop
    ctx->pc = 0x1add3cu;
    // NOP
    // 0x1add40: 0x1010  mfhi        $v0
    ctx->pc = 0x1add40u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1add44: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1add44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1add48: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1ADD48u;
    SET_GPR_U32(ctx, 31, 0x1ADD50u);
    ctx->pc = 0x1ADD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD48u;
    // 0x1add4c: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1ADD48u, 0x1ADD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD50u;
label_1add50:
    // 0x1add50: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1add50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1add54: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1add54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1add58: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1add58u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1add5c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1add5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1add60: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1add60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1add64: 0x3810  mfhi        $a3
    ctx->pc = 0x1add64u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1add68: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1ADD68u;
    SET_GPR_U32(ctx, 31, 0x1ADD70u);
    ctx->pc = 0x1ADD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADD68u;
    // 0x1add6c: 0x24a54930  addiu       $a1, $a1, 0x4930 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1ADD68u, 0x1ADD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD70u;
label_1add70:
    // 0x1add70: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x1ADD70u;
    {
        const bool branch_taken_0x1add70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1add70) {
            ctx->pc = 0x1ADF80u;
            goto label_1adf80;
        }
    }
    ctx->pc = 0x1ADD78u;
label_1add78:
    // 0x1add78: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1ADD78u;
    SET_GPR_U32(ctx, 31, 0x1ADD80u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1ADD78u, 0x1ADD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADD80u;
label_1add80:
    // 0x1add80: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1add80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1add84: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1add84u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1add88: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1add88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1add8c: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1add8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1add90: 0x0  nop
    ctx->pc = 0x1add90u;
    // NOP
    // 0x1add94: 0x0  nop
    ctx->pc = 0x1add94u;
    // NOP
    // 0x1add98: 0x1010  mfhi        $v0
    ctx->pc = 0x1add98u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1add9c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1add9cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1adda0: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1ADDA0u;
    SET_GPR_U32(ctx, 31, 0x1ADDA8u);
    ctx->pc = 0x1ADDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADDA0u;
    // 0x1adda4: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1ADDA0u, 0x1ADDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADDA8u;
label_1adda8:
    // 0x1adda8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1adda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1addac: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1addacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1addb0: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1addb0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1addb4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1addb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1addb8: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1addb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1addbc: 0x3810  mfhi        $a3
    ctx->pc = 0x1addbcu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1addc0: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1ADDC0u;
    SET_GPR_U32(ctx, 31, 0x1ADDC8u);
    ctx->pc = 0x1ADDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADDC0u;
    // 0x1addc4: 0x24a54970  addiu       $a1, $a1, 0x4970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1ADDC0u, 0x1ADDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADDC8u;
label_1addc8:
    // 0x1addc8: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x1ADDC8u;
    {
        const bool branch_taken_0x1addc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1addc8) {
            ctx->pc = 0x1ADF80u;
            goto label_1adf80;
        }
    }
    ctx->pc = 0x1ADDD0u;
label_1addd0:
    // 0x1addd0: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1ADDD0u;
    SET_GPR_U32(ctx, 31, 0x1ADDD8u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1ADDD0u, 0x1ADDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADDD8u;
label_1addd8:
    // 0x1addd8: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1addd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1adddc: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1adddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1adde0: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1adde0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1adde4: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1adde4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1adde8: 0x0  nop
    ctx->pc = 0x1adde8u;
    // NOP
    // 0x1addec: 0x0  nop
    ctx->pc = 0x1addecu;
    // NOP
    // 0x1addf0: 0x1010  mfhi        $v0
    ctx->pc = 0x1addf0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1addf4: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1addf4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1addf8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1ADDF8u;
    SET_GPR_U32(ctx, 31, 0x1ADE00u);
    ctx->pc = 0x1ADDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADDF8u;
    // 0x1addfc: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1ADDF8u, 0x1ADE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE00u;
label_1ade00:
    // 0x1ade00: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ade00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ade04: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1ade04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1ade08: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1ade08u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ade0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ade0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ade10: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1ade10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ade14: 0x3810  mfhi        $a3
    ctx->pc = 0x1ade14u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1ade18: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1ADE18u;
    SET_GPR_U32(ctx, 31, 0x1ADE20u);
    ctx->pc = 0x1ADE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE18u;
    // 0x1ade1c: 0x24a549b0  addiu       $a1, $a1, 0x49B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1ADE18u, 0x1ADE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE20u;
label_1ade20:
    // 0x1ade20: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1ADE20u;
    {
        const bool branch_taken_0x1ade20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ade20) {
            ctx->pc = 0x1ADF80u;
            goto label_1adf80;
        }
    }
    ctx->pc = 0x1ADE28u;
label_1ade28:
    // 0x1ade28: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1ADE28u;
    SET_GPR_U32(ctx, 31, 0x1ADE30u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1ADE28u, 0x1ADE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE30u;
label_1ade30:
    // 0x1ade30: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1ade30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1ade34: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1ade34u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1ade38: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1ade38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1ade3c: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1ade3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ade40: 0x0  nop
    ctx->pc = 0x1ade40u;
    // NOP
    // 0x1ade44: 0x0  nop
    ctx->pc = 0x1ade44u;
    // NOP
    // 0x1ade48: 0x1010  mfhi        $v0
    ctx->pc = 0x1ade48u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ade4c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1ade4cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1ade50: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1ADE50u;
    SET_GPR_U32(ctx, 31, 0x1ADE58u);
    ctx->pc = 0x1ADE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE50u;
    // 0x1ade54: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1ADE50u, 0x1ADE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE58u;
label_1ade58:
    // 0x1ade58: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1ade58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ade5c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1ade5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1ade60: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1ade60u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ade64: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ade64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ade68: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1ade68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ade6c: 0x3810  mfhi        $a3
    ctx->pc = 0x1ade6cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1ade70: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1ADE70u;
    SET_GPR_U32(ctx, 31, 0x1ADE78u);
    ctx->pc = 0x1ADE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE70u;
    // 0x1ade74: 0x24a549f0  addiu       $a1, $a1, 0x49F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1ADE70u, 0x1ADE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE78u;
label_1ade78:
    // 0x1ade78: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1ADE78u;
    {
        const bool branch_taken_0x1ade78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ade78) {
            ctx->pc = 0x1ADF80u;
            goto label_1adf80;
        }
    }
    ctx->pc = 0x1ADE80u;
label_1ade80:
    // 0x1ade80: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1ADE80u;
    SET_GPR_U32(ctx, 31, 0x1ADE88u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1ADE80u, 0x1ADE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE88u;
label_1ade88:
    // 0x1ade88: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1ade88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1ade8c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1ade8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1ade90: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1ade90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1ade94: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1ade94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ade98: 0x0  nop
    ctx->pc = 0x1ade98u;
    // NOP
    // 0x1ade9c: 0x0  nop
    ctx->pc = 0x1ade9cu;
    // NOP
    // 0x1adea0: 0x1010  mfhi        $v0
    ctx->pc = 0x1adea0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1adea4: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1adea4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1adea8: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1ADEA8u;
    SET_GPR_U32(ctx, 31, 0x1ADEB0u);
    ctx->pc = 0x1ADEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADEA8u;
    // 0x1adeac: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1ADEA8u, 0x1ADEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADEB0u;
label_1adeb0:
    // 0x1adeb0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1adeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1adeb4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1adeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1adeb8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1adeb8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1adebc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1adebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adec0: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1adec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1adec4: 0x3810  mfhi        $a3
    ctx->pc = 0x1adec4u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1adec8: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1ADEC8u;
    SET_GPR_U32(ctx, 31, 0x1ADED0u);
    ctx->pc = 0x1ADECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADEC8u;
    // 0x1adecc: 0x24a54a30  addiu       $a1, $a1, 0x4A30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1ADEC8u, 0x1ADED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADED0u;
label_1aded0:
    // 0x1aded0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1ADED0u;
    {
        const bool branch_taken_0x1aded0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aded0) {
            ctx->pc = 0x1ADF80u;
            goto label_1adf80;
        }
    }
    ctx->pc = 0x1ADED8u;
label_1aded8:
    // 0x1aded8: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1ADED8u;
    SET_GPR_U32(ctx, 31, 0x1ADEE0u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1ADED8u, 0x1ADEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADEE0u;
label_1adee0:
    // 0x1adee0: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1adee0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1adee4: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1adee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1adee8: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1adee8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1adeec: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1adeecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1adef0: 0x0  nop
    ctx->pc = 0x1adef0u;
    // NOP
    // 0x1adef4: 0x0  nop
    ctx->pc = 0x1adef4u;
    // NOP
    // 0x1adef8: 0x1010  mfhi        $v0
    ctx->pc = 0x1adef8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1adefc: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1adefcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1adf00: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1ADF00u;
    SET_GPR_U32(ctx, 31, 0x1ADF08u);
    ctx->pc = 0x1ADF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF00u;
    // 0x1adf04: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1ADF00u, 0x1ADF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF08u;
label_1adf08:
    // 0x1adf08: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1adf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1adf0c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1adf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1adf10: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1adf10u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1adf14: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1adf14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adf18: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1adf18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1adf1c: 0x3810  mfhi        $a3
    ctx->pc = 0x1adf1cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1adf20: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1ADF20u;
    SET_GPR_U32(ctx, 31, 0x1ADF28u);
    ctx->pc = 0x1ADF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF20u;
    // 0x1adf24: 0x24a54a70  addiu       $a1, $a1, 0x4A70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1ADF20u, 0x1ADF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF28u;
label_1adf28:
    // 0x1adf28: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1ADF28u;
    {
        const bool branch_taken_0x1adf28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1adf28) {
            ctx->pc = 0x1ADF80u;
            goto label_1adf80;
        }
    }
    ctx->pc = 0x1ADF30u;
label_1adf30:
    // 0x1adf30: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1ADF30u;
    SET_GPR_U32(ctx, 31, 0x1ADF38u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1ADF30u, 0x1ADF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF38u;
label_1adf38:
    // 0x1adf38: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1adf38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1adf3c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1adf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1adf40: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1adf40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1adf44: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1adf44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1adf48: 0x0  nop
    ctx->pc = 0x1adf48u;
    // NOP
    // 0x1adf4c: 0x0  nop
    ctx->pc = 0x1adf4cu;
    // NOP
    // 0x1adf50: 0x1010  mfhi        $v0
    ctx->pc = 0x1adf50u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1adf54: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1adf54u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1adf58: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1ADF58u;
    SET_GPR_U32(ctx, 31, 0x1ADF60u);
    ctx->pc = 0x1ADF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF58u;
    // 0x1adf5c: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1ADF58u, 0x1ADF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF60u;
label_1adf60:
    // 0x1adf60: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1adf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1adf64: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1adf64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1adf68: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1adf68u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1adf6c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1adf6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adf70: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1adf70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1adf74: 0x3810  mfhi        $a3
    ctx->pc = 0x1adf74u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1adf78: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1ADF78u;
    SET_GPR_U32(ctx, 31, 0x1ADF80u);
    ctx->pc = 0x1ADF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF78u;
    // 0x1adf7c: 0x24a54ab0  addiu       $a1, $a1, 0x4AB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1ADF78u, 0x1ADF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF80u;
label_1adf80:
    // 0x1adf80: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1adf80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1adf84:
    // 0x1adf84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1adf84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adf88: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1adf88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1adf8c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1adf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1adf90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1adf90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1adf94: 0xc044620  jal         func_111880
    ctx->pc = 0x1ADF94u;
    SET_GPR_U32(ctx, 31, 0x1ADF9Cu);
    ctx->pc = 0x1ADF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF94u;
    // 0x1adf98: 0x23100  sll         $a2, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111880u, 0x1ADF94u, 0x1ADF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF9Cu;
label_1adf9c:
    // 0x1adf9c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1adf9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1adfa0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1adfa0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1adfa4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1adfa4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1adfa8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1adfa8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1adfac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1adfacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1adfb0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1adfb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1adfb4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1adfb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1adfb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1adfb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1adfbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1adfbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1adfc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1adfc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1adfc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1ADFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ADFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADFC4u;
        // 0x1adfc8: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ADFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ADFCCu;
    // 0x1adfcc: 0x0  nop
    ctx->pc = 0x1adfccu;
    // NOP
    ctx->pc = 0x1adfd0u;
}
