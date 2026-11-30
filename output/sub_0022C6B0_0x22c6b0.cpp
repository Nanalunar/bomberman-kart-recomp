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

// Function: sub_0022C6B0
// Address: 0x22c6b0 - 0x22cc30
void sub_0022C6B0_0x22c6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C6B0_0x22c6b0");
#endif

    switch (ctx->pc) {
        case 0x22c708u: goto label_22c708;
        case 0x22c760u: goto label_22c760;
        case 0x22c794u: goto label_22c794;
        case 0x22c7ecu: goto label_22c7ec;
        case 0x22c820u: goto label_22c820;
        case 0x22c848u: goto label_22c848;
        case 0x22c8a4u: goto label_22c8a4;
        case 0x22c900u: goto label_22c900;
        case 0x22c984u: goto label_22c984;
        case 0x22c9e0u: goto label_22c9e0;
        case 0x22ca64u: goto label_22ca64;
        case 0x22cac0u: goto label_22cac0;
        case 0x22cb48u: goto label_22cb48;
        case 0x22cba0u: goto label_22cba0;
        default: break;
    }

    ctx->pc = 0x22c6b0u;

    // 0x22c6b0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x22c6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x22c6b4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x22c6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x22c6b8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x22c6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x22c6bc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x22c6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x22c6c0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22c6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x22c6c4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22c6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22c6c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22c6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22c6cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22c6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22c6d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22c6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22c6d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22c6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22c6d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22c6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22c6dc: 0xafa400b0  sw          $a0, 0xB0($sp)
    ctx->pc = 0x22c6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
    // 0x22c6e0: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x22c6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c6e4: 0x90630011  lbu         $v1, 0x11($v1)
    ctx->pc = 0x22c6e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x22c6e8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22c6e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c6ec: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x22c6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22c6f0: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x22C6F0u;
    {
        const bool branch_taken_0x22c6f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c6f0) {
            ctx->pc = 0x22C708u;
            goto label_22c708;
        }
    }
    ctx->pc = 0x22C6F8u;
    // 0x22c6f8: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x22c6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x22c6fc: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x22c6fcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c700: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x22C700u;
    {
        const bool branch_taken_0x22c700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c700) {
            ctx->pc = 0x22C7F8u;
            goto label_22c7f8;
        }
    }
    ctx->pc = 0x22C708u;
label_22c708:
    // 0x22c708: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x22c708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c70c: 0x90630011  lbu         $v1, 0x11($v1)
    ctx->pc = 0x22c70cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x22c710: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22c710u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c714: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x22c714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x22c718: 0x1483001e  bne         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x22C718u;
    {
        const bool branch_taken_0x22c718 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c718) {
            ctx->pc = 0x22C794u;
            goto label_22c794;
        }
    }
    ctx->pc = 0x22C720u;
    // 0x22c720: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x22c720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c724: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x22c724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x22c728: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x22c728u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x22c72c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22c72cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c730: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x22c730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22c734: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x22C734u;
    {
        const bool branch_taken_0x22c734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22c734) {
            ctx->pc = 0x22C758u;
            goto label_22c758;
        }
    }
    ctx->pc = 0x22C73Cu;
    // 0x22c73c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x22c73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c740: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x22c740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x22c744: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x22c744u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x22c748: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22c748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c74c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x22c74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x22c750: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C750u;
    {
        const bool branch_taken_0x22c750 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c750) {
            ctx->pc = 0x22C760u;
            goto label_22c760;
        }
    }
    ctx->pc = 0x22C758u;
label_22c758:
    // 0x22c758: 0x10000125  b           . + 4 + (0x125 << 2)
    ctx->pc = 0x22C758u;
    {
        const bool branch_taken_0x22c758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c758) {
            ctx->pc = 0x22CBF0u;
            goto label_22cbf0;
        }
    }
    ctx->pc = 0x22C760u;
label_22c760:
    // 0x22c760: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22c760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c764: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x22c764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x22c768: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x22c768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x22c76c: 0x80430036  lb          $v1, 0x36($v0)
    ctx->pc = 0x22c76cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x22c770: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22c770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c774: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x22c774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x22c778: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x22c778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x22c77c: 0x80420038  lb          $v0, 0x38($v0)
    ctx->pc = 0x22c77cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x22c780: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x22c780u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22c784: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22c784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c788: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x22c788u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c78c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x22C78Cu;
    {
        const bool branch_taken_0x22c78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c78c) {
            ctx->pc = 0x22C7F8u;
            goto label_22c7f8;
        }
    }
    ctx->pc = 0x22C794u;
