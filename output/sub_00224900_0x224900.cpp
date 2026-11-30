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

// Function: sub_00224900
// Address: 0x224900 - 0x224bc0
void sub_00224900_0x224900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224900_0x224900");
#endif

    switch (ctx->pc) {
        case 0x224958u: goto label_224958;
        case 0x224978u: goto label_224978;
        case 0x2249bcu: goto label_2249bc;
        case 0x224a38u: goto label_224a38;
        case 0x224a80u: goto label_224a80;
        case 0x224ab8u: goto label_224ab8;
        case 0x224b2cu: goto label_224b2c;
        case 0x224b80u: goto label_224b80;
        case 0x224b88u: goto label_224b88;
        default: break;
    }

    ctx->pc = 0x224900u;

    // 0x224900: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x224900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x224904: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x224904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x224908: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x224908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22490c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22490cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x224910: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x224910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x224914: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x224914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x224918: 0xa7a50050  sh          $a1, 0x50($sp)
    ctx->pc = 0x224918u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 5));
    // 0x22491c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x22491cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224920: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x224920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x224924: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x224924u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x224928: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22492c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22492cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224930: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x224930u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x224934: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x224934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224938: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x224938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x22493c: 0x90420042  lbu         $v0, 0x42($v0)
    ctx->pc = 0x22493cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 66)));
    // 0x224940: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x224944: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x224944u;
    {
        const bool branch_taken_0x224944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224944) {
            ctx->pc = 0x224958u;
            goto label_224958;
        }
    }
    ctx->pc = 0x22494Cu;
    // 0x22494c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22494cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224950: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x224950u;
    {
        const bool branch_taken_0x224950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224950) {
            ctx->pc = 0x224B98u;
            goto label_224b98;
        }
    }
    ctx->pc = 0x224958u;
label_224958:
    // 0x224958: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x224958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22495c: 0x8c430150  lw          $v1, 0x150($v0)
    ctx->pc = 0x22495cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x224960: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x224960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224964: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x224964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x224968: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x224968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x22496c: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x22496cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x224970: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x224970u;
    SET_GPR_U32(ctx, 31, 0x224978u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x224970u, 0x224978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224978u;
label_224978:
    // 0x224978: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x224978u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22497c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22497cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x224980: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x224980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x224984: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224984u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224988: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x224988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22498c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22498Cu;
    {
        const bool branch_taken_0x22498c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22498c) {
            ctx->pc = 0x2249A8u;
            goto label_2249a8;
        }
    }
    ctx->pc = 0x224994u;
    // 0x224994: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x224994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x224998: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224998u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22499c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22499cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2249a0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2249A0u;
    {
        const bool branch_taken_0x2249a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2249a0) {
            ctx->pc = 0x2249BCu;
            goto label_2249bc;
        }
    }
    ctx->pc = 0x2249A8u;
label_2249a8:
    // 0x2249a8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2249a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2249ac: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2249acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2249b0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2249b0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2249b4: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x2249B4u;
    {
        const bool branch_taken_0x2249b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2249b4) {
            ctx->pc = 0x224B94u;
            goto label_224b94;
        }
    }
    ctx->pc = 0x2249BCu;
