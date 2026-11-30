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

// Function: sub_0024FEC0
// Address: 0x24fec0 - 0x250390
void sub_0024FEC0_0x24fec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FEC0_0x24fec0");
#endif

    switch (ctx->pc) {
        case 0x24ff08u: goto label_24ff08;
        case 0x24ff8cu: goto label_24ff8c;
        case 0x24ffe0u: goto label_24ffe0;
        case 0x2500e8u: goto label_2500e8;
        case 0x250100u: goto label_250100;
        case 0x250114u: goto label_250114;
        case 0x250130u: goto label_250130;
        case 0x25028cu: goto label_25028c;
        case 0x2502a0u: goto label_2502a0;
        case 0x250328u: goto label_250328;
        default: break;
    }

    ctx->pc = 0x24fec0u;

    // 0x24fec0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x24fec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x24fec4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24fec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24fec8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x24fec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x24fecc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x24feccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x24fed0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x24fed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x24fed4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x24fed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24fed8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24fed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24fedc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24fedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24fee0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24fee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24fee4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24fee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24fee8: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x24fee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x24feec: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x24feecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fef0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24fef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fef4: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x24fef4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24fef8: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x24fef8u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x24fefc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24fefcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ff00: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x24FF00u;
    {
        const bool branch_taken_0x24ff00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ff00) {
            ctx->pc = 0x24FF44u;
            goto label_24ff44;
        }
    }
    ctx->pc = 0x24FF08u;
label_24ff08:
    // 0x24ff08: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24ff08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ff0c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24ff0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24ff10: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24ff10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24ff14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24ff14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24ff18: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x24ff18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x24ff1c: 0xa4430090  sh          $v1, 0x90($v0)
    ctx->pc = 0x24ff1cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 144), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ff20: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24ff20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ff24: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24ff24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24ff28: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24ff28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24ff2c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24ff2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24ff30: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x24ff30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x24ff34: 0xa4430092  sh          $v1, 0x92($v0)
    ctx->pc = 0x24ff34u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 146), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ff38: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x24ff38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24ff3c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x24ff3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24ff40: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x24ff40u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_24ff44:
    // 0x24ff44: 0x0  nop
    ctx->pc = 0x24ff44u;
    // NOP
    // 0x24ff48: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x24ff48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24ff4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24ff4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24ff50: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x24ff50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x24ff54: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x24FF54u;
    {
        const bool branch_taken_0x24ff54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ff54) {
            ctx->pc = 0x24FF08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ff08;
        }
    }
    ctx->pc = 0x24FF5Cu;
    // 0x24ff5c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x24ff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24ff60: 0x90420033  lbu         $v0, 0x33($v0)
    ctx->pc = 0x24ff60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 51)));
    // 0x24ff64: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24ff64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24ff68: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x24ff68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24ff6c: 0x9042003e  lbu         $v0, 0x3E($v0)
    ctx->pc = 0x24ff6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 62)));
    // 0x24ff70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x24ff70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24ff74: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x24ff74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24ff78: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x24ff78u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24ff7c: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x24ff7cu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x24ff80: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24ff80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ff84: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x24FF84u;
    {
        const bool branch_taken_0x24ff84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ff84) {
            ctx->pc = 0x250250u;
            goto label_250250;
        }
    }
    ctx->pc = 0x24FF8Cu;
label_24ff8c:
    // 0x24ff8c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x24ff8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24ff90: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x24ff90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x24ff94: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x24ff94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x24ff98: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24ff98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24ff9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ff9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ffa0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x24ffa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24ffa4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x24FFA4u;
    {
        const bool branch_taken_0x24ffa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24ffa4) {
            ctx->pc = 0x24FFE0u;
            goto label_24ffe0;
        }
    }
    ctx->pc = 0x24FFACu;
    // 0x24ffac: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x24ffacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24ffb0: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x24ffb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x24ffb4: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x24ffb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x24ffb8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x24ffb8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24ffbc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x24ffbcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x24ffc0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x24ffc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24ffc4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x24ffc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x24ffc8: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x24ffc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24ffcc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x24ffccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x24ffd0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x24ffd0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24ffd4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x24ffd4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x24ffd8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x24FFD8u;
    {
        const bool branch_taken_0x24ffd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ffd8) {
            ctx->pc = 0x2500D8u;
            goto label_2500d8;
        }
    }
    ctx->pc = 0x24FFE0u;
