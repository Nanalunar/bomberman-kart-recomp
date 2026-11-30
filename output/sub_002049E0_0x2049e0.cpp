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

// Function: sub_002049E0
// Address: 0x2049e0 - 0x204f80
void sub_002049E0_0x2049e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002049E0_0x2049e0");
#endif

    switch (ctx->pc) {
        case 0x204a38u: goto label_204a38;
        case 0x204a60u: goto label_204a60;
        case 0x204a90u: goto label_204a90;
        case 0x204b3cu: goto label_204b3c;
        case 0x204b4cu: goto label_204b4c;
        case 0x204c78u: goto label_204c78;
        case 0x204c8cu: goto label_204c8c;
        case 0x204cd8u: goto label_204cd8;
        case 0x204d20u: goto label_204d20;
        case 0x204da0u: goto label_204da0;
        case 0x204e08u: goto label_204e08;
        case 0x204e98u: goto label_204e98;
        case 0x204f0cu: goto label_204f0c;
        case 0x204f1cu: goto label_204f1c;
        case 0x204f38u: goto label_204f38;
        default: break;
    }

    ctx->pc = 0x2049e0u;

    // 0x2049e0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2049e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2049e4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2049e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2049e8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2049e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2049ec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2049ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2049f0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2049f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2049f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2049f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2049f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2049f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2049fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2049fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x204a00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x204a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x204a04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x204a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x204a08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x204a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x204a0c: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x204a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
    // 0x204a10: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x204a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
    // 0x204a14: 0x8fb000e0  lw          $s0, 0xE0($sp)
    ctx->pc = 0x204a14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x204a18: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x204a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x204a1c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x204a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x204a20: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x204a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x204a24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x204A24u;
    {
        const bool branch_taken_0x204a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x204a24) {
            ctx->pc = 0x204A38u;
            goto label_204a38;
        }
    }
    ctx->pc = 0x204A2Cu;
    // 0x204a2c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x204a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x204a30: 0x10000143  b           . + 4 + (0x143 << 2)
    ctx->pc = 0x204A30u;
    {
        const bool branch_taken_0x204a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204a30) {
            ctx->pc = 0x204F40u;
            goto label_204f40;
        }
    }
    ctx->pc = 0x204A38u;
label_204a38:
    // 0x204a38: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x204a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x204a3c: 0x90420029  lbu         $v0, 0x29($v0)
    ctx->pc = 0x204a3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x204a40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x204a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x204a44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x204a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x204a48: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x204A48u;
    {
        const bool branch_taken_0x204a48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x204a48) {
            ctx->pc = 0x204A90u;
            goto label_204a90;
        }
    }
    ctx->pc = 0x204A50u;
    // 0x204a50: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x204A50u;
    {
        const bool branch_taken_0x204a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x204a50) {
            ctx->pc = 0x204A60u;
            goto label_204a60;
        }
    }
    ctx->pc = 0x204A58u;
    // 0x204a58: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x204A58u;
    {
        const bool branch_taken_0x204a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204a58) {
            ctx->pc = 0x204B10u;
            goto label_204b10;
        }
    }
    ctx->pc = 0x204A60u;
label_204a60:
    // 0x204a60: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x204a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x204a64: 0xa7a200c8  sh          $v0, 0xC8($sp)
    ctx->pc = 0x204a64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 200), (uint16_t)GPR_U32(ctx, 2));
    // 0x204a68: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x204a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x204a6c: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x204a6cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204a70: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x204a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x204a74: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x204a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x204a78: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x204a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x204a7c: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x204a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x204a80: 0x240200f0  addiu       $v0, $zero, 0xF0
    ctx->pc = 0x204a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x204a84: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x204a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x204a88: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x204A88u;
    {
        const bool branch_taken_0x204a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204a88) {
            ctx->pc = 0x204B10u;
            goto label_204b10;
        }
    }
    ctx->pc = 0x204A90u;
