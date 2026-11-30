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

// Function: sub_00219630
// Address: 0x219630 - 0x2197c0
void sub_00219630_0x219630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219630_0x219630");
#endif

    ctx->pc = 0x219630u;

    // 0x219630: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x219630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x219634: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x219634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x219638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x219638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21963c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21963cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219640: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x219640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x219644: 0x240200dd  addiu       $v0, $zero, 0xDD
    ctx->pc = 0x219644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    // 0x219648: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x219648u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21964c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21964cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x219650: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x219650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219654: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x219654u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x219658: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x219658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21965c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21965cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219660: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x219660u;
    {
        const bool branch_taken_0x219660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219660) {
            ctx->pc = 0x2197A4u;
            goto label_2197a4;
        }
    }
    ctx->pc = 0x219668u;
    // 0x219668: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x219668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21966c: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x21966cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x219670: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x219670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x219674: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x219674u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x219678: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x219678u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21967c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21967cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x219680: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x219680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219684: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x219684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x219688: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x219688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21968c: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x21968cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x219690: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x219690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219694: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219694u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219698: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x219698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21969c: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x21969cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x2196a0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2196a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2196a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2196a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2196a8: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x2196a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2196ac: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2196acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2196b0: 0x84420048  lh          $v0, 0x48($v0)
    ctx->pc = 0x2196b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2196b4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2196b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2196b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2196b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2196bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2196bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2196c0: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x2196c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2196c4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2196C4u;
    {
        const bool branch_taken_0x2196c4 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2196c4) {
            ctx->pc = 0x2196D4u;
            goto label_2196d4;
        }
    }
    ctx->pc = 0x2196CCu;
    // 0x2196cc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2196ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2196d0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2196d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2196d4:
    // 0x2196d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2196d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2196d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2196d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2196dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2196dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2196e0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2196e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2196e4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2196e4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2196e8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2196e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2196ec: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x2196ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x2196f0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2196f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2196f4: 0x84430006  lh          $v1, 0x6($v0)
    ctx->pc = 0x2196f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2196f8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2196f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2196fc: 0x84420046  lh          $v0, 0x46($v0)
    ctx->pc = 0x2196fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x219700: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x219700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x219704: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x219704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219708: 0x8442004a  lh          $v0, 0x4A($v0)
    ctx->pc = 0x219708u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 74)));
    // 0x21970c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21970cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219710: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x219710u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219714: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x219714u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x219718: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x219718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21971c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21971cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219720: 0x2841ff4d  slti        $at, $v0, -0xB3
    ctx->pc = 0x219720u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967117) ? 1 : 0);
    // 0x219724: 0x1420001f  bnez        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x219724u;
    {
        const bool branch_taken_0x219724 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x219724) {
            ctx->pc = 0x2197A4u;
            goto label_2197a4;
        }
    }
    ctx->pc = 0x21972Cu;
    // 0x21972c: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x21972cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x219730: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219730u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219734: 0x284100b4  slti        $at, $v0, 0xB4
    ctx->pc = 0x219734u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x219738: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x219738u;
    {
        const bool branch_taken_0x219738 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x219738) {
            ctx->pc = 0x2197A4u;
            goto label_2197a4;
        }
    }
    ctx->pc = 0x219740u;
    // 0x219740: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x219740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x219744: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219744u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219748: 0x2841ff7f  slti        $at, $v0, -0x81
    ctx->pc = 0x219748u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967167) ? 1 : 0);
    // 0x21974c: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x21974Cu;
    {
        const bool branch_taken_0x21974c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21974c) {
            ctx->pc = 0x2197A4u;
            goto label_2197a4;
        }
    }
    ctx->pc = 0x219754u;
    // 0x219754: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x219754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x219758: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219758u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21975c: 0x28410096  slti        $at, $v0, 0x96
    ctx->pc = 0x21975cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x219760: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x219760u;
    {
        const bool branch_taken_0x219760 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x219760) {
            ctx->pc = 0x2197A4u;
            goto label_2197a4;
        }
    }
    ctx->pc = 0x219768u;
    // 0x219768: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x219768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21976c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21976cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219770: 0x24440082  addiu       $a0, $v0, 0x82
    ctx->pc = 0x219770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 130));
    // 0x219774: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x219774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219778: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x219778u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x21977c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21977Cu;
    {
        const bool branch_taken_0x21977c = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x21977c) {
            ctx->pc = 0x21978Cu;
            goto label_21978c;
        }
    }
    ctx->pc = 0x219784u;
    // 0x219784: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x219784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x219788: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x219788u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_21978c:
    // 0x21978c: 0x240200be  addiu       $v0, $zero, 0xBE
    ctx->pc = 0x21978cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
    // 0x219790: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x219790u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219794: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x219794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219798: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219798u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21979c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21979cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2197a0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2197a0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2197a4:
    // 0x2197a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2197a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2197a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2197a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2197ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2197acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2197b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2197b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2197b4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2197b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2197b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2197B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2197B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2197C0u;
}
