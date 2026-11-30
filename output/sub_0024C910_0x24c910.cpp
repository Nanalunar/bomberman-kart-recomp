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

// Function: sub_0024C910
// Address: 0x24c910 - 0x24d040
void sub_0024C910_0x24c910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C910_0x24c910");
#endif

    switch (ctx->pc) {
        case 0x24c98cu: goto label_24c98c;
        case 0x24c99cu: goto label_24c99c;
        case 0x24c9b8u: goto label_24c9b8;
        case 0x24c9c8u: goto label_24c9c8;
        case 0x24c9ecu: goto label_24c9ec;
        case 0x24c9f4u: goto label_24c9f4;
        case 0x24ca48u: goto label_24ca48;
        case 0x24ca6cu: goto label_24ca6c;
        case 0x24ca90u: goto label_24ca90;
        case 0x24cab4u: goto label_24cab4;
        case 0x24cd28u: goto label_24cd28;
        case 0x24cd38u: goto label_24cd38;
        case 0x24cd9cu: goto label_24cd9c;
        case 0x24ce08u: goto label_24ce08;
        case 0x24ce10u: goto label_24ce10;
        case 0x24ce44u: goto label_24ce44;
        case 0x24ce4cu: goto label_24ce4c;
        case 0x24ce6cu: goto label_24ce6c;
        case 0x24ceb8u: goto label_24ceb8;
        case 0x24cec0u: goto label_24cec0;
        case 0x24ced4u: goto label_24ced4;
        case 0x24ceecu: goto label_24ceec;
        case 0x24cef4u: goto label_24cef4;
        case 0x24d010u: goto label_24d010;
        default: break;
    }

    ctx->pc = 0x24c910u;

    // 0x24c910: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x24c910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x24c914: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x24c914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x24c918: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24c918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24c91c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24c91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24c920: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24c920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24c924: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24c924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24c928: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x24c928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x24c92c: 0xa7a50060  sh          $a1, 0x60($sp)
    ctx->pc = 0x24c92cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 5));
    // 0x24c930: 0xa7a60070  sh          $a2, 0x70($sp)
    ctx->pc = 0x24c930u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 6));
    // 0x24c934: 0xa7a70080  sh          $a3, 0x80($sp)
    ctx->pc = 0x24c934u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 7));
    // 0x24c938: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24c938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c93c: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x24c93cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c940: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x24c940u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x24c944: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x24c944u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24c948: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x24c948u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24c94c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x24c94cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x24c950: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x24c950u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24c954: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x24c954u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24c958: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x24c958u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x24c95c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x24c95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24c960: 0x9062003e  lbu         $v0, 0x3E($v1)
    ctx->pc = 0x24c960u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 62)));
    // 0x24c964: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x24c964u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24c968: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x24c968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24c96c: 0x90430033  lbu         $v1, 0x33($v0)
    ctx->pc = 0x24c96cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 51)));
    // 0x24c970: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x24c970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24c974: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x24c974u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24c978: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24C978u;
    {
        const bool branch_taken_0x24c978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24c978) {
            ctx->pc = 0x24C98Cu;
            goto label_24c98c;
        }
    }
    ctx->pc = 0x24C980u;
    // 0x24c980: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24c980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c984: 0x100001a4  b           . + 4 + (0x1A4 << 2)
    ctx->pc = 0x24C984u;
    {
        const bool branch_taken_0x24c984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c984) {
            ctx->pc = 0x24D018u;
            goto label_24d018;
        }
    }
    ctx->pc = 0x24C98Cu;
label_24c98c:
    // 0x24c98c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24c98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c990: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24c990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c994: 0xc091ba8  jal         func_246EA0
    ctx->pc = 0x24C994u;
    SET_GPR_U32(ctx, 31, 0x24C99Cu);
    ctx->pc = 0x246EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246EA0u, 0x24C994u, 0x24C99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C99Cu;