label_204a90:
    // 0x204a90: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x204a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x204a94: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x204a94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x204a98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x204a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x204a9c: 0xa7a200c8  sh          $v0, 0xC8($sp)
    ctx->pc = 0x204a9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 200), (uint16_t)GPR_U32(ctx, 2));
    // 0x204aa0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x204aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x204aa4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x204aa4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x204aa8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x204aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x204aac: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x204aacu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204ab0: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x204ab0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x204ab4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204ab8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204ab8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204abc: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x204abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x204ac0: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x204ac0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x204ac4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204ac8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204ac8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204acc: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x204accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x204ad0: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x204ad0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x204ad4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x204ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204ad8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x204ad8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x204adc: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x204adcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x204ae0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204ae4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204ae4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204ae8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x204ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x204aec: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x204aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x204af0: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x204af0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x204af4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x204af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204af8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x204af8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x204afc: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x204afcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x204b00: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204b04: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204b04u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204b08: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x204b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x204b0c: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x204b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
label_204b10:
    // 0x204b10: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x204b10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x204b14: 0xa7a200c0  sh          $v0, 0xC0($sp)
    ctx->pc = 0x204b14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 2));
    // 0x204b18: 0x8602000e  lh          $v0, 0xE($s0)
    ctx->pc = 0x204b18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x204b1c: 0xa7a200c2  sh          $v0, 0xC2($sp)
    ctx->pc = 0x204b1cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 194), (uint16_t)GPR_U32(ctx, 2));
    // 0x204b20: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x204b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x204b24: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x204b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x204b28: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x204b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x204b2c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x204B2Cu;
    {
        const bool branch_taken_0x204b2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x204b2c) {
            ctx->pc = 0x204B3Cu;
            goto label_204b3c;
        }
    }
    ctx->pc = 0x204B34u;
    // 0x204b34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x204B34u;
    {
        const bool branch_taken_0x204b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204b34) {
            ctx->pc = 0x204B4Cu;
            goto label_204b4c;
        }
    }
    ctx->pc = 0x204B3Cu;
label_204b3c:
    // 0x204b3c: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x204b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x204b40: 0xa0400028  sb          $zero, 0x28($v0)
    ctx->pc = 0x204b40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x204b44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x204B44u;
    {
        const bool branch_taken_0x204b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204b44) {
            ctx->pc = 0x204B58u;
            goto label_204b58;
        }
    }
    ctx->pc = 0x204B4Cu;
label_204b4c:
    // 0x204b4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x204b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x204b50: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x204b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x204b54: 0xa0430028  sb          $v1, 0x28($v0)
    ctx->pc = 0x204b54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 40), (uint8_t)GPR_U32(ctx, 3));
label_204b58:
    // 0x204b58: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x204b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x204b5c: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x204b5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x204b60: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x204B60u;
    {
        const bool branch_taken_0x204b60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x204b60) {
            ctx->pc = 0x204B7Cu;
            goto label_204b7c;
        }
    }
    ctx->pc = 0x204B68u;
    // 0x204b68: 0x87a300c0  lh          $v1, 0xC0($sp)
    ctx->pc = 0x204b68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x204b6c: 0x87a200ac  lh          $v0, 0xAC($sp)
    ctx->pc = 0x204b6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x204b70: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x204b70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x204b74: 0xa7a200c0  sh          $v0, 0xC0($sp)
    ctx->pc = 0x204b74u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 2));
    // 0x204b78: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x204b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
label_204b7c:
    // 0x204b7c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x204b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x204b80: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x204b80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x204b84: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x204B84u;
    {
        const bool branch_taken_0x204b84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x204b84) {
            ctx->pc = 0x204BA0u;
            goto label_204ba0;
        }
    }
    ctx->pc = 0x204B8Cu;
    // 0x204b8c: 0x87a300c2  lh          $v1, 0xC2($sp)
    ctx->pc = 0x204b8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 194)));
    // 0x204b90: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x204b90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x204b94: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x204b94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x204b98: 0xa7a200c2  sh          $v0, 0xC2($sp)
    ctx->pc = 0x204b98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 194), (uint16_t)GPR_U32(ctx, 2));
    // 0x204b9c: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x204b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
