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

// Function: sub_00217980
// Address: 0x217980 - 0x217cf0
void sub_00217980_0x217980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217980_0x217980");
#endif

    switch (ctx->pc) {
        case 0x2179f4u: goto label_2179f4;
        case 0x217a60u: goto label_217a60;
        case 0x217a78u: goto label_217a78;
        case 0x217ab4u: goto label_217ab4;
        case 0x217af0u: goto label_217af0;
        case 0x217b08u: goto label_217b08;
        case 0x217ba8u: goto label_217ba8;
        case 0x217bc0u: goto label_217bc0;
        case 0x217c0cu: goto label_217c0c;
        case 0x217c24u: goto label_217c24;
        case 0x217c48u: goto label_217c48;
        case 0x217c60u: goto label_217c60;
        default: break;
    }

    ctx->pc = 0x217980u;

    // 0x217980: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x217980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x217984: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x217984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x217988: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x217988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x21798c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x21798cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x217990: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x217990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x217994: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x217994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x217998: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x217998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21799c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21799cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2179a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2179a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2179a4: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x2179a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x2179a8: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x2179a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
    // 0x2179ac: 0xafa600a0  sw          $a2, 0xA0($sp)
    ctx->pc = 0x2179acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 6));
    // 0x2179b0: 0xa7a700b0  sh          $a3, 0xB0($sp)
    ctx->pc = 0x2179b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 7));
    // 0x2179b4: 0x3c033b9a  lui         $v1, 0x3B9A
    ctx->pc = 0x2179b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15258 << 16));
    // 0x2179b8: 0x3470ca00  ori         $s0, $v1, 0xCA00
    ctx->pc = 0x2179b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)51712);
    // 0x2179bc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2179bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2179c0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2179c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2179c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2179c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2179c8: 0x87a300b0  lh          $v1, 0xB0($sp)
    ctx->pc = 0x2179c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2179cc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2179ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2179d0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2179d0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2179d4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2179d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2179d8: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2179D8u;
    {
        const bool branch_taken_0x2179d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2179d8) {
            ctx->pc = 0x2179F4u;
            goto label_2179f4;
        }
    }
    ctx->pc = 0x2179E0u;
    // 0x2179e0: 0x87839368  lh          $v1, -0x6C98($gp)
    ctx->pc = 0x2179e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x2179e4: 0x2463ff60  addiu       $v1, $v1, -0xA0
    ctx->pc = 0x2179e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967136));
    // 0x2179e8: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x2179e8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
    // 0x2179ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2179ECu;
    {
        const bool branch_taken_0x2179ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2179ec) {
            ctx->pc = 0x217A00u;
            goto label_217a00;
        }
    }
    ctx->pc = 0x2179F4u;
label_2179f4:
    // 0x2179f4: 0x87839368  lh          $v1, -0x6C98($gp)
    ctx->pc = 0x2179f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x2179f8: 0x2463ff88  addiu       $v1, $v1, -0x78
    ctx->pc = 0x2179f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967176));
    // 0x2179fc: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x2179fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
label_217a00:
    // 0x217a00: 0x8fb600a0  lw          $s6, 0xA0($sp)
    ctx->pc = 0x217a00u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x217a04: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x217a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x217a08: 0x461001b  bgez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x217A08u;
    {
        const bool branch_taken_0x217a08 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x217a08) {
            ctx->pc = 0x217A78u;
            goto label_217a78;
        }
    }
    ctx->pc = 0x217A10u;
    // 0x217a10: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x217a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x217a14: 0x31823  negu        $v1, $v1
    ctx->pc = 0x217a14u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x217a18: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x217a18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x217a1c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x217a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x217a20: 0x84630024  lh          $v1, 0x24($v1)
    ctx->pc = 0x217a20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x217a24: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x217a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217a28: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217a28u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217a2c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x217A2Cu;
    {
        const bool branch_taken_0x217a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x217a2c) {
            ctx->pc = 0x217A60u;
            goto label_217a60;
        }
    }
    ctx->pc = 0x217A34u;
    // 0x217a34: 0x87a300b0  lh          $v1, 0xB0($sp)
    ctx->pc = 0x217a34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x217a38: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x217a38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217a3c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x217a3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x217a40: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x217a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217a44: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x217A44u;
    {
        const bool branch_taken_0x217a44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x217a44) {
            ctx->pc = 0x217A60u;
            goto label_217a60;
        }
    }
    ctx->pc = 0x217A4Cu;
    // 0x217a4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x217a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217a50: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x217a50u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217a54: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x217a54u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x217a58: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x217A58u;
    {
        const bool branch_taken_0x217a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217a58) {
            ctx->pc = 0x217AC4u;
            goto label_217ac4;
        }
    }
    ctx->pc = 0x217A60u;