label_24c99c:
    // 0x24c99c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24c99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c9a0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24c9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c9a4: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24C9A4u;
    {
        const bool branch_taken_0x24c9a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24c9a4) {
            ctx->pc = 0x24C9B8u;
            goto label_24c9b8;
        }
    }
    ctx->pc = 0x24C9ACu;
    // 0x24c9ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24c9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c9b0: 0x10000199  b           . + 4 + (0x199 << 2)
    ctx->pc = 0x24C9B0u;
    {
        const bool branch_taken_0x24c9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c9b0) {
            ctx->pc = 0x24D018u;
            goto label_24d018;
        }
    }
    ctx->pc = 0x24C9B8u;
label_24c9b8:
    // 0x24c9b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24c9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c9bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24c9bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c9c0: 0xc0935a8  jal         func_24D6A0
    ctx->pc = 0x24C9C0u;
    SET_GPR_U32(ctx, 31, 0x24C9C8u);
    ctx->pc = 0x24D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D6A0u, 0x24C9C0u, 0x24C9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C9C8u;
label_24c9c8:
    // 0x24c9c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24c9c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c9cc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24c9ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24c9d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24c9d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24c9d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24c9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24c9d8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24C9D8u;
    {
        const bool branch_taken_0x24c9d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24c9d8) {
            ctx->pc = 0x24C9ECu;
            goto label_24c9ec;
        }
    }
    ctx->pc = 0x24C9E0u;
    // 0x24c9e0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c9e4: 0x1000018c  b           . + 4 + (0x18C << 2)
    ctx->pc = 0x24C9E4u;
    {
        const bool branch_taken_0x24c9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c9e4) {
            ctx->pc = 0x24D018u;
            goto label_24d018;
        }
    }
    ctx->pc = 0x24C9ECu;
label_24c9ec:
    // 0x24c9ec: 0xc091c98  jal         func_247260
    ctx->pc = 0x24C9ECu;
    SET_GPR_U32(ctx, 31, 0x24C9F4u);
    ctx->pc = 0x247260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247260u, 0x24C9ECu, 0x24C9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C9F4u;
label_24c9f4:
    // 0x24c9f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24c9f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c9f8: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x24c9f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c9fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24c9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ca00: 0x12020184  beq         $s0, $v0, . + 4 + (0x184 << 2)
    ctx->pc = 0x24CA00u;
    {
        const bool branch_taken_0x24ca00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x24ca00) {
            ctx->pc = 0x24D014u;
            goto label_24d014;
        }
    }
    ctx->pc = 0x24CA08u;
    // 0x24ca08: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x24ca08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24ca0c: 0x9062003e  lbu         $v0, 0x3E($v1)
    ctx->pc = 0x24ca0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 62)));
    // 0x24ca10: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24ca10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24ca14: 0xa062003e  sb          $v0, 0x3E($v1)
    ctx->pc = 0x24ca14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 62), (uint8_t)GPR_U32(ctx, 2));
    // 0x24ca18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24ca18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ca1c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x24ca1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x24ca20: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x24ca20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24ca24: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x24ca24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24ca28: 0xa2020010  sb          $v0, 0x10($s0)
    ctx->pc = 0x24ca28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x24ca2c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x24ca2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24ca30: 0x90620035  lbu         $v0, 0x35($v1)
    ctx->pc = 0x24ca30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 53)));
    // 0x24ca34: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x24ca34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x24ca38: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x24ca38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24ca3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24ca3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ca40: 0xc0912f4  jal         func_244BD0
    ctx->pc = 0x24CA40u;
    SET_GPR_U32(ctx, 31, 0x24CA48u);
    ctx->pc = 0x244BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244BD0u, 0x24CA40u, 0x24CA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CA48u;
label_24ca48:
    // 0x24ca48: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x24ca48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24ca4c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24ca4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24ca50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24ca50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ca54: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x24CA54u;
    {
        const bool branch_taken_0x24ca54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24ca54) {
            ctx->pc = 0x24CA6Cu;
            goto label_24ca6c;
        }
    }
    ctx->pc = 0x24CA5Cu;
    // 0x24ca5c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x24ca5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24ca60: 0xa2020012  sb          $v0, 0x12($s0)
    ctx->pc = 0x24ca60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x24ca64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24CA64u;
    {
        const bool branch_taken_0x24ca64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ca64) {
            ctx->pc = 0x24CA78u;
            goto label_24ca78;
        }
    }
    ctx->pc = 0x24CA6Cu;