label_204ba0:
    // 0x204ba0: 0x87a200c0  lh          $v0, 0xC0($sp)
    ctx->pc = 0x204ba0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x204ba4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x204ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204ba8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x204ba8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x204bac: 0x32a2ffff  andi        $v0, $s5, 0xFFFF
    ctx->pc = 0x204bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x204bb0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x204bb0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x204bb4: 0x0  nop
    ctx->pc = 0x204bb4u;
    // NOP
    // 0x204bb8: 0x0  nop
    ctx->pc = 0x204bb8u;
    // NOP
    // 0x204bbc: 0x1010  mfhi        $v0
    ctx->pc = 0x204bbcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x204bc0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204bc4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204bc4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204bc8: 0xa7a200c6  sh          $v0, 0xC6($sp)
    ctx->pc = 0x204bc8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 198), (uint16_t)GPR_U32(ctx, 2));
    // 0x204bcc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204bd0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204bd0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204bd4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x204BD4u;
    {
        const bool branch_taken_0x204bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x204bd4) {
            ctx->pc = 0x204C04u;
            goto label_204c04;
        }
    }
    ctx->pc = 0x204BDCu;
    // 0x204bdc: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x204bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x204be0: 0x87a200c6  lh          $v0, 0xC6($sp)
    ctx->pc = 0x204be0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x204be4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204be8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204be8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204bec: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x204becu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x204bf0: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x204bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x204bf4: 0x87a300c0  lh          $v1, 0xC0($sp)
    ctx->pc = 0x204bf4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x204bf8: 0x87a200c6  lh          $v0, 0xC6($sp)
    ctx->pc = 0x204bf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x204bfc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x204bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x204c00: 0xa7a200c0  sh          $v0, 0xC0($sp)
    ctx->pc = 0x204c00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 192), (uint16_t)GPR_U32(ctx, 2));
label_204c04:
    // 0x204c04: 0x87a200c2  lh          $v0, 0xC2($sp)
    ctx->pc = 0x204c04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 194)));
    // 0x204c08: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x204c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204c0c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x204c0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x204c10: 0x97a200c8  lhu         $v0, 0xC8($sp)
    ctx->pc = 0x204c10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x204c14: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x204c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204c18: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x204c18u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x204c1c: 0x0  nop
    ctx->pc = 0x204c1cu;
    // NOP
    // 0x204c20: 0x0  nop
    ctx->pc = 0x204c20u;
    // NOP
    // 0x204c24: 0x1010  mfhi        $v0
    ctx->pc = 0x204c24u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x204c28: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204c2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204c2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204c30: 0xa7a200c6  sh          $v0, 0xC6($sp)
    ctx->pc = 0x204c30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 198), (uint16_t)GPR_U32(ctx, 2));
    // 0x204c34: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204c38: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204c38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204c3c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x204C3Cu;
    {
        const bool branch_taken_0x204c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x204c3c) {
            ctx->pc = 0x204C6Cu;
            goto label_204c6c;
        }
    }
    ctx->pc = 0x204C44u;
    // 0x204c44: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x204c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x204c48: 0x87a200c6  lh          $v0, 0xC6($sp)
    ctx->pc = 0x204c48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x204c4c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204c50: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204c50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204c54: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x204c54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x204c58: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x204c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x204c5c: 0x87a300c2  lh          $v1, 0xC2($sp)
    ctx->pc = 0x204c5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 194)));
    // 0x204c60: 0x87a200c6  lh          $v0, 0xC6($sp)
    ctx->pc = 0x204c60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x204c64: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x204c64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x204c68: 0xa7a200c2  sh          $v0, 0xC2($sp)
    ctx->pc = 0x204c68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 194), (uint16_t)GPR_U32(ctx, 2));
