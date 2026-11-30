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

// Function: sub_002142F0
// Address: 0x2142f0 - 0x2147a0
void sub_002142F0_0x2142f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002142F0_0x2142f0");
#endif

    switch (ctx->pc) {
        case 0x214478u: goto label_214478;
        case 0x214510u: goto label_214510;
        case 0x2145a0u: goto label_2145a0;
        case 0x2145f4u: goto label_2145f4;
        case 0x21465cu: goto label_21465c;
        case 0x2146b0u: goto label_2146b0;
        default: break;
    }

    ctx->pc = 0x2142f0u;

    // 0x2142f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2142f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2142f4: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2142f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2142f8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2142f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2142fc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2142fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x214300: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x214300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x214304: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x214304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x214308: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x214308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21430c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21430cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x214310: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x214310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x214314: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x214318: 0xa7a40090  sh          $a0, 0x90($sp)
    ctx->pc = 0x214318u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 4));
    // 0x21431c: 0xa7a500a0  sh          $a1, 0xA0($sp)
    ctx->pc = 0x21431cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 5));
    // 0x214320: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x214320u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214324: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x214324u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214328: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x214328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x21432c: 0x247003b4  addiu       $s0, $v1, 0x3B4
    ctx->pc = 0x21432cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 948));
    // 0x214330: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x214330u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x214334: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214338: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214338u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21433c: 0x87a30090  lh          $v1, 0x90($sp)
    ctx->pc = 0x21433cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x214340: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214344: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214344u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214348: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x214348u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x21434c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x21434Cu;
    {
        const bool branch_taken_0x21434c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21434c) {
            ctx->pc = 0x214360u;
            goto label_214360;
        }
    }
    ctx->pc = 0x214354u;
    // 0x214354: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x214354u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x214358: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x214358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21435c: 0xa7a30090  sh          $v1, 0x90($sp)
    ctx->pc = 0x21435cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 3));
label_214360:
    // 0x214360: 0x87a30090  lh          $v1, 0x90($sp)
    ctx->pc = 0x214360u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x214364: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214368: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214368u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21436c: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x21436cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x214370: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x214370u;
    {
        const bool branch_taken_0x214370 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x214370) {
            ctx->pc = 0x21437Cu;
            goto label_21437c;
        }
    }
    ctx->pc = 0x214378u;
    // 0x214378: 0xa7a00090  sh          $zero, 0x90($sp)
    ctx->pc = 0x214378u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 0));
label_21437c:
    // 0x21437c: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x21437cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x214380: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214380u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214384: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214384u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214388: 0x87a300a0  lh          $v1, 0xA0($sp)
    ctx->pc = 0x214388u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21438c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21438cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214390: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214390u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214394: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x214394u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x214398: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x214398u;
    {
        const bool branch_taken_0x214398 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x214398) {
            ctx->pc = 0x2143ACu;
            goto label_2143ac;
        }
    }
    ctx->pc = 0x2143A0u;
    // 0x2143a0: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x2143a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2143a4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2143a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2143a8: 0xa7a300a0  sh          $v1, 0xA0($sp)
    ctx->pc = 0x2143a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 3));
label_2143ac:
    // 0x2143ac: 0x87a300a0  lh          $v1, 0xA0($sp)
    ctx->pc = 0x2143acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2143b0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2143b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2143b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2143b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2143b8: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x2143b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2143bc: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2143BCu;
    {
        const bool branch_taken_0x2143bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2143bc) {
            ctx->pc = 0x2143C8u;
            goto label_2143c8;
        }
    }
    ctx->pc = 0x2143C4u;
    // 0x2143c4: 0xa7a000a0  sh          $zero, 0xA0($sp)
    ctx->pc = 0x2143c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 0));
