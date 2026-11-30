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

// Function: sub_00250A40
// Address: 0x250a40 - 0x250d20
void sub_00250A40_0x250a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250A40_0x250a40");
#endif

    switch (ctx->pc) {
        case 0x250a90u: goto label_250a90;
        case 0x250aa8u: goto label_250aa8;
        case 0x250b2cu: goto label_250b2c;
        case 0x250b94u: goto label_250b94;
        case 0x250c24u: goto label_250c24;
        case 0x250cdcu: goto label_250cdc;
        default: break;
    }

    ctx->pc = 0x250a40u;

    // 0x250a40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x250a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x250a44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250a48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x250a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x250a4c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x250a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x250a50: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250a54: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x250a54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x250a58: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250a5c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x250a5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x250a60: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x250a60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x250a64: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x250A64u;
    {
        const bool branch_taken_0x250a64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250a64) {
            ctx->pc = 0x250AA8u;
            goto label_250aa8;
        }
    }
    ctx->pc = 0x250A6Cu;
    // 0x250a6c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250a70: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x250a70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x250a74: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x250A74u;
    {
        const bool branch_taken_0x250a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250a74) {
            ctx->pc = 0x250A90u;
            goto label_250a90;
        }
    }
    ctx->pc = 0x250A7Cu;
    // 0x250a7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x250a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250a80: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250a84: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x250a84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x250a88: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x250A88u;
    {
        const bool branch_taken_0x250a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250a88) {
            ctx->pc = 0x250D0Cu;
            goto label_250d0c;
        }
    }
    ctx->pc = 0x250A90u;
label_250a90:
    // 0x250a90: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x250a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250a94: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x250a94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x250a98: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x250a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x250a9c: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x250a9cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x250aa0: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x250AA0u;
    {
        const bool branch_taken_0x250aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250aa0) {
            ctx->pc = 0x250D0Cu;
            goto label_250d0c;
        }
    }
    ctx->pc = 0x250AA8u;
label_250aa8:
    // 0x250aa8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250aac: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x250aacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x250ab0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x250ab0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x250ab4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x250ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250ab8: 0x1483005a  bne         $a0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x250AB8u;
    {
        const bool branch_taken_0x250ab8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x250ab8) {
            ctx->pc = 0x250C24u;
            goto label_250c24;
        }
    }
    ctx->pc = 0x250AC0u;
    // 0x250ac0: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x250ac0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x250ac4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x250ac4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250ac8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x250ac8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x250acc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250ad0: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x250ad0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x250ad4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x250ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250ad8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250ad8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250adc: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x250ADCu;
    {
        const bool branch_taken_0x250adc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x250adc) {
            ctx->pc = 0x250B2Cu;
            goto label_250b2c;
        }
    }
    ctx->pc = 0x250AE4u;
    // 0x250ae4: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x250ae4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x250ae8: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x250ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x250aec: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x250aecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x250af0: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x250af0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x250af4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x250af4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250af8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x250af8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x250afc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250b00: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x250b00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x250b04: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x250b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250b08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250b08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250b0c: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x250b0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x250b10: 0x1420002b  bnez        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x250B10u;
    {
        const bool branch_taken_0x250b10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x250b10) {
            ctx->pc = 0x250BC0u;
            goto label_250bc0;
        }
    }
    ctx->pc = 0x250B18u;
    // 0x250b18: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250b1c: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x250b1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x250b20: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x250b20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x250b24: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x250B24u;
    {
        const bool branch_taken_0x250b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250b24) {
            ctx->pc = 0x250BC0u;
            goto label_250bc0;
        }
    }
    ctx->pc = 0x250B2Cu;