label_204c6c:
    // 0x204c6c: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x204c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x204c70: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x204C70u;
    SET_GPR_U32(ctx, 31, 0x204C78u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x204C70u, 0x204C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204C78u;
label_204c78:
    // 0x204c78: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x204c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x204c7c: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x204c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x204c80: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x204c80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x204c84: 0xc08112c  jal         func_2044B0
    ctx->pc = 0x204C84u;
    SET_GPR_U32(ctx, 31, 0x204C8Cu);
    ctx->pc = 0x2044B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2044B0u, 0x204C84u, 0x204C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204C8Cu;
label_204c8c:
    // 0x204c8c: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x204c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x204c90: 0x8fbe00b0  lw          $fp, 0xB0($sp)
    ctx->pc = 0x204c90u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x204c94: 0x87a200c2  lh          $v0, 0xC2($sp)
    ctx->pc = 0x204c94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 194)));
    // 0x204c98: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x204c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204c9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x204c9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x204ca0: 0x97a200c8  lhu         $v0, 0xC8($sp)
    ctx->pc = 0x204ca0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x204ca4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x204ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204ca8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x204ca8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x204cac: 0x0  nop
    ctx->pc = 0x204cacu;
    // NOP
    // 0x204cb0: 0x0  nop
    ctx->pc = 0x204cb0u;
    // NOP
    // 0x204cb4: 0x1012  mflo        $v0
    ctx->pc = 0x204cb4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x204cb8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204cbc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204cbcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204cc0: 0xa7a200c4  sh          $v0, 0xC4($sp)
    ctx->pc = 0x204cc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 196), (uint16_t)GPR_U32(ctx, 2));
    // 0x204cc4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204cc8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204cc8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204ccc: 0xa7a200ca  sh          $v0, 0xCA($sp)
    ctx->pc = 0x204cccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 202), (uint16_t)GPR_U32(ctx, 2));
    // 0x204cd0: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x204CD0u;
    {
        const bool branch_taken_0x204cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204cd0) {
            ctx->pc = 0x204EECu;
            goto label_204eec;
        }
    }
    ctx->pc = 0x204CD8u;
label_204cd8:
    // 0x204cd8: 0x87a200c4  lh          $v0, 0xC4($sp)
    ctx->pc = 0x204cd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x204cdc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x204cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204ce0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x204ce0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x204ce4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x204ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x204ce8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x204ce8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x204cec: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x204cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204cf0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x204cf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x204cf4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x204CF4u;
    {
        const bool branch_taken_0x204cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x204cf4) {
            ctx->pc = 0x204D20u;
            goto label_204d20;
        }
    }
    ctx->pc = 0x204CFCu;
    // 0x204cfc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x204cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x204d00: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x204d00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x204d04: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204d08: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204d08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204d0c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x204d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x204d10: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x204d10u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204d14: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x204d14u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x204d18: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x204D18u;
    {
        const bool branch_taken_0x204d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204d18) {
            ctx->pc = 0x204D54u;
            goto label_204d54;
        }
    }
    ctx->pc = 0x204D20u;
label_204d20:
    // 0x204d20: 0x87a200c4  lh          $v0, 0xC4($sp)
    ctx->pc = 0x204d20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x204d24: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204d28: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204d28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204d2c: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x204d2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x204d30: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x204D30u;
    {
        const bool branch_taken_0x204d30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x204d30) {
            ctx->pc = 0x204D44u;
            goto label_204d44;
        }
    }
    ctx->pc = 0x204D38u;
    // 0x204d38: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x204d38u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204d3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x204D3Cu;
    {
        const bool branch_taken_0x204d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204d3c) {
            ctx->pc = 0x204D54u;
            goto label_204d54;
        }
    }
    ctx->pc = 0x204D44u;
label_204d44:
    // 0x204d44: 0x0  nop
    ctx->pc = 0x204d44u;
    // NOP
    // 0x204d48: 0x87a200c4  lh          $v0, 0xC4($sp)
    ctx->pc = 0x204d48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x204d4c: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x204d4cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204d50: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x204d50u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
label_204d54:
    // 0x204d54: 0x0  nop
    ctx->pc = 0x204d54u;
    // NOP
    // 0x204d58: 0x8fb300ac  lw          $s3, 0xAC($sp)
    ctx->pc = 0x204d58u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x204d5c: 0x87a200c0  lh          $v0, 0xC0($sp)
    ctx->pc = 0x204d5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x204d60: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x204d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204d64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x204d64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x204d68: 0x32a2ffff  andi        $v0, $s5, 0xFFFF
    ctx->pc = 0x204d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x204d6c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x204d6cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x204d70: 0x0  nop
    ctx->pc = 0x204d70u;
    // NOP
    // 0x204d74: 0x0  nop
    ctx->pc = 0x204d74u;
    // NOP
    // 0x204d78: 0x1012  mflo        $v0
    ctx->pc = 0x204d78u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x204d7c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204d80: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204d80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204d84: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x204d84u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204d88: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x204d88u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x204d8c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204d90: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204d90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204d94: 0xa7a200cc  sh          $v0, 0xCC($sp)
    ctx->pc = 0x204d94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 204), (uint16_t)GPR_U32(ctx, 2));
    // 0x204d98: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x204D98u;
    {
        const bool branch_taken_0x204d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204d98) {
            ctx->pc = 0x204EC0u;
            goto label_204ec0;
        }
    }
    ctx->pc = 0x204DA0u;