label_2143c8:
    // 0x2143c8: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x2143c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2143cc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2143ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2143d0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2143d0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2143d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2143d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2143d8: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x2143d8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x2143dc: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2143DCu;
    {
        const bool branch_taken_0x2143dc = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x2143dc) {
            ctx->pc = 0x2143ECu;
            goto label_2143ec;
        }
    }
    ctx->pc = 0x2143E4u;
    // 0x2143e4: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x2143e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2143e8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x2143e8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_2143ec:
    // 0x2143ec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2143ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2143f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2143f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2143f4: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x2143f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2143f8: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2143f8u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2143fc: 0x14bc3c  dsll32      $s7, $s4, 16
    ctx->pc = 0x2143fcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 20) << (32 + 16));
    // 0x214400: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x214400u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x214404: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x214404u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x214408: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214408u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21440c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21440cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214410: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x214410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x214414: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x214414u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x214418: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214418u;
    {
        const bool branch_taken_0x214418 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x214418) {
            ctx->pc = 0x214428u;
            goto label_214428;
        }
    }
    ctx->pc = 0x214420u;
    // 0x214420: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x214420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x214424: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x214424u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_214428:
    // 0x214428: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21442c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21442cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214430: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x214430u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214434: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x214434u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x214438: 0x16ac3c  dsll32      $s5, $s6, 16
    ctx->pc = 0x214438u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 22) << (32 + 16));
    // 0x21443c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x21443cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x214440: 0x87a30090  lh          $v1, 0x90($sp)
    ctx->pc = 0x214440u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x214444: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214444u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214448: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214448u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21444c: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x21444cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x214450: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214450u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214454: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x214454u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x214458: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x214458u;
    {
        const bool branch_taken_0x214458 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x214458) {
            ctx->pc = 0x214478u;
            goto label_214478;
        }
    }
    ctx->pc = 0x214460u;
    // 0x214460: 0x87a30090  lh          $v1, 0x90($sp)
    ctx->pc = 0x214460u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x214464: 0x3bc3c  dsll32      $s7, $v1, 16
    ctx->pc = 0x214464u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214468: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x214468u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x21446c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21446cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214470: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x214470u;
    {
        const bool branch_taken_0x214470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214470) {
            ctx->pc = 0x2144D8u;
            goto label_2144d8;
        }
    }
    ctx->pc = 0x214478u;
label_214478:
    // 0x214478: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x214478u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x21447c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21447cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214480: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214480u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214484: 0x87a30090  lh          $v1, 0x90($sp)
    ctx->pc = 0x214484u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x214488: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21448c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21448cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214490: 0x832823  subu        $a1, $a0, $v1
    ctx->pc = 0x214490u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x214494: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x214494u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x214498: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214498u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21449c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21449cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2144a0: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x2144a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x2144a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2144a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2144a8: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x2144a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2144ac: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x2144acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2144b0: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2144B0u;
    {
        const bool branch_taken_0x2144b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2144b0) {
            ctx->pc = 0x2144D8u;
            goto label_2144d8;
        }
    }
    ctx->pc = 0x2144B8u;
    // 0x2144b8: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x2144b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2144bc: 0x87a30090  lh          $v1, 0x90($sp)
    ctx->pc = 0x2144bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2144c0: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x2144c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2144c4: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x2144c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2144c8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2144c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2144cc: 0x3bc3c  dsll32      $s7, $v1, 16
    ctx->pc = 0x2144ccu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2144d0: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x2144d0u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x2144d4: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x2144d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2144d8:
    // 0x2144d8: 0x87a300a0  lh          $v1, 0xA0($sp)
    ctx->pc = 0x2144d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2144dc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2144dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2144e0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2144e0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2144e4: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x2144e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x2144e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2144e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2144ec: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x2144ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2144f0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2144F0u;
    {
        const bool branch_taken_0x2144f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2144f0) {
            ctx->pc = 0x214510u;
            goto label_214510;
        }
    }
    ctx->pc = 0x2144F8u;
    // 0x2144f8: 0x87a300a0  lh          $v1, 0xA0($sp)
    ctx->pc = 0x2144f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2144fc: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x2144fcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214500: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x214500u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x214504: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x214504u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214508: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x214508u;
    {
        const bool branch_taken_0x214508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214508) {
            ctx->pc = 0x214570u;
            goto label_214570;
        }
    }
    ctx->pc = 0x214510u;
label_214510:
    // 0x214510: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x214510u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x214514: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214518: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214518u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21451c: 0x87a300a0  lh          $v1, 0xA0($sp)
    ctx->pc = 0x21451cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x214520: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214524: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214524u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214528: 0x832823  subu        $a1, $a0, $v1
    ctx->pc = 0x214528u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x21452c: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x21452cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x214530: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214530u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214534: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214534u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214538: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x214538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x21453c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21453cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214540: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x214540u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x214544: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x214544u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x214548: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x214548u;
    {
        const bool branch_taken_0x214548 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x214548) {
            ctx->pc = 0x214570u;
            goto label_214570;
        }
    }
    ctx->pc = 0x214550u;
    // 0x214550: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x214550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x214554: 0x87a300a0  lh          $v1, 0xA0($sp)
    ctx->pc = 0x214554u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x214558: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x214558u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x21455c: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x21455cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x214560: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x214560u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x214564: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x214564u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214568: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x214568u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x21456c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x21456cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_214570:
    // 0x214570: 0x87a30090  lh          $v1, 0x90($sp)
    ctx->pc = 0x214570u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x214574: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x214574u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x214578: 0xa6170008  sh          $s7, 0x8($s0)
    ctx->pc = 0x214578u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 23));
    // 0x21457c: 0x87a300a0  lh          $v1, 0xA0($sp)
    ctx->pc = 0x21457cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x214580: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x214580u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x214584: 0xa615000a  sh          $s5, 0xA($s0)
    ctx->pc = 0x214584u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 21));
    // 0x214588: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x214588u;
    {
        const bool branch_taken_0x214588 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x214588) {
            ctx->pc = 0x2145A0u;
            goto label_2145a0;
        }
    }
    ctx->pc = 0x214590u;
    // 0x214590: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x214590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x214594: 0xa4600450  sh          $zero, 0x450($v1)
    ctx->pc = 0x214594u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1104), (uint16_t)GPR_U32(ctx, 0));
    // 0x214598: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x214598u;
    {
        const bool branch_taken_0x214598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214598) {
            ctx->pc = 0x214644u;
            goto label_214644;
        }
    }
    ctx->pc = 0x2145A0u;
