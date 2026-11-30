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

// Function: sub_0013EDC0
// Address: 0x13edc0 - 0x13efa0
void sub_0013EDC0_0x13edc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013EDC0_0x13edc0");
#endif

    switch (ctx->pc) {
        case 0x13ee50u: goto label_13ee50;
        case 0x13ee64u: goto label_13ee64;
        case 0x13ee6cu: goto label_13ee6c;
        case 0x13ee88u: goto label_13ee88;
        case 0x13eec4u: goto label_13eec4;
        case 0x13eeccu: goto label_13eecc;
        case 0x13eeecu: goto label_13eeec;
        case 0x13ef68u: goto label_13ef68;
        default: break;
    }

    ctx->pc = 0x13edc0u;

    // 0x13edc0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x13edc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x13edc4: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x13edc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x13edc8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x13edc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x13edcc: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x13edccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x13edd0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x13edd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13edd4: 0x213c3  sra         $v0, $v0, 15
    ctx->pc = 0x13edd4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 15));
    // 0x13edd8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13edd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13eddc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13eddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13ede0: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x13ede0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ede4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13ede4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13ede8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x13ede8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13edec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13edecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13edf0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x13edf0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13edf4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13edf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13edf8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x13edf8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13edfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13edfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13ee00: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x13ee00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13ee04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13ee08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13ee08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13ee0c: 0x8f8790f8  lw          $a3, -0x6F08($gp)
    ctx->pc = 0x13ee0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13ee10: 0x10e00055  beqz        $a3, . + 4 + (0x55 << 2)
    ctx->pc = 0x13EE10u;
    {
        const bool branch_taken_0x13ee10 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EE10u;
        // 0x13ee14: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ee10) {
            ctx->pc = 0x13EF68u;
            goto label_13ef68;
        }
    }
    ctx->pc = 0x13EE18u;
    // 0x13ee18: 0x3285ffff  andi        $a1, $s4, 0xFFFF
    ctx->pc = 0x13ee18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x13ee1c: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x13ee1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x13ee20: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x13ee20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x13ee24: 0x29080  sll         $s2, $v0, 2
    ctx->pc = 0x13ee24u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13ee28: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x13ee28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x13ee2c: 0x2471021  addu        $v0, $s2, $a3
    ctx->pc = 0x13ee2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    // 0x13ee30: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x13ee30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13ee34: 0x8ce3001c  lw          $v1, 0x1C($a3)
    ctx->pc = 0x13ee34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x13ee38: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x13ee38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x13ee3c: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x13EE3Cu;
    {
        const bool branch_taken_0x13ee3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EE3Cu;
        // 0x13ee40: 0x658021  addu        $s0, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ee3c) {
            ctx->pc = 0x13EE6Cu;
            goto label_13ee6c;
        }
    }
    ctx->pc = 0x13EE44u;
    // 0x13ee44: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x13ee44u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee48: 0xc04474a  jal         func_111D28
    ctx->pc = 0x13EE48u;
    SET_GPR_U32(ctx, 31, 0x13EE50u);
    ctx->pc = 0x13EE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EE48u;
    // 0x13ee4c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111D28u, 0x13EE48u, 0x13EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EE50u;
label_13ee50:
    // 0x13ee50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13ee50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee54: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x13ee54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13ee58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ee5c: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x13EE5Cu;
    SET_GPR_U32(ctx, 31, 0x13EE64u);
    ctx->pc = 0x13EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EE5Cu;
    // 0x13ee60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x13EE5Cu, 0x13EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EE64u;
label_13ee64:
    // 0x13ee64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13EE64u;
    {
        const bool branch_taken_0x13ee64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ee64) {
            ctx->pc = 0x13EE70u;
            goto label_13ee70;
        }
    }
    ctx->pc = 0x13EE6Cu;
label_13ee6c:
    // 0x13ee6c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13ee6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13ee70:
    // 0x13ee70: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13EE70u;
    {
        const bool branch_taken_0x13ee70 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EE70u;
        // 0x13ee74: 0x3262ffff  andi        $v0, $s3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ee70) {
            ctx->pc = 0x13EE88u;
            goto label_13ee88;
        }
    }
    ctx->pc = 0x13EE78u;
    // 0x13ee78: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13EE78u;
    {
        const bool branch_taken_0x13ee78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ee78) {
            ctx->pc = 0x13EE88u;
            goto label_13ee88;
        }
    }
    ctx->pc = 0x13EE80u;
    // 0x13ee80: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x13EE80u;
    {
        const bool branch_taken_0x13ee80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EE80u;
        // 0x13ee84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ee80) {
            ctx->pc = 0x13EF6Cu;
            goto label_13ef6c;
        }
    }
    ctx->pc = 0x13EE88u;
label_13ee88:
    // 0x13ee88: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13EE88u;
    {
        const bool branch_taken_0x13ee88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ee88) {
            ctx->pc = 0x13EEB0u;
            goto label_13eeb0;
        }
    }
    ctx->pc = 0x13EE90u;
    // 0x13ee90: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x13ee90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13ee94: 0x32e77fff  andi        $a3, $s7, 0x7FFF
    ctx->pc = 0x13ee94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)32767);
    // 0x13ee98: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x13ee98u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x13ee9c: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x13ee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x13eea0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x13eea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x13eea4: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x13eea4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13eea8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x13EEA8u;
    {
        const bool branch_taken_0x13eea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13eea8) {
            ctx->pc = 0x13EECCu;
            goto label_13eecc;
        }
    }
    ctx->pc = 0x13EEB0u;