label_24ca6c:
    // 0x24ca6c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x24ca6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24ca70: 0x90620032  lbu         $v0, 0x32($v1)
    ctx->pc = 0x24ca70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x24ca74: 0xa2020012  sb          $v0, 0x12($s0)
    ctx->pc = 0x24ca74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 2));
label_24ca78:
    // 0x24ca78: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x24ca78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x24ca7c: 0xa6030014  sh          $v1, 0x14($s0)
    ctx->pc = 0x24ca7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ca80: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x24ca80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x24ca84: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x24ca84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24ca88: 0xc091d78  jal         func_2475E0
    ctx->pc = 0x24CA88u;
    SET_GPR_U32(ctx, 31, 0x24CA90u);
    ctx->pc = 0x2475E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2475E0u, 0x24CA88u, 0x24CA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CA90u;
label_24ca90:
    // 0x24ca90: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x24ca90u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
    // 0x24ca94: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ca98: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x24ca98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x24ca9c: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x24ca9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x24caa0: 0x24849b80  addiu       $a0, $a0, -0x6480
    ctx->pc = 0x24caa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941568));
    // 0x24caa4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24caa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24caa8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24caa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24caac: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x24CAACu;
    SET_GPR_U32(ctx, 31, 0x24CAB4u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x24CAACu, 0x24CAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CAB4u;
label_24cab4:
    // 0x24cab4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24cab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cab8: 0xac62006c  sw          $v0, 0x6C($v1)
    ctx->pc = 0x24cab8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 108), GPR_U32(ctx, 2));
    // 0x24cabc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cac0: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24cac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24cac4: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x24cac4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    // 0x24cac8: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x24cac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24cacc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24caccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cad0: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24cad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24cad4: 0xac430024  sw          $v1, 0x24($v0)
    ctx->pc = 0x24cad4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
    // 0x24cad8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24cad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24cadc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cae0: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24cae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24cae4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x24cae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24cae8: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x24cae8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x24caec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24caecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24caf0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24caf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24caf4: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24caf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24caf8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x24caf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24cafc: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x24cafcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x24cb00: 0x240300c4  addiu       $v1, $zero, 0xC4
    ctx->pc = 0x24cb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x24cb04: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cb08: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24cb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24cb0c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x24cb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24cb10: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x24cb10u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cb14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24cb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24cb18: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cb1c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x24cb1cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cb20: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cb24: 0xa451000a  sh          $s1, 0xA($v0)
    ctx->pc = 0x24cb24u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 17));
    // 0x24cb28: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cb2c: 0xa452000c  sh          $s2, 0xC($v0)
    ctx->pc = 0x24cb2cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 18));
    // 0x24cb30: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cb34: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x24cb34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x24cb38: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cb3c: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x24cb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x24cb40: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x24cb40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x24cb44: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cb48: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x24cb48u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cb4c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24cb4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24cb50: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24cb50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24cb54: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cb58: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x24cb58u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cb5c: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x24cb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x24cb60: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cb64: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x24cb64u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cb68: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24cb68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24cb6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24cb6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24cb70: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cb74: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x24cb74u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cb78: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cb7c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x24cb7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x24cb80: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cb84: 0xa443003a  sh          $v1, 0x3A($v0)
    ctx->pc = 0x24cb84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 58), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cb88: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cb8c: 0xa4430032  sh          $v1, 0x32($v0)
    ctx->pc = 0x24cb8cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cb90: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cb94: 0xa4400038  sh          $zero, 0x38($v0)
    ctx->pc = 0x24cb94u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x24cb98: 0x3003ffff  andi        $v1, $zero, 0xFFFF
    ctx->pc = 0x24cb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)65535);
    // 0x24cb9c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cba0: 0xa4430030  sh          $v1, 0x30($v0)
    ctx->pc = 0x24cba0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cba4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cba8: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x24cba8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24cbac: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cbacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cbb0: 0xa443003e  sh          $v1, 0x3E($v0)
    ctx->pc = 0x24cbb0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 62), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cbb4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cbb8: 0xa4430036  sh          $v1, 0x36($v0)
    ctx->pc = 0x24cbb8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cbbc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cbc0: 0xa440003c  sh          $zero, 0x3C($v0)
    ctx->pc = 0x24cbc0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 60), (uint16_t)GPR_U32(ctx, 0));
    // 0x24cbc4: 0x3003ffff  andi        $v1, $zero, 0xFFFF
    ctx->pc = 0x24cbc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)65535);
    // 0x24cbc8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cbcc: 0xa4430034  sh          $v1, 0x34($v0)
    ctx->pc = 0x24cbccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 52), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cbd0: 0x240300f9  addiu       $v1, $zero, 0xF9
    ctx->pc = 0x24cbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    // 0x24cbd4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cbd8: 0xa4430022  sh          $v1, 0x22($v0)
    ctx->pc = 0x24cbd8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cbdc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cbe0: 0xa440001e  sh          $zero, 0x1E($v0)
    ctx->pc = 0x24cbe0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x24cbe4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cbe8: 0x84430022  lh          $v1, 0x22($v0)
    ctx->pc = 0x24cbe8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x24cbec: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cbecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cbf0: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24cbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24cbf4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x24cbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24cbf8: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x24cbf8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cbfc: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x24cbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x24cc00: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cc04: 0xa4430020  sh          $v1, 0x20($v0)
    ctx->pc = 0x24cc04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cc08: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24cc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24cc0c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cc10: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x24cc10u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cc14: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x24cc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24cc18: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cc1c: 0xa4430048  sh          $v1, 0x48($v0)
    ctx->pc = 0x24cc1cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 72), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cc20: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x24cc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24cc24: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cc28: 0xa443004a  sh          $v1, 0x4A($v0)
    ctx->pc = 0x24cc28u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 74), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cc2c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cc30: 0x84420048  lh          $v0, 0x48($v0)
    ctx->pc = 0x24cc30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x24cc34: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24cc34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24cc38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24cc38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24cc3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24cc40: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x24cc40u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x24cc44: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24CC44u;
    {
        const bool branch_taken_0x24cc44 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x24cc44) {
            ctx->pc = 0x24CC54u;
            goto label_24cc54;
        }
    }
    ctx->pc = 0x24CC4Cu;
    // 0x24cc4c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x24cc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24cc50: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x24cc50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_24cc54:
    // 0x24cc54: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24cc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x24cc58: 0x21023  negu        $v0, $v0
    ctx->pc = 0x24cc58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x24cc5c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24cc5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24cc60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24cc60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24cc64: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cc68: 0xa4430044  sh          $v1, 0x44($v0)
    ctx->pc = 0x24cc68u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 68), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cc6c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cc70: 0x8442004a  lh          $v0, 0x4A($v0)
    ctx->pc = 0x24cc70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 74)));
    // 0x24cc74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24cc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x24cc78: 0x21823  negu        $v1, $v0
    ctx->pc = 0x24cc78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x24cc7c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cc80: 0xa4430046  sh          $v1, 0x46($v0)
    ctx->pc = 0x24cc80u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 70), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cc84: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x24cc84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24cc88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24cc88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24cc8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24cc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24cc90: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24CC90u;
    {
        const bool branch_taken_0x24cc90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24cc90) {
            ctx->pc = 0x24CCC0u;
            goto label_24ccc0;
        }
    }
    ctx->pc = 0x24CC98u;
    // 0x24cc98: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x24cc98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24cc9c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24cc9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24cca0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x24cca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24cca4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24CCA4u;
    {
        const bool branch_taken_0x24cca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24cca4) {
            ctx->pc = 0x24CCC0u;
            goto label_24ccc0;
        }
    }
    ctx->pc = 0x24CCACu;
    // 0x24ccac: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x24ccacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24ccb0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24ccb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24ccb4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x24ccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24ccb8: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x24CCB8u;
    {
        const bool branch_taken_0x24ccb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24ccb8) {
            ctx->pc = 0x24CD38u;
            goto label_24cd38;
        }
    }
    ctx->pc = 0x24CCC0u;