label_2145a0:
    // 0x2145a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2145a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2145a4: 0x16430013  bne         $s2, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2145A4u;
    {
        const bool branch_taken_0x2145a4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x2145a4) {
            ctx->pc = 0x2145F4u;
            goto label_2145f4;
        }
    }
    ctx->pc = 0x2145ACu;
    // 0x2145ac: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x2145acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2145b0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2145b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2145b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2145b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2145b8: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x2145b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2145bc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2145bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2145c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2145c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2145c4: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x2145c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2145c8: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2145C8u;
    {
        const bool branch_taken_0x2145c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2145c8) {
            ctx->pc = 0x2145F4u;
            goto label_2145f4;
        }
    }
    ctx->pc = 0x2145D0u;
    // 0x2145d0: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x2145d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2145d4: 0x87a30090  lh          $v1, 0x90($sp)
    ctx->pc = 0x2145d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2145d8: 0x741823  subu        $v1, $v1, $s4
    ctx->pc = 0x2145d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x2145dc: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x2145dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2145e0: 0x32023  negu        $a0, $v1
    ctx->pc = 0x2145e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x2145e4: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x2145e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x2145e8: 0xa4640450  sh          $a0, 0x450($v1)
    ctx->pc = 0x2145e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1104), (uint16_t)GPR_U32(ctx, 4));
    // 0x2145ec: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2145ECu;
    {
        const bool branch_taken_0x2145ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2145ec) {
            ctx->pc = 0x214644u;
            goto label_214644;
        }
    }
    ctx->pc = 0x2145F4u;
label_2145f4:
    // 0x2145f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2145f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2145f8: 0x16430012  bne         $s2, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2145F8u;
    {
        const bool branch_taken_0x2145f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x2145f8) {
            ctx->pc = 0x214644u;
            goto label_214644;
        }
    }
    ctx->pc = 0x214600u;
    // 0x214600: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x214600u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x214604: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214604u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214608: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214608u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21460c: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x21460cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x214610: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214614: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214614u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214618: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x214618u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x21461c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x21461Cu;
    {
        const bool branch_taken_0x21461c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21461c) {
            ctx->pc = 0x214644u;
            goto label_214644;
        }
    }
    ctx->pc = 0x214624u;
    // 0x214624: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x214624u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x214628: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x214628u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x21462c: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x21462cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x214630: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x214630u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x214634: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x214634u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x214638: 0x32023  negu        $a0, $v1
    ctx->pc = 0x214638u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x21463c: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x21463cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x214640: 0xa4640450  sh          $a0, 0x450($v1)
    ctx->pc = 0x214640u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1104), (uint16_t)GPR_U32(ctx, 4));
label_214644:
    // 0x214644: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x214644u;
    {
        const bool branch_taken_0x214644 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x214644) {
            ctx->pc = 0x21465Cu;
            goto label_21465c;
        }
    }
    ctx->pc = 0x21464Cu;
    // 0x21464c: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x21464cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x214650: 0xa4600452  sh          $zero, 0x452($v1)
    ctx->pc = 0x214650u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1106), (uint16_t)GPR_U32(ctx, 0));
    // 0x214654: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x214654u;
    {
        const bool branch_taken_0x214654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214654) {
            ctx->pc = 0x214700u;
            goto label_214700;
        }
    }
    ctx->pc = 0x21465Cu;