label_22c794:
    // 0x22c794: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22c794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c798: 0x84420014  lh          $v0, 0x14($v0)
    ctx->pc = 0x22c798u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x22c79c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22c79cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c7a0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c7a0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c7a4: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22c7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c7a8: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x22c7a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x22c7ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22c7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c7b0: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x22c7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x22c7b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22c7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c7b8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x22c7b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22c7bc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x22C7BCu;
    {
        const bool branch_taken_0x22c7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c7bc) {
            ctx->pc = 0x22C7ECu;
            goto label_22c7ec;
        }
    }
    ctx->pc = 0x22C7C4u;
    // 0x22c7c4: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22c7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c7c8: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x22c7c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x22c7cc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x22c7ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x22c7d0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x22c7d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x22c7d4: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x22c7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x22c7d8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22c7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c7dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22c7dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c7e0: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x22c7e0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c7e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22C7E4u;
    {
        const bool branch_taken_0x22c7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c7e4) {
            ctx->pc = 0x22C7F8u;
            goto label_22c7f8;
        }
    }
    ctx->pc = 0x22C7ECu;
label_22c7ec:
    // 0x22c7ec: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22c7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c7f0: 0x80420014  lb          $v0, 0x14($v0)
    ctx->pc = 0x22c7f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x22c7f4: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x22c7f4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22c7f8:
    // 0x22c7f8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22c7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c7fc: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x22c7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x22c800: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22c800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c804: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x22c804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x22c808: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x22c808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x22c80c: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x22c80cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22c810: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x22c810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22c814: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x22c814u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c818: 0xc08b06c  jal         func_22C1B0
    ctx->pc = 0x22C818u;
    SET_GPR_U32(ctx, 31, 0x22C820u);
    ctx->pc = 0x22C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C1B0u, 0x22C818u, 0x22C820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C820u;
label_22c820:
    // 0x22c820: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x22c820u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c824: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x22c824u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c828: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x22c828u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c82c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x22c82cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c830: 0xa7a000ae  sh          $zero, 0xAE($sp)
    ctx->pc = 0x22c830u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 174), (uint16_t)GPR_U32(ctx, 0));
    // 0x22c834: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c838: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x22c838u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22c83c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x22c83cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x22c840: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x22C840u;
    {
        const bool branch_taken_0x22c840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c840) {
            ctx->pc = 0x22CBCCu;
            goto label_22cbcc;
        }
    }
    ctx->pc = 0x22C848u;
label_22c848:
    // 0x22c848: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x22c848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x22c84c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c84cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c850: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x22C850u;
    {
        const bool branch_taken_0x22c850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c850) {
            ctx->pc = 0x22C924u;
            goto label_22c924;
        }
    }
    ctx->pc = 0x22C858u;
    // 0x22c858: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22c858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c85c: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x22c85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x22c860: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x22c860u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22c864: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22c864u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c868: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22c868u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x22c86c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22c86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c870: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x22c870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x22c874: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x22c874u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22c878: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x22c878u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x22c87c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22c87cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c880: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22c880u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22c884: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x22c884u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c888: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22c888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c88c: 0x90420011  lbu         $v0, 0x11($v0)
    ctx->pc = 0x22c88cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x22c890: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x22c890u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c894: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c898: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22c898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c89c: 0xc08668c  jal         func_219A30
    ctx->pc = 0x22C89Cu;
    SET_GPR_U32(ctx, 31, 0x22C8A4u);
    ctx->pc = 0x219A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219A30u, 0x22C89Cu, 0x22C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C8A4u;
label_22c8a4:
    // 0x22c8a4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x22c8a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c8a8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x22c8a8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x22c8ac: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x22c8acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22c8b0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c8b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c8b4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22c8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22c8b8: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22C8B8u;
    {
        const bool branch_taken_0x22c8b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c8b8) {
            ctx->pc = 0x22C8D4u;
            goto label_22c8d4;
        }
    }
    ctx->pc = 0x22C8C0u;
    // 0x22c8c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c8c4: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x22c8c4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22c8c8: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x22c8c8u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x22c8cc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x22C8CCu;
    {
        const bool branch_taken_0x22c8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c8cc) {
            ctx->pc = 0x22C924u;
            goto label_22c924;
        }
    }
    ctx->pc = 0x22C8D4u;