label_24ccc0:
    // 0x24ccc0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x24ccc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24ccc4: 0x9042003e  lbu         $v0, 0x3E($v0)
    ctx->pc = 0x24ccc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 62)));
    // 0x24ccc8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24ccc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24cccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24ccccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ccd0: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x24CCD0u;
    {
        const bool branch_taken_0x24ccd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24ccd0) {
            ctx->pc = 0x24CD28u;
            goto label_24cd28;
        }
    }
    ctx->pc = 0x24CCD8u;
    // 0x24ccd8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x24ccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24ccdc: 0x90420035  lbu         $v0, 0x35($v0)
    ctx->pc = 0x24ccdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
    // 0x24cce0: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x24cce0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x24cce4: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x24cce4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24cce8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24cce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24ccec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24ccecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24ccf0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24CCF0u;
    {
        const bool branch_taken_0x24ccf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24ccf0) {
            ctx->pc = 0x24CD00u;
            goto label_24cd00;
        }
    }
    ctx->pc = 0x24CCF8u;
    // 0x24ccf8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x24ccf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24ccfc: 0xa2020012  sb          $v0, 0x12($s0)
    ctx->pc = 0x24ccfcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 2));
label_24cd00:
    // 0x24cd00: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x24cd00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24cd04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24cd04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24cd08: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x24cd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24cd0c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x24CD0Cu;
    {
        const bool branch_taken_0x24cd0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24cd0c) {
            ctx->pc = 0x24CD44u;
            goto label_24cd44;
        }
    }
    ctx->pc = 0x24CD14u;
    // 0x24cd14: 0x86020014  lh          $v0, 0x14($s0)
    ctx->pc = 0x24cd14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x24cd18: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x24cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x24cd1c: 0xa6020014  sh          $v0, 0x14($s0)
    ctx->pc = 0x24cd1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x24cd20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24CD20u;
    {
        const bool branch_taken_0x24cd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24cd20) {
            ctx->pc = 0x24CD44u;
            goto label_24cd44;
        }
    }
    ctx->pc = 0x24CD28u;