label_2249bc:
    // 0x2249bc: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x2249bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2249c0: 0x9442003c  lhu         $v0, 0x3C($v0)
    ctx->pc = 0x2249c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x2249c4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2249c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2249c8: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x2249C8u;
    {
        const bool branch_taken_0x2249c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2249c8) {
            ctx->pc = 0x224B94u;
            goto label_224b94;
        }
    }
    ctx->pc = 0x2249D0u;
    // 0x2249d0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x2249d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2249d4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2249d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2249d8: 0x8442004c  lh          $v0, 0x4C($v0)
    ctx->pc = 0x2249d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x2249dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2249dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2249e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2249e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2249e4: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x2249E4u;
    {
        const bool branch_taken_0x2249e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2249e4) {
            ctx->pc = 0x224B94u;
            goto label_224b94;
        }
    }
    ctx->pc = 0x2249ECu;
    // 0x2249ec: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x2249ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2249f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2249f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2249f4: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2249f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2249f8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2249F8u;
    {
        const bool branch_taken_0x2249f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2249f8) {
            ctx->pc = 0x224A28u;
            goto label_224a28;
        }
    }
    ctx->pc = 0x224A00u;
    // 0x224a00: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x224a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x224a04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224a04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224a08: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x224a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x224a0c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x224A0Cu;
    {
        const bool branch_taken_0x224a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x224a0c) {
            ctx->pc = 0x224A28u;
            goto label_224a28;
        }
    }
    ctx->pc = 0x224A14u;
    // 0x224a14: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x224a14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x224a18: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x224a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224a1c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x224a1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x224a20: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x224A20u;
    {
        const bool branch_taken_0x224a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224a20) {
            ctx->pc = 0x224B94u;
            goto label_224b94;
        }
    }
    ctx->pc = 0x224A28u;
label_224a28:
    // 0x224a28: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x224a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224a2c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x224a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x224a30: 0xc0912f4  jal         func_244BD0
    ctx->pc = 0x224A30u;
    SET_GPR_U32(ctx, 31, 0x224A38u);
    ctx->pc = 0x244BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244BD0u, 0x224A30u, 0x224A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224A38u;
label_224a38:
    // 0x224a38: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x224a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224a3c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x224a3cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x224a40: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x224A40u;
    {
        const bool branch_taken_0x224a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224a40) {
            ctx->pc = 0x224A5Cu;
            goto label_224a5c;
        }
    }
    ctx->pc = 0x224A48u;
    // 0x224a48: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x224a48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x224a4c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x224a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224a50: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x224a50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x224a54: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x224A54u;
    {
        const bool branch_taken_0x224a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224a54) {
            ctx->pc = 0x224B94u;
            goto label_224b94;
        }
    }
    ctx->pc = 0x224A5Cu;
label_224a5c:
    // 0x224a5c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x224a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224a60: 0x90420042  lbu         $v0, 0x42($v0)
    ctx->pc = 0x224a60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 66)));
    // 0x224a64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x224a68: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x224A68u;
    {
        const bool branch_taken_0x224a68 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x224a68) {
            ctx->pc = 0x224AB8u;
            goto label_224ab8;
        }
    }
    ctx->pc = 0x224A70u;
    // 0x224a70: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x224a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x224a74: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x224a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x224a78: 0xc082548  jal         func_209520
    ctx->pc = 0x224A78u;
    SET_GPR_U32(ctx, 31, 0x224A80u);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x224A78u, 0x224A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224A80u;
label_224a80:
    // 0x224a80: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x224a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224a84: 0x90620042  lbu         $v0, 0x42($v1)
    ctx->pc = 0x224a84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 66)));
    // 0x224a88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x224a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x224a8c: 0xa0620042  sb          $v0, 0x42($v1)
    ctx->pc = 0x224a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 66), (uint8_t)GPR_U32(ctx, 2));
    // 0x224a90: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x224a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x224a94: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x224a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224a98: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x224a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x224a9c: 0xa443004c  sh          $v1, 0x4C($v0)
    ctx->pc = 0x224a9cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 76), (uint16_t)GPR_U32(ctx, 3));
    // 0x224aa0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x224aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224aa4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x224aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x224aa8: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x224aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x224aac: 0xa4400032  sh          $zero, 0x32($v0)
    ctx->pc = 0x224aacu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x224ab0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x224AB0u;
    {
        const bool branch_taken_0x224ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224ab0) {
            ctx->pc = 0x224B94u;
            goto label_224b94;
        }
    }
    ctx->pc = 0x224AB8u;