label_24ffe0:
    // 0x24ffe0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x24ffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24ffe4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x24ffe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x24ffe8: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x24ffe8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x24ffec: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24ffecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24fff0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24fff0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24fff4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24fff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24fff8: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x24FFF8u;
    {
        const bool branch_taken_0x24fff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24fff8) {
            ctx->pc = 0x250034u;
            goto label_250034;
        }
    }
    ctx->pc = 0x250000u;
    // 0x250000: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x250000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x250004: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x250004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x250008: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x250008u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x25000c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x25000cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250010: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x250010u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x250014: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x250014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x250018: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x250018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x25001c: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x25001cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x250020: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x250020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x250024: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x250024u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250028: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x250028u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x25002c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x25002Cu;
    {
        const bool branch_taken_0x25002c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25002c) {
            ctx->pc = 0x2500D8u;
            goto label_2500d8;
        }
    }
    ctx->pc = 0x250034u;
label_250034:
    // 0x250034: 0x0  nop
    ctx->pc = 0x250034u;
    // NOP
    // 0x250038: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x250038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x25003c: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x25003cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x250040: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x250040u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x250044: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x250044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250048: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250048u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x25004c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25004cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250050: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x250050u;
    {
        const bool branch_taken_0x250050 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x250050) {
            ctx->pc = 0x25008Cu;
            goto label_25008c;
        }
    }
    ctx->pc = 0x250058u;
    // 0x250058: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x250058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x25005c: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x25005cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x250060: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x250060u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x250064: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x250064u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x250068: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x250068u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x25006c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x25006cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x250070: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x250070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x250074: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x250074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x250078: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x250078u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x25007c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x25007cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250080: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x250080u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x250084: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x250084u;
    {
        const bool branch_taken_0x250084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250084) {
            ctx->pc = 0x2500D8u;
            goto label_2500d8;
        }
    }
    ctx->pc = 0x25008Cu;