label_13eeb0:
    // 0x13eeb0: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x13eeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13eeb4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x13eeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x13eeb8: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x13eeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x13eebc: 0xc0447a4  jal         func_111E90
    ctx->pc = 0x13EEBCu;
    SET_GPR_U32(ctx, 31, 0x13EEC4u);
    ctx->pc = 0x13EEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EEBCu;
    // 0x13eec0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111E90u, 0x13EEBCu, 0x13EEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EEC4u;
label_13eec4:
    // 0x13eec4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x13EEC4u;
    {
        const bool branch_taken_0x13eec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EEC4u;
        // 0x13eec8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eec4) {
            ctx->pc = 0x13EF6Cu;
            goto label_13ef6c;
        }
    }
    ctx->pc = 0x13EECCu;
label_13eecc:
    // 0x13eecc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x13eeccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13eed0: 0x2625ffd8  addiu       $a1, $s1, -0x28
    ctx->pc = 0x13eed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967256));
    // 0x13eed4: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x13eed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x13eed8: 0xae20ffdc  sw          $zero, -0x24($s1)
    ctx->pc = 0x13eed8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294967260), GPR_U32(ctx, 0));
    // 0x13eedc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13EEDCu;
    {
        const bool branch_taken_0x13eedc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EEDCu;
        // 0x13eee0: 0xae22ffd8  sw          $v0, -0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294967256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eedc) {
            ctx->pc = 0x13EEECu;
            goto label_13eeec;
        }
    }
    ctx->pc = 0x13EEE4u;
    // 0x13eee4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13EEE4u;
    {
        const bool branch_taken_0x13eee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EEE4u;
        // 0x13eee8: 0xac450004  sw          $a1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13eee4) {
            ctx->pc = 0x13EEF0u;
            goto label_13eef0;
        }
    }
    ctx->pc = 0x13EEECu;
label_13eeec:
    // 0x13eeec: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x13eeecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
label_13eef0:
    // 0x13eef0: 0xacb10014  sw          $s1, 0x14($a1)
    ctx->pc = 0x13eef0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 17));
    // 0x13eef4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13eef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13eef8: 0xa4b4001c  sh          $s4, 0x1C($a1)
    ctx->pc = 0x13eef8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 20));
    // 0x13eefc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13eefcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13ef00: 0xa4a7001e  sh          $a3, 0x1E($a1)
    ctx->pc = 0x13ef00u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 30), (uint16_t)GPR_U32(ctx, 7));
    // 0x13ef04: 0xa0b30022  sb          $s3, 0x22($a1)
    ctx->pc = 0x13ef04u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 34), (uint8_t)GPR_U32(ctx, 19));
    // 0x13ef08: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x13ef08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13ef0c: 0xa0a20023  sb          $v0, 0x23($a1)
    ctx->pc = 0x13ef0cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 35), (uint8_t)GPR_U32(ctx, 2));
    // 0x13ef10: 0xa0a00021  sb          $zero, 0x21($a1)
    ctx->pc = 0x13ef10u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x13ef14: 0xacb5000c  sw          $s5, 0xC($a1)
    ctx->pc = 0x13ef14u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 21));
    // 0x13ef18: 0xacb60010  sw          $s6, 0x10($a1)
    ctx->pc = 0x13ef18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 22));
    // 0x13ef1c: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x13ef1cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x13ef20: 0xa0a40020  sb          $a0, 0x20($a1)
    ctx->pc = 0x13ef20u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x13ef24: 0x8f8290f8  lw          $v0, -0x6F08($gp)
    ctx->pc = 0x13ef24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13ef28: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x13ef28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x13ef2c: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x13ef2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x13ef30: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x13ef30u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13ef34: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13EF34u;
    {
        const bool branch_taken_0x13ef34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13ef34) {
            ctx->pc = 0x13EF44u;
            goto label_13ef44;
        }
    }
    ctx->pc = 0x13EF3Cu;
    // 0x13ef3c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x13ef3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x13ef40: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x13ef40u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_13ef44:
    // 0x13ef44: 0x90a20023  lbu         $v0, 0x23($a1)
    ctx->pc = 0x13ef44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 35)));
    // 0x13ef48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13EF48u;
    {
        const bool branch_taken_0x13ef48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ef48) {
            ctx->pc = 0x13EF60u;
            goto label_13ef60;
        }
    }
    ctx->pc = 0x13EF50u;
    // 0x13ef50: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x13ef50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13ef54: 0x8c6200d0  lw          $v0, 0xD0($v1)
    ctx->pc = 0x13ef54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x13ef58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13ef58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13ef5c: 0xac6200d0  sw          $v0, 0xD0($v1)
    ctx->pc = 0x13ef5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 208), GPR_U32(ctx, 2));
label_13ef60:
    // 0x13ef60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13EF60u;
    {
        const bool branch_taken_0x13ef60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EF60u;
        // 0x13ef64: 0x8ca20014  lw          $v0, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ef60) {
            ctx->pc = 0x13EF6Cu;
            goto label_13ef6c;
        }
    }
    ctx->pc = 0x13EF68u;
label_13ef68:
    // 0x13ef68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13ef68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13ef6c:
    // 0x13ef6c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13ef6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13ef70: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13ef70u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13ef74: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13ef74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13ef78: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13ef78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13ef7c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13ef7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13ef80: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13ef80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13ef84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13ef84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13ef88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13ef88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13ef8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13ef8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ef90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13ef90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ef94: 0x3e00008  jr          $ra
    ctx->pc = 0x13EF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EF94u;
        // 0x13ef98: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EF9Cu;
    // 0x13ef9c: 0x0  nop
    ctx->pc = 0x13ef9cu;
    // NOP
    ctx->pc = 0x13efa0u;
}