label_24cd28:
    // 0x24cd28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24cd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24cd2c: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x24cd2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x24cd30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24CD30u;
    {
        const bool branch_taken_0x24cd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24cd30) {
            ctx->pc = 0x24CD44u;
            goto label_24cd44;
        }
    }
    ctx->pc = 0x24CD38u;
label_24cd38:
    // 0x24cd38: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x24cd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24cd3c: 0x90420035  lbu         $v0, 0x35($v0)
    ctx->pc = 0x24cd3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
    // 0x24cd40: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x24cd40u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 2));
label_24cd44:
    // 0x24cd44: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cd44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cd48: 0xa0400058  sb          $zero, 0x58($v0)
    ctx->pc = 0x24cd48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x24cd4c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cd50: 0xa4400068  sh          $zero, 0x68($v0)
    ctx->pc = 0x24cd50u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x24cd54: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cd58: 0xa440006a  sh          $zero, 0x6A($v0)
    ctx->pc = 0x24cd58u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x24cd5c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cd60: 0xa4400064  sh          $zero, 0x64($v0)
    ctx->pc = 0x24cd60u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x24cd64: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cd64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cd68: 0xa4400066  sh          $zero, 0x66($v0)
    ctx->pc = 0x24cd68u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x24cd6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24cd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24cd70: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cd70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cd74: 0xa0430042  sb          $v1, 0x42($v0)
    ctx->pc = 0x24cd74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 66), (uint8_t)GPR_U32(ctx, 3));
    // 0x24cd78: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x24cd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24cd7c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cd80: 0xa4430040  sh          $v1, 0x40($v0)
    ctx->pc = 0x24cd80u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 64), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cd84: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24cd84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cd88: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cd8c: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24cd8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24cd90: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x24cd90u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24cd94: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x24CD94u;
    SET_GPR_U32(ctx, 31, 0x24CD9Cu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x24CD94u, 0x24CD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CD9Cu;
label_24cd9c:
    // 0x24cd9c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24cd9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24cda0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24cda0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24cda4: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x24cda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x24cda8: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x24CDA8u;
    {
        const bool branch_taken_0x24cda8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24cda8) {
            ctx->pc = 0x24CEC0u;
            goto label_24cec0;
        }
    }
    ctx->pc = 0x24CDB0u;
    // 0x24cdb0: 0x87a20080  lh          $v0, 0x80($sp)
    ctx->pc = 0x24cdb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24cdb4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24cdb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24cdb8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24cdb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24cdbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24cdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24cdc0: 0x14620034  bne         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x24CDC0u;
    {
        const bool branch_taken_0x24cdc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24cdc0) {
            ctx->pc = 0x24CE94u;
            goto label_24ce94;
        }
    }
    ctx->pc = 0x24CDC8u;
    // 0x24cdc8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x24cdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24cdcc: 0x84420154  lh          $v0, 0x154($v0)
    ctx->pc = 0x24cdccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 340)));
    // 0x24cdd0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24cdd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24cdd4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24cdd4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24cdd8: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x24cdd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x24cddc: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x24cddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x24cde0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24CDE0u;
    {
        const bool branch_taken_0x24cde0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24cde0) {
            ctx->pc = 0x24CE10u;
            goto label_24ce10;
        }
    }
    ctx->pc = 0x24CDE8u;
    // 0x24cde8: 0x878295f8  lh          $v0, -0x6A08($gp)
    ctx->pc = 0x24cde8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940152)));
    // 0x24cdec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24cdecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24cdf0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24cdf0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24cdf4: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x24cdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x24cdf8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x24cdf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24cdfc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x24cdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24ce00: 0xc082548  jal         func_209520
    ctx->pc = 0x24CE00u;
    SET_GPR_U32(ctx, 31, 0x24CE08u);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x24CE00u, 0x24CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE08u;