label_217a60:
    // 0x217a60: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x217a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x217a64: 0x84630024  lh          $v1, 0x24($v1)
    ctx->pc = 0x217a64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x217a68: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x217a68u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217a6c: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x217a6cu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x217a70: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x217A70u;
    {
        const bool branch_taken_0x217a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217a70) {
            ctx->pc = 0x217AC4u;
            goto label_217ac4;
        }
    }
    ctx->pc = 0x217A78u;
label_217a78:
    // 0x217a78: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x217a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x217a7c: 0x84630024  lh          $v1, 0x24($v1)
    ctx->pc = 0x217a7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x217a80: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x217a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217a84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217a84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217a88: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x217A88u;
    {
        const bool branch_taken_0x217a88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x217a88) {
            ctx->pc = 0x217AB4u;
            goto label_217ab4;
        }
    }
    ctx->pc = 0x217A90u;
    // 0x217a90: 0x87a300b0  lh          $v1, 0xB0($sp)
    ctx->pc = 0x217a90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x217a94: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x217a94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217a98: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x217a98u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x217a9c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x217a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217aa0: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x217AA0u;
    {
        const bool branch_taken_0x217aa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x217aa0) {
            ctx->pc = 0x217AB4u;
            goto label_217ab4;
        }
    }
    ctx->pc = 0x217AA8u;
    // 0x217aa8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x217aa8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217aac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x217AACu;
    {
        const bool branch_taken_0x217aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217aac) {
            ctx->pc = 0x217AC4u;
            goto label_217ac4;
        }
    }
    ctx->pc = 0x217AB4u;
label_217ab4:
    // 0x217ab4: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x217ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x217ab8: 0x84630024  lh          $v1, 0x24($v1)
    ctx->pc = 0x217ab8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x217abc: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x217abcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217ac0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x217ac0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_217ac4:
    // 0x217ac4: 0x87a300b0  lh          $v1, 0xB0($sp)
    ctx->pc = 0x217ac4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x217ac8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x217ac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217acc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x217accu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x217ad0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x217ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x217ad4: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x217AD4u;
    {
        const bool branch_taken_0x217ad4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x217ad4) {
            ctx->pc = 0x217AF0u;
            goto label_217af0;
        }
    }
    ctx->pc = 0x217ADCu;
    // 0x217adc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x217adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x217ae0: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217ae4: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x217ae4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x217ae8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x217AE8u;
    {
        const bool branch_taken_0x217ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217ae8) {
            ctx->pc = 0x217AFCu;
            goto label_217afc;
        }
    }
    ctx->pc = 0x217AF0u;
label_217af0:
    // 0x217af0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x217af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x217af4: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217af8: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x217af8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
label_217afc:
    // 0x217afc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x217afcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217b00: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x217B00u;
    {
        const bool branch_taken_0x217b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217b00) {
            ctx->pc = 0x217CB4u;
            goto label_217cb4;
        }
    }
    ctx->pc = 0x217B08u;
label_217b08:
    // 0x217b08: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x217B08u;
    {
        const bool branch_taken_0x217b08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x217b08) {
            ctx->pc = 0x217B24u;
            goto label_217b24;
        }
    }
    ctx->pc = 0x217B10u;
    // 0x217b10: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x217b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x217b14: 0x70001a  div         $zero, $v1, $s0
    ctx->pc = 0x217b14u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x217b18: 0x0  nop
    ctx->pc = 0x217b18u;
    // NOP
    // 0x217b1c: 0x0  nop
    ctx->pc = 0x217b1cu;
    // NOP
    // 0x217b20: 0x8812  mflo        $s1
    ctx->pc = 0x217b20u;
    SET_GPR_U64(ctx, 17, ctx->lo);