label_22c8d4:
    // 0x22c8d4: 0x0  nop
    ctx->pc = 0x22c8d4u;
    // NOP
    // 0x22c8d8: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x22c8d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22c8dc: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x22c8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x22c8e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22c8e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22c8e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22c8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22c8e8: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x22c8e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c8ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c8f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22c8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c8f4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x22c8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22c8f8: 0xc08b06c  jal         func_22C1B0
    ctx->pc = 0x22C8F8u;
    SET_GPR_U32(ctx, 31, 0x22C900u);
    ctx->pc = 0x22C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C1B0u, 0x22C8F8u, 0x22C900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C900u;
label_22c900:
    // 0x22c900: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x22c900u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c904: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x22c904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22c908: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c908u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c90c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c910: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22C910u;
    {
        const bool branch_taken_0x22c910 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c910) {
            ctx->pc = 0x22C924u;
            goto label_22c924;
        }
    }
    ctx->pc = 0x22C918u;
    // 0x22c918: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c91c: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x22c91cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22c920: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x22c920u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
label_22c924:
    // 0x22c924: 0x0  nop
    ctx->pc = 0x22c924u;
    // NOP
    // 0x22c928: 0x171c3c  dsll32      $v1, $s7, 16
    ctx->pc = 0x22c928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 16));
    // 0x22c92c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c92cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c930: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x22C930u;
    {
        const bool branch_taken_0x22c930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c930) {
            ctx->pc = 0x22CA04u;
            goto label_22ca04;
        }
    }
    ctx->pc = 0x22C938u;
    // 0x22c938: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22c938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c93c: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x22c93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x22c940: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x22c940u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22c944: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22c944u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c948: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22c948u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x22c94c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22c94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c950: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x22c950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x22c954: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x22c954u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22c958: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x22c958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x22c95c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22c95cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c960: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22c960u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22c964: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x22c964u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c968: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22c968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22c96c: 0x90420011  lbu         $v0, 0x11($v0)
    ctx->pc = 0x22c96cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x22c970: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x22c970u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c974: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c978: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22c978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c97c: 0xc08668c  jal         func_219A30
    ctx->pc = 0x22C97Cu;
    SET_GPR_U32(ctx, 31, 0x22C984u);
    ctx->pc = 0x219A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219A30u, 0x22C97Cu, 0x22C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C984u;
label_22c984:
    // 0x22c984: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x22c984u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c988: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x22c988u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x22c98c: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x22c98cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22c990: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c990u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c994: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22c994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22c998: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22C998u;
    {
        const bool branch_taken_0x22c998 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c998) {
            ctx->pc = 0x22C9B4u;
            goto label_22c9b4;
        }
    }
    ctx->pc = 0x22C9A0u;
    // 0x22c9a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c9a4: 0x3bc3c  dsll32      $s7, $v1, 16
    ctx->pc = 0x22c9a4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22c9a8: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x22c9a8u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x22c9ac: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x22C9ACu;
    {
        const bool branch_taken_0x22c9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c9ac) {
            ctx->pc = 0x22CA04u;
            goto label_22ca04;
        }
    }
    ctx->pc = 0x22C9B4u;
label_22c9b4:
    // 0x22c9b4: 0x0  nop
    ctx->pc = 0x22c9b4u;
    // NOP
    // 0x22c9b8: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x22c9b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22c9bc: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x22c9bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x22c9c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22c9c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22c9c4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22c9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22c9c8: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x22c9c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c9cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c9d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22c9d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c9d4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x22c9d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22c9d8: 0xc08b06c  jal         func_22C1B0
    ctx->pc = 0x22C9D8u;
    SET_GPR_U32(ctx, 31, 0x22C9E0u);
    ctx->pc = 0x22C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C1B0u, 0x22C9D8u, 0x22C9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C9E0u;
label_22c9e0:
    // 0x22c9e0: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x22c9e0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c9e4: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x22c9e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22c9e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c9e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c9ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c9f0: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22C9F0u;
    {
        const bool branch_taken_0x22c9f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c9f0) {
            ctx->pc = 0x22CA04u;
            goto label_22ca04;
        }
    }
    ctx->pc = 0x22C9F8u;
    // 0x22c9f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c9fc: 0x3bc3c  dsll32      $s7, $v1, 16
    ctx->pc = 0x22c9fcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22ca00: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x22ca00u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