label_24ce08:
    // 0x24ce08: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x24CE08u;
    {
        const bool branch_taken_0x24ce08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ce08) {
            ctx->pc = 0x24CE6Cu;
            goto label_24ce6c;
        }
    }
    ctx->pc = 0x24CE10u;
label_24ce10:
    // 0x24ce10: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x24ce10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24ce14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24ce14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24ce18: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x24ce18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24ce1c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24CE1Cu;
    {
        const bool branch_taken_0x24ce1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24ce1c) {
            ctx->pc = 0x24CE4Cu;
            goto label_24ce4c;
        }
    }
    ctx->pc = 0x24CE24u;
    // 0x24ce24: 0x878295f8  lh          $v0, -0x6A08($gp)
    ctx->pc = 0x24ce24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940152)));
    // 0x24ce28: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24ce28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24ce2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24ce2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24ce30: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x24ce30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x24ce34: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x24ce34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24ce38: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x24ce38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x24ce3c: 0xc082548  jal         func_209520
    ctx->pc = 0x24CE3Cu;
    SET_GPR_U32(ctx, 31, 0x24CE44u);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x24CE3Cu, 0x24CE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE44u;
label_24ce44:
    // 0x24ce44: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x24CE44u;
    {
        const bool branch_taken_0x24ce44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ce44) {
            ctx->pc = 0x24CE6Cu;
            goto label_24ce6c;
        }
    }
    ctx->pc = 0x24CE4Cu;
label_24ce4c:
    // 0x24ce4c: 0x878295f8  lh          $v0, -0x6A08($gp)
    ctx->pc = 0x24ce4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940152)));
    // 0x24ce50: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24ce50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24ce54: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24ce54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24ce58: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x24ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x24ce5c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x24ce5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24ce60: 0x2404005b  addiu       $a0, $zero, 0x5B
    ctx->pc = 0x24ce60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x24ce64: 0xc082548  jal         func_209520
    ctx->pc = 0x24CE64u;
    SET_GPR_U32(ctx, 31, 0x24CE6Cu);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x24CE64u, 0x24CE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CE6Cu;
