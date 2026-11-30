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

// Function: sub_0022C1B0
// Address: 0x22c1b0 - 0x22c4f0
void sub_0022C1B0_0x22c1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C1B0_0x22c1b0");
#endif

    switch (ctx->pc) {
        case 0x22c268u: goto label_22c268;
        case 0x22c2bcu: goto label_22c2bc;
        case 0x22c310u: goto label_22c310;
        case 0x22c364u: goto label_22c364;
        case 0x22c3b8u: goto label_22c3b8;
        default: break;
    }

    ctx->pc = 0x22c1b0u;

    // 0x22c1b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22c1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22c1b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22c1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22c1b8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x22c1b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x22c1bc: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x22c1bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x22c1c0: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x22c1c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x22c1c4: 0xa3a70040  sb          $a3, 0x40($sp)
    ctx->pc = 0x22c1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 7));
    // 0x22c1c8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22c1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22c1cc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22c1ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c1d0: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x22c1d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c1d4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22c1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c1d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22c1d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22c1dc: 0x44000bc  bltz        $v0, . + 4 + (0xBC << 2)
    ctx->pc = 0x22C1DCu;
    {
        const bool branch_taken_0x22c1dc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x22c1dc) {
            ctx->pc = 0x22C4D0u;
            goto label_22c4d0;
        }
    }
    ctx->pc = 0x22C1E4u;
    // 0x22c1e4: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x22c1e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c1e8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22c1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c1ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22c1ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22c1f0: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x22c1f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x22c1f4: 0x102000b6  beqz        $at, . + 4 + (0xB6 << 2)
    ctx->pc = 0x22C1F4u;
    {
        const bool branch_taken_0x22c1f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c1f4) {
            ctx->pc = 0x22C4D0u;
            goto label_22c4d0;
        }
    }
    ctx->pc = 0x22C1FCu;
    // 0x22c1fc: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c1fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c200: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22c200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c204: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22c204u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22c208: 0x44000b1  bltz        $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x22C208u;
    {
        const bool branch_taken_0x22c208 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x22c208) {
            ctx->pc = 0x22C4D0u;
            goto label_22c4d0;
        }
    }
    ctx->pc = 0x22C210u;
    // 0x22c210: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c210u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c214: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22c214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c218: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22c218u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22c21c: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x22c21cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x22c220: 0x102000ab  beqz        $at, . + 4 + (0xAB << 2)
    ctx->pc = 0x22C220u;
    {
        const bool branch_taken_0x22c220 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c220) {
            ctx->pc = 0x22C4D0u;
            goto label_22c4d0;
        }
    }
    ctx->pc = 0x22C228u;
    // 0x22c228: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x22c228u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c22c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22c22cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c230: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c230u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c234: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22c234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22c238: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x22C238u;
    {
        const bool branch_taken_0x22c238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22c238) {
            ctx->pc = 0x22C364u;
            goto label_22c364;
        }
    }
    ctx->pc = 0x22C240u;
    // 0x22c240: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22c240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22c244: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x22C244u;
    {
        const bool branch_taken_0x22c244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22c244) {
            ctx->pc = 0x22C310u;
            goto label_22c310;
        }
    }
    ctx->pc = 0x22C24Cu;
    // 0x22c24c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22c24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c250: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x22C250u;
    {
        const bool branch_taken_0x22c250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22c250) {
            ctx->pc = 0x22C2BCu;
            goto label_22c2bc;
        }
    }
    ctx->pc = 0x22C258u;
    // 0x22c258: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C258u;
    {
        const bool branch_taken_0x22c258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c258) {
            ctx->pc = 0x22C268u;
            goto label_22c268;
        }
    }
    ctx->pc = 0x22C260u;
    // 0x22c260: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x22C260u;
    {
        const bool branch_taken_0x22c260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c260) {
            ctx->pc = 0x22C3B8u;
            goto label_22c3b8;
        }
    }
    ctx->pc = 0x22C268u;
label_22c268:
    // 0x22c268: 0x93a50040  lbu         $a1, 0x40($sp)
    ctx->pc = 0x22c268u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c26c: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x22c26cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c270: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22c270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c274: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c274u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c278: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c278u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c27c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22c27cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c280: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c280u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c284: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x22c284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22c288: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x22c288u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c28c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22c28cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c290: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22c290u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c294: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22c294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c298: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22c298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c29c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x22c29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x22c2a0: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x22c2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
    // 0x22c2a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c2a8: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x22c2a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x22c2ac: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x22c2acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c2b0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22c2b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c2b4: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x22C2B4u;
    {
        const bool branch_taken_0x22c2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c2b4) {
            ctx->pc = 0x22C4D0u;
            goto label_22c4d0;
        }
    }
    ctx->pc = 0x22C2BCu;
label_22c2bc:
    // 0x22c2bc: 0x93a50040  lbu         $a1, 0x40($sp)
    ctx->pc = 0x22c2bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c2c0: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x22c2c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c2c4: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22c2c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c2c8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c2c8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c2cc: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c2ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c2d0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22c2d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c2d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c2d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c2d8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x22c2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22c2dc: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x22c2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c2e0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22c2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c2e4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22c2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c2e8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22c2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c2ec: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22c2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c2f0: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x22c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x22c2f4: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x22c2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
    // 0x22c2f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c2fc: 0xa0450001  sb          $a1, 0x1($v0)
    ctx->pc = 0x22c2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x22c300: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x22c300u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c304: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22c304u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c308: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x22C308u;
    {
        const bool branch_taken_0x22c308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c308) {
            ctx->pc = 0x22C4D0u;
            goto label_22c4d0;
        }
    }
    ctx->pc = 0x22C310u;