label_22ca04:
    // 0x22ca04: 0x0  nop
    ctx->pc = 0x22ca04u;
    // NOP
    // 0x22ca08: 0x1e1c3c  dsll32      $v1, $fp, 16
    ctx->pc = 0x22ca08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) << (32 + 16));
    // 0x22ca0c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ca0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ca10: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x22CA10u;
    {
        const bool branch_taken_0x22ca10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ca10) {
            ctx->pc = 0x22CAE4u;
            goto label_22cae4;
        }
    }
    ctx->pc = 0x22CA18u;
    // 0x22ca18: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22ca1c: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x22ca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x22ca20: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x22ca20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22ca24: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x22ca24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x22ca28: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22ca28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ca2c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22ca2cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x22ca30: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22ca30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22ca34: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x22ca34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x22ca38: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x22ca38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22ca3c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22ca3cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ca40: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22ca40u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22ca44: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x22ca44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ca48: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22ca48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22ca4c: 0x90420011  lbu         $v0, 0x11($v0)
    ctx->pc = 0x22ca4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x22ca50: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x22ca50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22ca54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22ca54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ca58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22ca58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ca5c: 0xc08668c  jal         func_219A30
    ctx->pc = 0x22CA5Cu;
    SET_GPR_U32(ctx, 31, 0x22CA64u);
    ctx->pc = 0x219A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219A30u, 0x22CA5Cu, 0x22CA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CA64u;
label_22ca64:
    // 0x22ca64: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x22ca64u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ca68: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x22ca68u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x22ca6c: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x22ca6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22ca70: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22ca70u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22ca74: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22ca74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22ca78: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22CA78u;
    {
        const bool branch_taken_0x22ca78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22ca78) {
            ctx->pc = 0x22CA94u;
            goto label_22ca94;
        }
    }
    ctx->pc = 0x22CA80u;
    // 0x22ca80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ca80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ca84: 0x3f43c  dsll32      $fp, $v1, 16
    ctx->pc = 0x22ca84u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22ca88: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x22ca88u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x22ca8c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x22CA8Cu;
    {
        const bool branch_taken_0x22ca8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ca8c) {
            ctx->pc = 0x22CAE4u;
            goto label_22cae4;
        }
    }
    ctx->pc = 0x22CA94u;
label_22ca94:
    // 0x22ca94: 0x0  nop
    ctx->pc = 0x22ca94u;
    // NOP
    // 0x22ca98: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x22ca98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22ca9c: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x22ca9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x22caa0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22caa0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22caa4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22caa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22caa8: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x22caa8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22caac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22caacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cab0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22cab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cab4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x22cab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cab8: 0xc08b06c  jal         func_22C1B0
    ctx->pc = 0x22CAB8u;
    SET_GPR_U32(ctx, 31, 0x22CAC0u);
    ctx->pc = 0x22C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C1B0u, 0x22CAB8u, 0x22CAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CAC0u;
label_22cac0:
    // 0x22cac0: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x22cac0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cac4: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x22cac4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22cac8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22cac8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22cacc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22caccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cad0: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22CAD0u;
    {
        const bool branch_taken_0x22cad0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22cad0) {
            ctx->pc = 0x22CAE4u;
            goto label_22cae4;
        }
    }
    ctx->pc = 0x22CAD8u;
    // 0x22cad8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cadc: 0x3f43c  dsll32      $fp, $v1, 16
    ctx->pc = 0x22cadcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22cae0: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x22cae0u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
label_22cae4:
    // 0x22cae4: 0x0  nop
    ctx->pc = 0x22cae4u;
    // NOP
    // 0x22cae8: 0x87a300ae  lh          $v1, 0xAE($sp)
    ctx->pc = 0x22cae8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x22caec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22caecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22caf0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22caf0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22caf4: 0x14600032  bnez        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x22CAF4u;
    {
        const bool branch_taken_0x22caf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22caf4) {
            ctx->pc = 0x22CBC0u;
            goto label_22cbc0;
        }
    }
    ctx->pc = 0x22CAFCu;
    // 0x22cafc: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22cafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22cb00: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x22cb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x22cb04: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x22cb04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22cb08: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x22cb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x22cb0c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22cb0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22cb10: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22cb10u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x22cb14: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22cb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22cb18: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x22cb18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x22cb1c: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x22cb1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22cb20: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22cb20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22cb24: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22cb24u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22cb28: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x22cb28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cb2c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x22cb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22cb30: 0x90420011  lbu         $v0, 0x11($v0)
    ctx->pc = 0x22cb30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x22cb34: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x22cb34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cb38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22cb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cb3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22cb3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cb40: 0xc08668c  jal         func_219A30
    ctx->pc = 0x22CB40u;
    SET_GPR_U32(ctx, 31, 0x22CB48u);
    ctx->pc = 0x219A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219A30u, 0x22CB40u, 0x22CB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CB48u;