label_25008c:
    // 0x25008c: 0x0  nop
    ctx->pc = 0x25008cu;
    // NOP
    // 0x250090: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x250090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x250094: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x250094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x250098: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x250098u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x25009c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x25009cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2500a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2500a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2500a4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2500A4u;
    {
        const bool branch_taken_0x2500a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2500a4) {
            ctx->pc = 0x2500D8u;
            goto label_2500d8;
        }
    }
    ctx->pc = 0x2500ACu;
    // 0x2500ac: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x2500acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2500b0: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2500b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2500b4: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x2500b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2500b8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2500b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2500bc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2500bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2500c0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2500c0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2500c4: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x2500c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2500c8: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2500c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2500cc: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x2500ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2500d0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2500d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2500d4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2500d4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_2500d8:
    // 0x2500d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2500d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2500dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2500dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2500e0: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x2500E0u;
    SET_GPR_U32(ctx, 31, 0x2500E8u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2500E0u, 0x2500E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2500E8u;
label_2500e8:
    // 0x2500e8: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x2500e8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2500ec: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2500ecu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2500f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2500f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2500f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2500f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2500f8: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x2500F8u;
    SET_GPR_U32(ctx, 31, 0x250100u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x2500F8u, 0x250100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250100u;
label_250100:
    // 0x250100: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x250100u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x250104: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250108: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x250108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25010c: 0xc091ba8  jal         func_246EA0
    ctx->pc = 0x25010Cu;
    SET_GPR_U32(ctx, 31, 0x250114u);
    ctx->pc = 0x246EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246EA0u, 0x25010Cu, 0x250114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250114u;
label_250114:
    // 0x250114: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x250114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x250118: 0x14430054  bne         $v0, $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x250118u;
    {
        const bool branch_taken_0x250118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x250118) {
            ctx->pc = 0x25026Cu;
            goto label_25026c;
        }
    }
    ctx->pc = 0x250120u;
    // 0x250120: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250124: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x250124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250128: 0xc0935a8  jal         func_24D6A0
    ctx->pc = 0x250128u;
    SET_GPR_U32(ctx, 31, 0x250130u);
    ctx->pc = 0x24D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D6A0u, 0x250128u, 0x250130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250130u;
label_250130:
    // 0x250130: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x250130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250134: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250134u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250138: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x250138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25013c: 0x1062004b  beq         $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x25013Cu;
    {
        const bool branch_taken_0x25013c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25013c) {
            ctx->pc = 0x25026Cu;
            goto label_25026c;
        }
    }
    ctx->pc = 0x250144u;
    // 0x250144: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x250144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x250148: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250148u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x25014c: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x25014Cu;
    {
        const bool branch_taken_0x25014c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25014c) {
            ctx->pc = 0x25026Cu;
            goto label_25026c;
        }
    }
    ctx->pc = 0x250154u;
    // 0x250154: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x250154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x250158: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x250158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25015c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x25015Cu;
    {
        const bool branch_taken_0x25015c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25015c) {
            ctx->pc = 0x2501C4u;
            goto label_2501c4;
        }
    }
    ctx->pc = 0x250164u;
    // 0x250164: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x250164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x250168: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x250168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x25016c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x25016Cu;
    {
        const bool branch_taken_0x25016c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25016c) {
            ctx->pc = 0x2501C4u;
            goto label_2501c4;
        }
    }
    ctx->pc = 0x250174u;
    // 0x250174: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x250174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x250178: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x250178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x25017c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x25017Cu;
    {
        const bool branch_taken_0x25017c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25017c) {
            ctx->pc = 0x2501C4u;
            goto label_2501c4;
        }
    }
    ctx->pc = 0x250184u;
    // 0x250184: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x250184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x250188: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x250188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x25018c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x25018Cu;
    {
        const bool branch_taken_0x25018c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25018c) {
            ctx->pc = 0x2501C4u;
            goto label_2501c4;
        }
    }
    ctx->pc = 0x250194u;
    // 0x250194: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x250194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x250198: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x250198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x25019c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25019Cu;
    {
        const bool branch_taken_0x25019c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25019c) {
            ctx->pc = 0x2501C4u;
            goto label_2501c4;
        }
    }
    ctx->pc = 0x2501A4u;
    // 0x2501a4: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x2501a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2501a8: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x2501a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x2501ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2501ACu;
    {
        const bool branch_taken_0x2501ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2501ac) {
            ctx->pc = 0x2501C4u;
            goto label_2501c4;
        }
    }
    ctx->pc = 0x2501B4u;
    // 0x2501b4: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x2501b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2501b8: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x2501b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x2501bc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2501BCu;
    {
        const bool branch_taken_0x2501bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2501bc) {
            ctx->pc = 0x250210u;
            goto label_250210;
        }
    }
    ctx->pc = 0x2501C4u;
label_2501c4:
    // 0x2501c4: 0x0  nop
    ctx->pc = 0x2501c4u;
    // NOP
    // 0x2501c8: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x2501c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2501cc: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2501ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2501d0: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x2501d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2501d4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2501d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2501d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2501d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2501dc: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x2501dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2501e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2501e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2501e4: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2501E4u;
    {
        const bool branch_taken_0x2501e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2501e4) {
            ctx->pc = 0x25026Cu;
            goto label_25026c;
        }
    }
    ctx->pc = 0x2501ECu;
    // 0x2501ec: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x2501ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2501f0: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2501f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2501f4: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x2501f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2501f8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2501f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2501fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2501fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250200: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x250200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x250204: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250204u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250208: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x250208u;
    {
        const bool branch_taken_0x250208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x250208) {
            ctx->pc = 0x25026Cu;
            goto label_25026c;
        }
    }
    ctx->pc = 0x250210u;
label_250210:
    // 0x250210: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x250210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250214: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250214u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250218: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x250218u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25021c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x25021cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x250220: 0xa4510090  sh          $s1, 0x90($v0)
    ctx->pc = 0x250220u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 144), (uint16_t)GPR_U32(ctx, 17));
    // 0x250224: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x250224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250228: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250228u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x25022c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25022cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x250230: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x250230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x250234: 0xa4520092  sh          $s2, 0x92($v0)
    ctx->pc = 0x250234u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 146), (uint16_t)GPR_U32(ctx, 18));
    // 0x250238: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x250238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x25023c: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x25023cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250240: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x250240u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x250244: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x250244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x250248: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x250248u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x25024c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x25024cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_250250:
    // 0x250250: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x250250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250254: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x250254u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x250258: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x250258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x25025c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x25025cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250260: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x250260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x250264: 0x1440ff49  bnez        $v0, . + 4 + (-0xB7 << 2)
    ctx->pc = 0x250264u;
    {
        const bool branch_taken_0x250264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250264) {
            ctx->pc = 0x24FF8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ff8c;
        }
    }
    ctx->pc = 0x25026Cu;