label_217b24:
    // 0x217b24: 0x0  nop
    ctx->pc = 0x217b24u;
    // NOP
    // 0x217b28: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x217b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x217b2c: 0x16430002  bne         $s2, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x217B2Cu;
    {
        const bool branch_taken_0x217b2c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x217b2c) {
            ctx->pc = 0x217B38u;
            goto label_217b38;
        }
    }
    ctx->pc = 0x217B34u;
    // 0x217b34: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x217b34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217b38:
    // 0x217b38: 0x1e200007  bgtz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x217B38u;
    {
        const bool branch_taken_0x217b38 = (GPR_S64(ctx, 17) > 0);
        if (branch_taken_0x217b38) {
            ctx->pc = 0x217B58u;
            goto label_217b58;
        }
    }
    ctx->pc = 0x217B40u;
    // 0x217b40: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x217b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x217b44: 0x12430004  beq         $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x217B44u;
    {
        const bool branch_taken_0x217b44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x217b44) {
            ctx->pc = 0x217B58u;
            goto label_217b58;
        }
    }
    ctx->pc = 0x217B4Cu;
    // 0x217b4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x217b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217b50: 0x16830043  bne         $s4, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x217B50u;
    {
        const bool branch_taken_0x217b50 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        if (branch_taken_0x217b50) {
            ctx->pc = 0x217C60u;
            goto label_217c60;
        }
    }
    ctx->pc = 0x217B58u;
label_217b58:
    // 0x217b58: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x217b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x217b5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x217b5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x217b60: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x217B60u;
    {
        const bool branch_taken_0x217b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x217b60) {
            ctx->pc = 0x217BD8u;
            goto label_217bd8;
        }
    }
    ctx->pc = 0x217B68u;
    // 0x217b68: 0x6c1001b  bgez        $s6, . + 4 + (0x1B << 2)
    ctx->pc = 0x217B68u;
    {
        const bool branch_taken_0x217b68 = (GPR_S64(ctx, 22) >= 0);
        if (branch_taken_0x217b68) {
            ctx->pc = 0x217BD8u;
            goto label_217bd8;
        }
    }
    ctx->pc = 0x217B70u;
    // 0x217b70: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x217b70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x217b74: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x217b74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x217b78: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217b78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217b7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x217b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217b80: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x217B80u;
    {
        const bool branch_taken_0x217b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x217b80) {
            ctx->pc = 0x217BD8u;
            goto label_217bd8;
        }
    }
    ctx->pc = 0x217B88u;
    // 0x217b88: 0x87829368  lh          $v0, -0x6C98($gp)
    ctx->pc = 0x217b88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x217b8c: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x217b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x217b90: 0xa7829368  sh          $v0, -0x6C98($gp)
    ctx->pc = 0x217b90u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 2));
    // 0x217b94: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x217b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x217b98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x217b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217b9c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x217b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217ba0: 0xc085da4  jal         func_217690
    ctx->pc = 0x217BA0u;
    SET_GPR_U32(ctx, 31, 0x217BA8u);
    ctx->pc = 0x217690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217690u, 0x217BA0u, 0x217BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217BA8u;
label_217ba8:
    // 0x217ba8: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x217ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x217bac: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x217bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x217bb0: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x217bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217bb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x217bb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217bb8: 0xc0861f4  jal         func_2187D0
    ctx->pc = 0x217BB8u;
    SET_GPR_U32(ctx, 31, 0x217BC0u);
    ctx->pc = 0x2187D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2187D0u, 0x217BB8u, 0x217BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217BC0u;