label_22cb48:
    // 0x22cb48: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x22cb48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22cb4c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x22cb4cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x22cb50: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x22cb50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22cb54: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22cb54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22cb58: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22cb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22cb5c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x22CB5Cu;
    {
        const bool branch_taken_0x22cb5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22cb5c) {
            ctx->pc = 0x22CB74u;
            goto label_22cb74;
        }
    }
    ctx->pc = 0x22CB64u;
    // 0x22cb64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cb68: 0xa7a300ae  sh          $v1, 0xAE($sp)
    ctx->pc = 0x22cb68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 174), (uint16_t)GPR_U32(ctx, 3));
    // 0x22cb6c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22CB6Cu;
    {
        const bool branch_taken_0x22cb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cb6c) {
            ctx->pc = 0x22CBC0u;
            goto label_22cbc0;
        }
    }
    ctx->pc = 0x22CB74u;
label_22cb74:
    // 0x22cb74: 0x0  nop
    ctx->pc = 0x22cb74u;
    // NOP
    // 0x22cb78: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x22cb78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22cb7c: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x22cb7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x22cb80: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22cb80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22cb84: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22cb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22cb88: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x22cb88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cb8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22cb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cb90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22cb90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cb94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22cb94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cb98: 0xc08b06c  jal         func_22C1B0
    ctx->pc = 0x22CB98u;
    SET_GPR_U32(ctx, 31, 0x22CBA0u);
    ctx->pc = 0x22C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C1B0u, 0x22CB98u, 0x22CBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CBA0u;
label_22cba0:
    // 0x22cba0: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x22cba0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cba4: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x22cba4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22cba8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22cba8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22cbac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cbb0: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CBB0u;
    {
        const bool branch_taken_0x22cbb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22cbb0) {
            ctx->pc = 0x22CBC0u;
            goto label_22cbc0;
        }
    }
    ctx->pc = 0x22CBB8u;
    // 0x22cbb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cbbc: 0xa7a300ae  sh          $v1, 0xAE($sp)
    ctx->pc = 0x22cbbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 174), (uint16_t)GPR_U32(ctx, 3));
label_22cbc0:
    // 0x22cbc0: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x22cbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x22cbc4: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x22cbc4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22cbc8: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x22cbc8u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_22cbcc:
    // 0x22cbcc: 0x0  nop
    ctx->pc = 0x22cbccu;
    // NOP
    // 0x22cbd0: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x22cbd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x22cbd4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22cbd4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22cbd8: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x22cbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22cbdc: 0x90630012  lbu         $v1, 0x12($v1)
    ctx->pc = 0x22cbdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x22cbe0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22cbe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22cbe4: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x22cbe4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x22cbe8: 0x1020ff17  beqz        $at, . + 4 + (-0xE9 << 2)
    ctx->pc = 0x22CBE8u;
    {
        const bool branch_taken_0x22cbe8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cbe8) {
            ctx->pc = 0x22C848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c848;
        }
    }
    ctx->pc = 0x22CBF0u;
label_22cbf0:
    // 0x22cbf0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x22cbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22cbf4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x22cbf4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22cbf8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x22cbf8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22cbfc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x22cbfcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22cc00: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x22cc00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22cc04: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22cc04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22cc08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22cc08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22cc0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22cc0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22cc10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22cc10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22cc14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22cc14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22cc18: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x22cc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x22cc1c: 0x3e00008  jr          $ra
    ctx->pc = 0x22CC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CC24u;
    // 0x22cc24: 0x0  nop
    ctx->pc = 0x22cc24u;
    // NOP
    // 0x22cc28: 0x0  nop
    ctx->pc = 0x22cc28u;
    // NOP
    // 0x22cc2c: 0x0  nop
    ctx->pc = 0x22cc2cu;
    // NOP
    ctx->pc = 0x22cc30u;
}