label_25026c:
    // 0x25026c: 0x0  nop
    ctx->pc = 0x25026cu;
    // NOP
    // 0x250270: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x250270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x250274: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250274u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250278: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x250278u;
    {
        const bool branch_taken_0x250278 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x250278) {
            ctx->pc = 0x25028Cu;
            goto label_25028c;
        }
    }
    ctx->pc = 0x250280u;
    // 0x250280: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x250280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x250284: 0xc082538  jal         func_2094E0
    ctx->pc = 0x250284u;
    SET_GPR_U32(ctx, 31, 0x25028Cu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x250284u, 0x25028Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25028Cu;
label_25028c:
    // 0x25028c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x25028cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x250290: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x250290u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250294: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x250294u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x250298: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x250298u;
    {
        const bool branch_taken_0x250298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250298) {
            ctx->pc = 0x250334u;
            goto label_250334;
        }
    }
    ctx->pc = 0x2502A0u;
label_2502a0:
    // 0x2502a0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2502a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2502a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2502a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2502a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2502a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2502ac: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2502acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2502b0: 0x84420090  lh          $v0, 0x90($v0)
    ctx->pc = 0x2502b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x2502b4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2502b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2502b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2502b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2502bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2502bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2502c0: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2502C0u;
    {
        const bool branch_taken_0x2502c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2502c0) {
            ctx->pc = 0x250328u;
            goto label_250328;
        }
    }
    ctx->pc = 0x2502C8u;
    // 0x2502c8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2502c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2502cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2502ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2502d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2502d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2502d4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2502d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2502d8: 0x84420092  lh          $v0, 0x92($v0)
    ctx->pc = 0x2502d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 146)));
    // 0x2502dc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2502dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2502e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2502e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2502e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2502e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2502e8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2502E8u;
    {
        const bool branch_taken_0x2502e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2502e8) {
            ctx->pc = 0x250328u;
            goto label_250328;
        }
    }
    ctx->pc = 0x2502F0u;
    // 0x2502f0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2502f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2502f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2502f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2502f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2502f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2502fc: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x2502fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x250300: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x250300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x250304: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x250304u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250308: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x250308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25030c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x25030cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x250310: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x250310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x250314: 0x84650090  lh          $a1, 0x90($v1)
    ctx->pc = 0x250314u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x250318: 0x84460092  lh          $a2, 0x92($v0)
    ctx->pc = 0x250318u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 146)));
    // 0x25031c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x25031cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250320: 0xc093244  jal         func_24C910
    ctx->pc = 0x250320u;
    SET_GPR_U32(ctx, 31, 0x250328u);
    ctx->pc = 0x24C910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C910u, 0x250320u, 0x250328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250328u;
label_250328:
    // 0x250328: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x250328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x25032c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x25032cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x250330: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x250330u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_250334:
    // 0x250334: 0x0  nop
    ctx->pc = 0x250334u;
    // NOP
    // 0x250338: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x250338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x25033c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x25033cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250340: 0x441ffd7  bgez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x250340u;
    {
        const bool branch_taken_0x250340 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x250340) {
            ctx->pc = 0x2502A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2502a0;
        }
    }
    ctx->pc = 0x250348u;
    // 0x250348: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x250348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x25034c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x25034cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x250350: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x250350u;
    {
        const bool branch_taken_0x250350 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x250350) {
            ctx->pc = 0x25035Cu;
            goto label_25035c;
        }
    }
    ctx->pc = 0x250358u;
    // 0x250358: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x250358u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25035c:
    // 0x25035c: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x25035cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250360: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x250360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x250364: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x250364u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x250368: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x250368u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25036c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25036cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x250370: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x250370u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x250374: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x250374u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250378: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x250378u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25037c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25037cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250380: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x250380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250384: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x250384u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x250388: 0x3e00008  jr          $ra
    ctx->pc = 0x250388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250390u;
}