label_217bc0:
    // 0x217bc0: 0x87829368  lh          $v0, -0x6C98($gp)
    ctx->pc = 0x217bc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x217bc4: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x217bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x217bc8: 0xa7829368  sh          $v0, -0x6C98($gp)
    ctx->pc = 0x217bc8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 2));
    // 0x217bcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x217bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217bd0: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x217bd0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x217bd4: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x217bd4u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_217bd8:
    // 0x217bd8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x217bd8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217bdc: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x217bdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x217be0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x217be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x217be4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217be4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217be8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x217be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x217bec: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x217BECu;
    {
        const bool branch_taken_0x217bec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x217bec) {
            ctx->pc = 0x217C2Cu;
            goto label_217c2c;
        }
    }
    ctx->pc = 0x217BF4u;
    // 0x217bf4: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x217bf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x217bf8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x217bf8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x217bfc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x217bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217c00: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x217c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c04: 0xc085da4  jal         func_217690
    ctx->pc = 0x217C04u;
    SET_GPR_U32(ctx, 31, 0x217C0Cu);
    ctx->pc = 0x217690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217690u, 0x217C04u, 0x217C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C0Cu;
label_217c0c:
    // 0x217c0c: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x217c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x217c10: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x217c10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x217c14: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x217c14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217c18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x217c18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c1c: 0xc0861f4  jal         func_2187D0
    ctx->pc = 0x217C1Cu;
    SET_GPR_U32(ctx, 31, 0x217C24u);
    ctx->pc = 0x2187D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2187D0u, 0x217C1Cu, 0x217C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C24u;
label_217c24:
    // 0x217c24: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x217C24u;
    {
        const bool branch_taken_0x217c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217c24) {
            ctx->pc = 0x217C60u;
            goto label_217c60;
        }
    }
    ctx->pc = 0x217C2Cu;
label_217c2c:
    // 0x217c2c: 0x0  nop
    ctx->pc = 0x217c2cu;
    // NOP
    // 0x217c30: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x217c30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x217c34: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x217c34u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x217c38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x217c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c3c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x217c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c40: 0xc085da4  jal         func_217690
    ctx->pc = 0x217C40u;
    SET_GPR_U32(ctx, 31, 0x217C48u);
    ctx->pc = 0x217690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217690u, 0x217C40u, 0x217C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C48u;
label_217c48:
    // 0x217c48: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x217c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x217c4c: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x217c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x217c50: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x217c50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217c54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x217c54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c58: 0xc0861f4  jal         func_2187D0
    ctx->pc = 0x217C58u;
    SET_GPR_U32(ctx, 31, 0x217C60u);
    ctx->pc = 0x2187D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2187D0u, 0x217C58u, 0x217C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C60u;
label_217c60:
    // 0x217c60: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217c64: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x217c64u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x217c68: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x217c68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217c6c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x217c6cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x217c70: 0x87839368  lh          $v1, -0x6C98($gp)
    ctx->pc = 0x217c70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x217c74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x217c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217c78: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x217c78u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
    // 0x217c7c: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x217c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x217c80: 0x2301818  mult        $v1, $s1, $s0
    ctx->pc = 0x217c80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x217c84: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x217c84u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x217c88: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x217c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x217c8c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x217c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x217c90: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x217c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x217c94: 0x34636667  ori         $v1, $v1, 0x6667
    ctx->pc = 0x217c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x217c98: 0x700018  mult        $zero, $v1, $s0
    ctx->pc = 0x217c98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x217c9c: 0x1027c2  srl         $a0, $s0, 31
    ctx->pc = 0x217c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x217ca0: 0x0  nop
    ctx->pc = 0x217ca0u;
    // NOP
    // 0x217ca4: 0x1810  mfhi        $v1
    ctx->pc = 0x217ca4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x217ca8: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x217ca8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x217cac: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x217cacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217cb0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x217cb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_217cb4:
    // 0x217cb4: 0x0  nop
    ctx->pc = 0x217cb4u;
    // NOP
    // 0x217cb8: 0x2a43000a  slti        $v1, $s2, 0xA
    ctx->pc = 0x217cb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x217cbc: 0x1460ff92  bnez        $v1, . + 4 + (-0x6E << 2)
    ctx->pc = 0x217CBCu;
    {
        const bool branch_taken_0x217cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x217cbc) {
            ctx->pc = 0x217B08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217b08;
        }
    }
    ctx->pc = 0x217CC4u;
    // 0x217cc4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x217cc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x217cc8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x217cc8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x217ccc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x217cccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x217cd0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x217cd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217cd4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x217cd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x217cd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x217cd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217cdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x217cdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217ce0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x217ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217ce4: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x217ce4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x217ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x217CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217CF0u;
}