label_24ce6c:
    // 0x24ce6c: 0x878295f8  lh          $v0, -0x6A08($gp)
    ctx->pc = 0x24ce6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940152)));
    // 0x24ce70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24ce70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24ce74: 0xa78295f8  sh          $v0, -0x6A08($gp)
    ctx->pc = 0x24ce74u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940152), (uint16_t)GPR_U32(ctx, 2));
    // 0x24ce78: 0x878295f8  lh          $v0, -0x6A08($gp)
    ctx->pc = 0x24ce78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940152)));
    // 0x24ce7c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24ce7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24ce80: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24ce80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24ce84: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x24ce84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x24ce88: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x24CE88u;
    {
        const bool branch_taken_0x24ce88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ce88) {
            ctx->pc = 0x24CE94u;
            goto label_24ce94;
        }
    }
    ctx->pc = 0x24CE90u;
    // 0x24ce90: 0xa78095f8  sh          $zero, -0x6A08($gp)
    ctx->pc = 0x24ce90u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940152), (uint16_t)GPR_U32(ctx, 0));
label_24ce94:
    // 0x24ce94: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x24ce94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x24ce98: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24ce98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24ce9c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x24ce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24cea0: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x24CEA0u;
    {
        const bool branch_taken_0x24cea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24cea0) {
            ctx->pc = 0x24CEE0u;
            goto label_24cee0;
        }
    }
    ctx->pc = 0x24CEA8u;
    // 0x24cea8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24cea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24ceac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24ceacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ceb0: 0xc08dbb0  jal         func_236EC0
    ctx->pc = 0x24CEB0u;
    SET_GPR_U32(ctx, 31, 0x24CEB8u);
    ctx->pc = 0x236EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236EC0u, 0x24CEB0u, 0x24CEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CEB8u;
label_24ceb8:
    // 0x24ceb8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x24CEB8u;
    {
        const bool branch_taken_0x24ceb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ceb8) {
            ctx->pc = 0x24CEE0u;
            goto label_24cee0;
        }
    }
    ctx->pc = 0x24CEC0u;
label_24cec0:
    // 0x24cec0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cec4: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24cec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24cec8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x24cec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24cecc: 0xc08259c  jal         func_209670
    ctx->pc = 0x24CECCu;
    SET_GPR_U32(ctx, 31, 0x24CED4u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x24CECCu, 0x24CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CED4u;
label_24ced4:
    // 0x24ced4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x24ced4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24ced8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24ced8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cedc: 0xa0430058  sb          $v1, 0x58($v0)
    ctx->pc = 0x24cedcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 3));
label_24cee0:
    // 0x24cee0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24cee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cee4: 0xc0864c0  jal         func_219300
    ctx->pc = 0x24CEE4u;
    SET_GPR_U32(ctx, 31, 0x24CEECu);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x24CEE4u, 0x24CEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CEECu;