label_250b2c:
    // 0x250b2c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250b30: 0x84630032  lh          $v1, 0x32($v1)
    ctx->pc = 0x250b30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x250b34: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x250B34u;
    {
        const bool branch_taken_0x250b34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250b34) {
            ctx->pc = 0x250BC0u;
            goto label_250bc0;
        }
    }
    ctx->pc = 0x250B3Cu;
    // 0x250b3c: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x250b3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x250b40: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x250b40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x250b44: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x250b44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x250b48: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250b4c: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x250b4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x250b50: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x250b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x250b54: 0x30631fff  andi        $v1, $v1, 0x1FFF
    ctx->pc = 0x250b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8191);
    // 0x250b58: 0xa6030010  sh          $v1, 0x10($s0)
    ctx->pc = 0x250b58u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x250b5c: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x250b5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x250b60: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x250b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250b64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250b64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250b68: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x250B68u;
    {
        const bool branch_taken_0x250b68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250b68) {
            ctx->pc = 0x250B94u;
            goto label_250b94;
        }
    }
    ctx->pc = 0x250B70u;
    // 0x250b70: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x250b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x250b74: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250b78: 0xa464002c  sh          $a0, 0x2C($v1)
    ctx->pc = 0x250b78u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x250b7c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x250b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x250b80: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x250b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x250b84: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x250b84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x250b88: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x250b88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x250b8c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x250B8Cu;
    {
        const bool branch_taken_0x250b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250b8c) {
            ctx->pc = 0x250BC0u;
            goto label_250bc0;
        }
    }
    ctx->pc = 0x250B94u;
label_250b94:
    // 0x250b94: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x250b94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x250b98: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x250b98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250b9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250b9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250ba0: 0x28631000  slti        $v1, $v1, 0x1000
    ctx->pc = 0x250ba0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x250ba4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x250BA4u;
    {
        const bool branch_taken_0x250ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250ba4) {
            ctx->pc = 0x250BC0u;
            goto label_250bc0;
        }
    }
    ctx->pc = 0x250BACu;
    // 0x250bac: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x250bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x250bb0: 0xa6030010  sh          $v1, 0x10($s0)
    ctx->pc = 0x250bb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x250bb4: 0x2404fe00  addiu       $a0, $zero, -0x200
    ctx->pc = 0x250bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x250bb8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250bbc: 0xa464002c  sh          $a0, 0x2C($v1)
    ctx->pc = 0x250bbcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 4));
label_250bc0:
    // 0x250bc0: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x250bc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x250bc4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x250bc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250bc8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x250bc8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x250bcc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250bd0: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x250bd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x250bd4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x250bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250bd8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250bd8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250bdc: 0x1483004b  bne         $a0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x250BDCu;
    {
        const bool branch_taken_0x250bdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x250bdc) {
            ctx->pc = 0x250D0Cu;
            goto label_250d0c;
        }
    }
    ctx->pc = 0x250BE4u;
    // 0x250be4: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x250be4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x250be8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x250be8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x250bec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x250becu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x250bf0: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x250bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x250bf4: 0x14830045  bne         $a0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x250BF4u;
    {
        const bool branch_taken_0x250bf4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x250bf4) {
            ctx->pc = 0x250D0Cu;
            goto label_250d0c;
        }
    }
    ctx->pc = 0x250BFCu;
    // 0x250bfc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x250bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x250c00: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x250c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x250c04: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x250c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x250c08: 0x14600040  bnez        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x250C08u;
    {
        const bool branch_taken_0x250c08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250c08) {
            ctx->pc = 0x250D0Cu;
            goto label_250d0c;
        }
    }
    ctx->pc = 0x250C10u;
    // 0x250c10: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x250c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x250c14: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250c18: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x250c18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x250c1c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x250C1Cu;
    {
        const bool branch_taken_0x250c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250c1c) {
            ctx->pc = 0x250D0Cu;
            goto label_250d0c;
        }
    }
    ctx->pc = 0x250C24u;