label_224ab8:
    // 0x224ab8: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x224ab8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x224abc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x224abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224ac0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x224ac0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x224ac4: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x224AC4u;
    {
        const bool branch_taken_0x224ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224ac4) {
            ctx->pc = 0x224B88u;
            goto label_224b88;
        }
    }
    ctx->pc = 0x224ACCu;
    // 0x224acc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x224accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x224ad0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x224ad0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224ad4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x224ad4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x224ad8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x224ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x224adc: 0x8422ca88  lh          $v0, -0x3578($at)
    ctx->pc = 0x224adcu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CA88u));
    // 0x224ae0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x224ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224ae4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224ae4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224ae8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x224ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x224aec: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x224AECu;
    {
        const bool branch_taken_0x224aec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x224aec) {
            ctx->pc = 0x224B94u;
            goto label_224b94;
        }
    }
    ctx->pc = 0x224AF4u;
    // 0x224af4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x224af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224af8: 0x84420030  lh          $v0, 0x30($v0)
    ctx->pc = 0x224af8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x224afc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x224afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224b00: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x224b00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x224b04: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x224B04u;
    {
        const bool branch_taken_0x224b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224b04) {
            ctx->pc = 0x224B94u;
            goto label_224b94;
        }
    }
    ctx->pc = 0x224B0Cu;
    // 0x224b0c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x224b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224b10: 0x8c430150  lw          $v1, 0x150($v0)
    ctx->pc = 0x224b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x224b14: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x224b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224b18: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x224b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x224b1c: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x224b1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x224b20: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x224b20u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x224b24: 0xc093e00  jal         func_24F800
    ctx->pc = 0x224B24u;
    SET_GPR_U32(ctx, 31, 0x224B2Cu);
    ctx->pc = 0x24F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F800u, 0x224B24u, 0x224B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224B2Cu;
label_224b2c:
    // 0x224b2c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x224b2cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224b30: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x224b30u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x224b34: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x224b34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x224b38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224b38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224b3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x224b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x224b40: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x224B40u;
    {
        const bool branch_taken_0x224b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x224b40) {
            ctx->pc = 0x224B94u;
            goto label_224b94;
        }
    }
    ctx->pc = 0x224B48u;
    // 0x224b48: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x224b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224b4c: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x224b4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x224b50: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x224b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224b54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224b54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224b58: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x224b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x224b5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x224b5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x224b60: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x224B60u;
    {
        const bool branch_taken_0x224b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x224b60) {
            ctx->pc = 0x224B94u;
            goto label_224b94;
        }
    }
    ctx->pc = 0x224B68u;
    // 0x224b68: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x224b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224b6c: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x224b6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x224b70: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x224b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224b74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x224b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224b78: 0xc087d48  jal         func_21F520
    ctx->pc = 0x224B78u;
    SET_GPR_U32(ctx, 31, 0x224B80u);
    ctx->pc = 0x21F520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F520u, 0x224B78u, 0x224B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224B80u;
label_224b80:
    // 0x224b80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x224B80u;
    {
        const bool branch_taken_0x224b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224b80) {
            ctx->pc = 0x224B94u;
            goto label_224b94;
        }
    }
    ctx->pc = 0x224B88u;
label_224b88:
    // 0x224b88: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x224b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x224b8c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x224b8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224b90: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x224b90u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_224b94:
    // 0x224b94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x224b94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_224b98:
    // 0x224b98: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x224b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x224b9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x224b9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x224ba0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x224ba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x224ba4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x224ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224ba8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x224ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x224bac: 0x3e00008  jr          $ra
    ctx->pc = 0x224BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224BB4u;
    // 0x224bb4: 0x0  nop
    ctx->pc = 0x224bb4u;
    // NOP
    // 0x224bb8: 0x0  nop
    ctx->pc = 0x224bb8u;
    // NOP
    // 0x224bbc: 0x0  nop
    ctx->pc = 0x224bbcu;
    // NOP
    ctx->pc = 0x224bc0u;
}