label_204da0:
    // 0x204da0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x204da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x204da4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x204da4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x204da8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x204da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x204dac: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x204dacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x204db0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x204db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204db4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x204db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x204db8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x204DB8u;
    {
        const bool branch_taken_0x204db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x204db8) {
            ctx->pc = 0x204DE4u;
            goto label_204de4;
        }
    }
    ctx->pc = 0x204DC0u;
    // 0x204dc0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x204dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x204dc4: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x204dc4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x204dc8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x204dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204dcc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204dccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204dd0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x204dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x204dd4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x204dd4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204dd8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x204dd8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x204ddc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x204DDCu;
    {
        const bool branch_taken_0x204ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204ddc) {
            ctx->pc = 0x204E10u;
            goto label_204e10;
        }
    }
    ctx->pc = 0x204DE4u;
label_204de4:
    // 0x204de4: 0x0  nop
    ctx->pc = 0x204de4u;
    // NOP
    // 0x204de8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x204de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x204dec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204decu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204df0: 0x40082a  slt         $at, $v0, $zero
    ctx->pc = 0x204df0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x204df4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x204DF4u;
    {
        const bool branch_taken_0x204df4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x204df4) {
            ctx->pc = 0x204E08u;
            goto label_204e08;
        }
    }
    ctx->pc = 0x204DFCu;
    // 0x204dfc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x204dfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204e00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x204E00u;
    {
        const bool branch_taken_0x204e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204e00) {
            ctx->pc = 0x204E10u;
            goto label_204e10;
        }
    }
    ctx->pc = 0x204E08u;
label_204e08:
    // 0x204e08: 0x11943c  dsll32      $s2, $s1, 16
    ctx->pc = 0x204e08u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) << (32 + 16));
    // 0x204e0c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x204e0cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_204e10:
    // 0x204e10: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x204e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x204e14: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x204e14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x204e18: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x204e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204e1c: 0x17143c  dsll32      $v0, $s7, 16
    ctx->pc = 0x204e1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (32 + 16));
    // 0x204e20: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204e20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204e24: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x204e24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x204e28: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x204e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x204e2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x204e2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x204e30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x204e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x204e34: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x204e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x204e38: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x204e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x204e3c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x204e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x204e40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x204e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x204e44: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x204e44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x204e48: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x204e48u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204e4c: 0x3283ffff  andi        $v1, $s4, 0xFFFF
    ctx->pc = 0x204e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x204e50: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x204e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x204e54: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x204E54u;
    {
        const bool branch_taken_0x204e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x204e54) {
            ctx->pc = 0x204E9Cu;
            goto label_204e9c;
        }
    }
    ctx->pc = 0x204E5Cu;
    // 0x204e5c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x204e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x204e60: 0x3282ffff  andi        $v0, $s4, 0xFFFF
    ctx->pc = 0x204e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x204e64: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x204e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x204e68: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x204e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x204e6c: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x204e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x204e70: 0x2662ff60  addiu       $v0, $s3, -0xA0
    ctx->pc = 0x204e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967136));
    // 0x204e74: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x204e74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204e78: 0x27c2ff88  addiu       $v0, $fp, -0x78
    ctx->pc = 0x204e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967176));
    // 0x204e7c: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x204e7cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204e80: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x204e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x204e84: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x204e84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x204e88: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x204e88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204e8c: 0x97aa00c8  lhu         $t2, 0xC8($sp)
    ctx->pc = 0x204e8cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x204e90: 0xc0811dc  jal         func_204770
    ctx->pc = 0x204E90u;
    SET_GPR_U32(ctx, 31, 0x204E98u);
    ctx->pc = 0x204770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204770u, 0x204E90u, 0x204E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204E98u;
label_204e98:
    // 0x204e98: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x204e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