label_22c310:
    // 0x22c310: 0x93a50040  lbu         $a1, 0x40($sp)
    ctx->pc = 0x22c310u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c314: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x22c314u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c318: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22c318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c31c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c31cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c320: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c320u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c324: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22c324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c328: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c328u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c32c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x22c32cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22c330: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x22c330u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c334: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22c334u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c338: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22c338u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c33c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22c33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c340: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22c340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c344: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x22c344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x22c348: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x22c348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
    // 0x22c34c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c350: 0xa0450002  sb          $a1, 0x2($v0)
    ctx->pc = 0x22c350u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x22c354: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x22c354u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c358: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22c358u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c35c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x22C35Cu;
    {
        const bool branch_taken_0x22c35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c35c) {
            ctx->pc = 0x22C4D0u;
            goto label_22c4d0;
        }
    }
    ctx->pc = 0x22C364u;
label_22c364:
    // 0x22c364: 0x93a50040  lbu         $a1, 0x40($sp)
    ctx->pc = 0x22c364u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c368: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x22c368u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c36c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22c36cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c370: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c370u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c374: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c374u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c378: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22c378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c37c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c37cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c380: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x22c380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22c384: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x22c384u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c388: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22c388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c38c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22c38cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c390: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22c390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c394: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22c394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c398: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x22c398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x22c39c: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x22c39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
    // 0x22c3a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c3a4: 0xa0450003  sb          $a1, 0x3($v0)
    ctx->pc = 0x22c3a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x22c3a8: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x22c3a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c3ac: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22c3acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c3b0: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x22C3B0u;
    {
        const bool branch_taken_0x22c3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c3b0) {
            ctx->pc = 0x22C4D0u;
            goto label_22c4d0;
        }
    }
    ctx->pc = 0x22C3B8u;
label_22c3b8:
    // 0x22c3b8: 0x93a50040  lbu         $a1, 0x40($sp)
    ctx->pc = 0x22c3b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c3bc: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x22c3bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c3c0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22c3c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c3c4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c3c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c3c8: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c3c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c3cc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22c3ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c3d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c3d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c3d4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x22c3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22c3d8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x22c3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c3dc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22c3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c3e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22c3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c3e4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c3e8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22c3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c3ec: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x22c3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x22c3f0: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x22c3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
    // 0x22c3f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c3f8: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x22c3f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x22c3fc: 0x93a50040  lbu         $a1, 0x40($sp)
    ctx->pc = 0x22c3fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c400: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x22c400u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c404: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22c404u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c408: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c408u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c40c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c40cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c410: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22c410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c414: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c414u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c418: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x22c418u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22c41c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x22c41cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c420: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22c420u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c424: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22c424u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c428: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22c428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c42c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22c42cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c430: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x22c430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x22c434: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x22c434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
    // 0x22c438: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c43c: 0xa0450001  sb          $a1, 0x1($v0)
    ctx->pc = 0x22c43cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x22c440: 0x93a50040  lbu         $a1, 0x40($sp)
    ctx->pc = 0x22c440u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c444: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x22c444u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c448: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22c448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c44c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c44cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c450: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c450u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c454: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22c454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c458: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c458u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c45c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x22c45cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22c460: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x22c460u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c464: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22c464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c468: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22c468u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c46c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22c46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c470: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22c470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c474: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x22c474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x22c478: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x22c478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
    // 0x22c47c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c480: 0xa0450002  sb          $a1, 0x2($v0)
    ctx->pc = 0x22c480u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x22c484: 0x93a50040  lbu         $a1, 0x40($sp)
    ctx->pc = 0x22c484u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c488: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x22c488u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c48c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22c48cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c490: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22c490u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22c494: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x22c494u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c498: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22c498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22c49c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22c49cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22c4a0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x22c4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22c4a4: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x22c4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c4a8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x22c4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22c4ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22c4acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c4b0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x22c4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22c4b4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x22c4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c4b8: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x22c4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x22c4bc: 0x24421030  addiu       $v0, $v0, 0x1030
    ctx->pc = 0x22c4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4144));
    // 0x22c4c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c4c4: 0xa0450003  sb          $a1, 0x3($v0)
    ctx->pc = 0x22c4c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x22c4c8: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x22c4c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c4cc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22c4ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22c4d0:
    // 0x22c4d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22c4d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c4d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22c4d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c4d8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x22c4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x22c4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x22C4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C4E4u;
    // 0x22c4e4: 0x0  nop
    ctx->pc = 0x22c4e4u;
    // NOP
    // 0x22c4e8: 0x0  nop
    ctx->pc = 0x22c4e8u;
    // NOP
    // 0x22c4ec: 0x0  nop
    ctx->pc = 0x22c4ecu;
    // NOP
    ctx->pc = 0x22c4f0u;
}