label_250c24:
    // 0x250c24: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250c28: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x250c28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x250c2c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x250c2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x250c30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x250c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x250c34: 0x10830035  beq         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x250C34u;
    {
        const bool branch_taken_0x250c34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x250c34) {
            ctx->pc = 0x250D0Cu;
            goto label_250d0c;
        }
    }
    ctx->pc = 0x250C3Cu;
    // 0x250c3c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250c40: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x250c40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x250c44: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x250c44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x250c48: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x250c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x250c4c: 0x1483002f  bne         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x250C4Cu;
    {
        const bool branch_taken_0x250c4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x250c4c) {
            ctx->pc = 0x250D0Cu;
            goto label_250d0c;
        }
    }
    ctx->pc = 0x250C54u;
    // 0x250c54: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x250c54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x250c58: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250c5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250c5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250c60: 0x2842feac  slti        $v0, $v0, -0x154
    ctx->pc = 0x250c60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294966956) ? 1 : 0);
    // 0x250c64: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x250C64u;
    {
        const bool branch_taken_0x250c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250c64) {
            ctx->pc = 0x250CB4u;
            goto label_250cb4;
        }
    }
    ctx->pc = 0x250C6Cu;
    // 0x250c6c: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x250c6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x250c70: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250c74: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250c74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250c78: 0x28410155  slti        $at, $v0, 0x155
    ctx->pc = 0x250c78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)341) ? 1 : 0);
    // 0x250c7c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x250C7Cu;
    {
        const bool branch_taken_0x250c7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x250c7c) {
            ctx->pc = 0x250CB4u;
            goto label_250cb4;
        }
    }
    ctx->pc = 0x250C84u;
    // 0x250c84: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x250c84u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x250c88: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250c8c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250c8cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250c90: 0x2842fefc  slti        $v0, $v0, -0x104
    ctx->pc = 0x250c90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967036) ? 1 : 0);
    // 0x250c94: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x250C94u;
    {
        const bool branch_taken_0x250c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250c94) {
            ctx->pc = 0x250CB4u;
            goto label_250cb4;
        }
    }
    ctx->pc = 0x250C9Cu;
    // 0x250c9c: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x250c9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x250ca0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x250ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250ca4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250ca4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250ca8: 0x284100dd  slti        $at, $v0, 0xDD
    ctx->pc = 0x250ca8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)221) ? 1 : 0);
    // 0x250cac: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x250CACu;
    {
        const bool branch_taken_0x250cac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x250cac) {
            ctx->pc = 0x250CC0u;
            goto label_250cc0;
        }
    }
    ctx->pc = 0x250CB4u;
label_250cb4:
    // 0x250cb4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x250cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x250cb8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x250cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250cbc: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x250cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
label_250cc0:
    // 0x250cc0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250cc4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x250cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250cc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x250cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ccc: 0x8465002c  lh          $a1, 0x2C($v1)
    ctx->pc = 0x250cccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x250cd0: 0x8446002e  lh          $a2, 0x2E($v0)
    ctx->pc = 0x250cd0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x250cd4: 0xc082600  jal         func_209800
    ctx->pc = 0x250CD4u;
    SET_GPR_U32(ctx, 31, 0x250CDCu);
    ctx->pc = 0x209800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209800u, 0x250CD4u, 0x250CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250CDCu;
label_250cdc:
    // 0x250cdc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250ce0: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x250ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250ce4: 0x84a4002c  lh          $a0, 0x2C($a1)
    ctx->pc = 0x250ce4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x250ce8: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x250ce8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x250cec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x250cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x250cf0: 0xa4a3002c  sh          $v1, 0x2C($a1)
    ctx->pc = 0x250cf0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x250cf4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250cf8: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x250cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250cfc: 0x84a4002e  lh          $a0, 0x2E($a1)
    ctx->pc = 0x250cfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 46)));
    // 0x250d00: 0x84630032  lh          $v1, 0x32($v1)
    ctx->pc = 0x250d00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x250d04: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x250d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x250d08: 0xa4a3002e  sh          $v1, 0x2E($a1)
    ctx->pc = 0x250d08u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 46), (uint16_t)GPR_U32(ctx, 3));
label_250d0c:
    // 0x250d0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250d10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x250d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250d14: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x250d14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x250d18: 0x3e00008  jr          $ra
    ctx->pc = 0x250D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250D20u;
}