label_204e9c:
    // 0x204e9c: 0x0  nop
    ctx->pc = 0x204e9cu;
    // NOP
    // 0x204ea0: 0x32a2ffff  andi        $v0, $s5, 0xFFFF
    ctx->pc = 0x204ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x204ea4: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x204ea4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x204ea8: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x204ea8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204eac: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x204eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x204eb0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x204eb0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x204eb4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x204eb4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x204eb8: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x204eb8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
    // 0x204ebc: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x204ebcu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
label_204ec0:
    // 0x204ec0: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x204ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x204ec4: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x204ec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x204ec8: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x204EC8u;
    {
        const bool branch_taken_0x204ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x204ec8) {
            ctx->pc = 0x204DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204da0;
        }
    }
    ctx->pc = 0x204ED0u;
    // 0x204ed0: 0x97a200c8  lhu         $v0, 0xC8($sp)
    ctx->pc = 0x204ed0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x204ed4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x204ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x204ed8: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x204ed8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x204edc: 0x87a300c4  lh          $v1, 0xC4($sp)
    ctx->pc = 0x204edcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x204ee0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x204ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x204ee4: 0xa7a200c4  sh          $v0, 0xC4($sp)
    ctx->pc = 0x204ee4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 196), (uint16_t)GPR_U32(ctx, 2));
    // 0x204ee8: 0xa7a300ce  sh          $v1, 0xCE($sp)
    ctx->pc = 0x204ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 206), (uint16_t)GPR_U32(ctx, 3));
label_204eec:
    // 0x204eec: 0x0  nop
    ctx->pc = 0x204eecu;
    // NOP
    // 0x204ef0: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x204ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x204ef4: 0x3c2102a  slt         $v0, $fp, $v0
    ctx->pc = 0x204ef4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x204ef8: 0x1440ff77  bnez        $v0, . + 4 + (-0x89 << 2)
    ctx->pc = 0x204EF8u;
    {
        const bool branch_taken_0x204ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x204ef8) {
            ctx->pc = 0x204CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204cd8;
        }
    }
    ctx->pc = 0x204F00u;
    // 0x204f00: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x204f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x204f04: 0xc0813e0  jal         func_204F80
    ctx->pc = 0x204F04u;
    SET_GPR_U32(ctx, 31, 0x204F0Cu);
    ctx->pc = 0x204F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F80u, 0x204F04u, 0x204F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204F0Cu;
label_204f0c:
    // 0x204f0c: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x204f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x204f10: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x204f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x204f14: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x204F14u;
    SET_GPR_U32(ctx, 31, 0x204F1Cu);
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x204F14u, 0x204F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204F1Cu;
label_204f1c:
    // 0x204f1c: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x204f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    // 0x204f20: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x204f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x204f24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x204f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x204f28: 0x8fa600bc  lw          $a2, 0xBC($sp)
    ctx->pc = 0x204f28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x204f2c: 0x8fa700bc  lw          $a3, 0xBC($sp)
    ctx->pc = 0x204f2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x204f30: 0xc046d50  jal         func_11B540
    ctx->pc = 0x204F30u;
    SET_GPR_U32(ctx, 31, 0x204F38u);
    ctx->pc = 0x11B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B540u, 0x204F30u, 0x204F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204F38u;
label_204f38:
    // 0x204f38: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x204f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x204f3c: 0x0  nop
    ctx->pc = 0x204f3cu;
    // NOP
label_204f40:
    // 0x204f40: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x204f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x204f44: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x204f44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x204f48: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x204f48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x204f4c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x204f4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x204f50: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x204f50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x204f54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x204f54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x204f58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x204f58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x204f5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x204f5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204f60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x204f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204f64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x204f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204f68: 0x27bd00f0  addiu       $sp, $sp, 0xF0
    ctx->pc = 0x204f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x204f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x204F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204F74u;
    // 0x204f74: 0x0  nop
    ctx->pc = 0x204f74u;
    // NOP
    // 0x204f78: 0x0  nop
    ctx->pc = 0x204f78u;
    // NOP
    // 0x204f7c: 0x0  nop
    ctx->pc = 0x204f7cu;
    // NOP
    ctx->pc = 0x204f80u;
}