label_24ceec:
    // 0x24ceec: 0xc082698  jal         func_209A60
    ctx->pc = 0x24CEECu;
    SET_GPR_U32(ctx, 31, 0x24CEF4u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x24CEECu, 0x24CEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CEF4u;
label_24cef4:
    // 0x24cef4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24cef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cef8: 0xac620070  sw          $v0, 0x70($v1)
    ctx->pc = 0x24cef8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 2));
    // 0x24cefc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cf00: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x24cf00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24cf04: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x24CF04u;
    {
        const bool branch_taken_0x24cf04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24cf04) {
            ctx->pc = 0x24CFB4u;
            goto label_24cfb4;
        }
    }
    ctx->pc = 0x24CF0Cu;
    // 0x24cf0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24cf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24cf10: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cf10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cf14: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x24cf14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24cf18: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x24cf18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x24cf1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24cf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24cf20: 0x8e13002c  lw          $s3, 0x2C($s0)
    ctx->pc = 0x24cf20u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cf24: 0x8e620070  lw          $v0, 0x70($s3)
    ctx->pc = 0x24cf24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x24cf28: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x24cf28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x24cf2c: 0x241100c5  addiu       $s1, $zero, 0xC5
    ctx->pc = 0x24cf2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    // 0x24cf30: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cf30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cf34: 0x8c520070  lw          $s2, 0x70($v0)
    ctx->pc = 0x24cf34u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24cf38: 0xa6510008  sh          $s1, 0x8($s2)
    ctx->pc = 0x24cf38u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 17));
    // 0x24cf3c: 0x240300f8  addiu       $v1, $zero, 0xF8
    ctx->pc = 0x24cf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x24cf40: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cf40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cf44: 0x8c440070  lw          $a0, 0x70($v0)
    ctx->pc = 0x24cf44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24cf48: 0xa483000a  sh          $v1, 0xA($a0)
    ctx->pc = 0x24cf48u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cf4c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cf50: 0x84430032  lh          $v1, 0x32($v0)
    ctx->pc = 0x24cf50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x24cf54: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x24cf54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x24cf58: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x24cf58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24cf5c: 0x2442ff68  addiu       $v0, $v0, -0x98
    ctx->pc = 0x24cf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967144));
    // 0x24cf60: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24cf60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cf64: 0x8c830070  lw          $v1, 0x70($a0)
    ctx->pc = 0x24cf64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x24cf68: 0xa462000c  sh          $v0, 0xC($v1)
    ctx->pc = 0x24cf68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x24cf6c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24cf6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24cf70: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24cf70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24cf74: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24cf74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cf78: 0x8c630070  lw          $v1, 0x70($v1)
    ctx->pc = 0x24cf78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x24cf7c: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x24cf7cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x24cf80: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cf80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cf84: 0x84420036  lh          $v0, 0x36($v0)
    ctx->pc = 0x24cf84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x24cf88: 0x878393f8  lh          $v1, -0x6C08($gp)
    ctx->pc = 0x24cf88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x24cf8c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x24cf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24cf90: 0x2443ff96  addiu       $v1, $v0, -0x6A
    ctx->pc = 0x24cf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967190));
    // 0x24cf94: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cf94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cf98: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x24cf98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24cf9c: 0xa443000e  sh          $v1, 0xE($v0)
    ctx->pc = 0x24cf9cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cfa0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24cfa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24cfa4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24cfa4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24cfa8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cfac: 0x8c420070  lw          $v0, 0x70($v0)
    ctx->pc = 0x24cfacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 112)));
    // 0x24cfb0: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x24cfb0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
label_24cfb4:
    // 0x24cfb4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24cfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24cfb8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cfbc: 0xa4430018  sh          $v1, 0x18($v0)
    ctx->pc = 0x24cfbcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cfc0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x24cfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24cfc4: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24cfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cfc8: 0xa4a4001a  sh          $a0, 0x1A($a1)
    ctx->pc = 0x24cfc8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 26), (uint16_t)GPR_U32(ctx, 4));
    // 0x24cfcc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24cfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24cfd0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24cfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cfd4: 0xa482005c  sh          $v0, 0x5C($a0)
    ctx->pc = 0x24cfd4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 92), (uint16_t)GPR_U32(ctx, 2));
    // 0x24cfd8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24cfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24cfdc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cfe0: 0xa443005e  sh          $v1, 0x5E($v0)
    ctx->pc = 0x24cfe0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 94), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cfe4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24cfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24cfe8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cfec: 0xa4430060  sh          $v1, 0x60($v0)
    ctx->pc = 0x24cfecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 96), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cff0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24cff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24cff4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24cff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24cff8: 0xa4430062  sh          $v1, 0x62($v0)
    ctx->pc = 0x24cff8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 98), (uint16_t)GPR_U32(ctx, 3));
    // 0x24cffc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24cffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24d000: 0x8c820070  lw          $v0, 0x70($a0)
    ctx->pc = 0x24d000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x24d004: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24d004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d008: 0xc08259c  jal         func_209670
    ctx->pc = 0x24D008u;
    SET_GPR_U32(ctx, 31, 0x24D010u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x24D008u, 0x24D010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D010u;
label_24d010:
    // 0x24d010: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x24d010u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24d014:
    // 0x24d014: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x24d014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_24d018:
    // 0x24d018: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x24d018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d01c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24d01cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d020: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24d020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d024: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24d024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d028: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24d028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d02c: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x24d02cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x24d030: 0x3e00008  jr          $ra
    ctx->pc = 0x24D030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D038u;
    // 0x24d038: 0x0  nop
    ctx->pc = 0x24d038u;
    // NOP
    // 0x24d03c: 0x0  nop
    ctx->pc = 0x24d03cu;
    // NOP
    ctx->pc = 0x24d040u;
}