label_21465c:
    // 0x21465c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21465cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214660: 0x16630013  bne         $s3, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x214660u;
    {
        const bool branch_taken_0x214660 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x214660) {
            ctx->pc = 0x2146B0u;
            goto label_2146b0;
        }
    }
    ctx->pc = 0x214668u;
    // 0x214668: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x214668u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x21466c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21466cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214670: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214670u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214674: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x214674u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x214678: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21467c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21467cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214680: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x214680u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x214684: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x214684u;
    {
        const bool branch_taken_0x214684 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x214684) {
            ctx->pc = 0x2146B0u;
            goto label_2146b0;
        }
    }
    ctx->pc = 0x21468Cu;
    // 0x21468c: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x21468cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x214690: 0x87a300a0  lh          $v1, 0xA0($sp)
    ctx->pc = 0x214690u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x214694: 0x761823  subu        $v1, $v1, $s6
    ctx->pc = 0x214694u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x214698: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x214698u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x21469c: 0x32023  negu        $a0, $v1
    ctx->pc = 0x21469cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x2146a0: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x2146a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x2146a4: 0xa4640452  sh          $a0, 0x452($v1)
    ctx->pc = 0x2146a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1106), (uint16_t)GPR_U32(ctx, 4));
    // 0x2146a8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2146A8u;
    {
        const bool branch_taken_0x2146a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2146a8) {
            ctx->pc = 0x214700u;
            goto label_214700;
        }
    }
    ctx->pc = 0x2146B0u;
label_2146b0:
    // 0x2146b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2146b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2146b4: 0x16630012  bne         $s3, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2146B4u;
    {
        const bool branch_taken_0x2146b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x2146b4) {
            ctx->pc = 0x214700u;
            goto label_214700;
        }
    }
    ctx->pc = 0x2146BCu;
    // 0x2146bc: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x2146bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x2146c0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2146c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2146c4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2146c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2146c8: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x2146c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2146cc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2146ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2146d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2146d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2146d4: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x2146d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2146d8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2146D8u;
    {
        const bool branch_taken_0x2146d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2146d8) {
            ctx->pc = 0x214700u;
            goto label_214700;
        }
    }
    ctx->pc = 0x2146E0u;
    // 0x2146e0: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x2146e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2146e4: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x2146e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x2146e8: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x2146e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2146ec: 0x86030012  lh          $v1, 0x12($s0)
    ctx->pc = 0x2146ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x2146f0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x2146f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2146f4: 0x32023  negu        $a0, $v1
    ctx->pc = 0x2146f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x2146f8: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x2146f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x2146fc: 0xa4640452  sh          $a0, 0x452($v1)
    ctx->pc = 0x2146fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1106), (uint16_t)GPR_U32(ctx, 4));
label_214700:
    // 0x214700: 0x86030012  lh          $v1, 0x12($s0)
    ctx->pc = 0x214700u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x214704: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x214704u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x214708: 0x3f43c  dsll32      $fp, $v1, 16
    ctx->pc = 0x214708u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21470c: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x21470cu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x214710: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x214710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x214714: 0x2471038c  addiu       $s1, $v1, 0x38C
    ctx->pc = 0x214714u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 908));
    // 0x214718: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x214718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x21471c: 0x846303ac  lh          $v1, 0x3AC($v1)
    ctx->pc = 0x21471cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 940)));
    // 0x214720: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x214720u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x214724: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x214724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x214728: 0x846303ae  lh          $v1, 0x3AE($v1)
    ctx->pc = 0x214728u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 942)));
    // 0x21472c: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x21472cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x214730: 0xa6230002  sh          $v1, 0x2($s1)
    ctx->pc = 0x214730u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x214734: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x214734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x214738: 0x946303b0  lhu         $v1, 0x3B0($v1)
    ctx->pc = 0x214738u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 944)));
    // 0x21473c: 0xa6230004  sh          $v1, 0x4($s1)
    ctx->pc = 0x21473cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x214740: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x214740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x214744: 0x946303b2  lhu         $v1, 0x3B2($v1)
    ctx->pc = 0x214744u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 946)));
    // 0x214748: 0xa6230006  sh          $v1, 0x6($s1)
    ctx->pc = 0x214748u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x21474c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21474cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214750: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x214750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x214754: 0xa464045a  sh          $a0, 0x45A($v1)
    ctx->pc = 0x214754u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1114), (uint16_t)GPR_U32(ctx, 4));
    // 0x214758: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x214758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21475c: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x21475cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x214760: 0xa4640458  sh          $a0, 0x458($v1)
    ctx->pc = 0x214760u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1112), (uint16_t)GPR_U32(ctx, 4));
    // 0x214764: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x214764u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x214768: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x214768u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21476c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x21476cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x214770: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x214770u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x214774: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x214774u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x214778: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x214778u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21477c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21477cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214780: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x214780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214784: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214788: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x214788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x21478c: 0x3e00008  jr          $ra
    ctx->pc = 0x21478Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21478Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214794u;
    // 0x214794: 0x0  nop
    ctx->pc = 0x214794u;
    // NOP
    // 0x214798: 0x0  nop
    ctx->pc = 0x214798u;
    // NOP
    // 0x21479c: 0x0  nop
    ctx->pc = 0x21479cu;
    // NOP
    ctx->pc = 0x2147a0u;
}
