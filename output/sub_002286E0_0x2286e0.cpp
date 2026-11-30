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

// Function: sub_002286E0
// Address: 0x2286e0 - 0x228c30
void sub_002286E0_0x2286e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002286E0_0x2286e0");
#endif

    switch (ctx->pc) {
        case 0x2287e4u: goto label_2287e4;
        case 0x228828u: goto label_228828;
        case 0x22886cu: goto label_22886c;
        case 0x2288b0u: goto label_2288b0;
        case 0x2288c0u: goto label_2288c0;
        case 0x2288e8u: goto label_2288e8;
        case 0x22891cu: goto label_22891c;
        case 0x228950u: goto label_228950;
        case 0x228984u: goto label_228984;
        case 0x2289b8u: goto label_2289b8;
        case 0x2289ecu: goto label_2289ec;
        case 0x228a20u: goto label_228a20;
        case 0x228a7cu: goto label_228a7c;
        case 0x228ad8u: goto label_228ad8;
        case 0x228b0cu: goto label_228b0c;
        case 0x228b40u: goto label_228b40;
        case 0x228b9cu: goto label_228b9c;
        case 0x228bd4u: goto label_228bd4;
        case 0x228c08u: goto label_228c08;
        default: break;
    }

    ctx->pc = 0x2286e0u;

    // 0x2286e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2286e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2286e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2286e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2286e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2286e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2286ec: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x2286ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2286f0: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x2286f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x2286f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2286f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2286f8: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2286f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2286fc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2286fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228700: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x228700u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x228704: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x228704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x228708: 0x1062013f  beq         $v1, $v0, . + 4 + (0x13F << 2)
    ctx->pc = 0x228708u;
    {
        const bool branch_taken_0x228708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228708) {
            ctx->pc = 0x228C08u;
            goto label_228c08;
        }
    }
    ctx->pc = 0x228710u;
    // 0x228710: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x228710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x228714: 0x1062012f  beq         $v1, $v0, . + 4 + (0x12F << 2)
    ctx->pc = 0x228714u;
    {
        const bool branch_taken_0x228714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228714) {
            ctx->pc = 0x228BD4u;
            goto label_228bd4;
        }
    }
    ctx->pc = 0x22871Cu;
    // 0x22871c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x22871cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x228720: 0x1062011e  beq         $v1, $v0, . + 4 + (0x11E << 2)
    ctx->pc = 0x228720u;
    {
        const bool branch_taken_0x228720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228720) {
            ctx->pc = 0x228B9Cu;
            goto label_228b9c;
        }
    }
    ctx->pc = 0x228728u;
    // 0x228728: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x228728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22872c: 0x10620104  beq         $v1, $v0, . + 4 + (0x104 << 2)
    ctx->pc = 0x22872Cu;
    {
        const bool branch_taken_0x22872c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22872c) {
            ctx->pc = 0x228B40u;
            goto label_228b40;
        }
    }
    ctx->pc = 0x228734u;
    // 0x228734: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x228734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x228738: 0x106200f4  beq         $v1, $v0, . + 4 + (0xF4 << 2)
    ctx->pc = 0x228738u;
    {
        const bool branch_taken_0x228738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228738) {
            ctx->pc = 0x228B0Cu;
            goto label_228b0c;
        }
    }
    ctx->pc = 0x228740u;
    // 0x228740: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x228740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x228744: 0x106200e4  beq         $v1, $v0, . + 4 + (0xE4 << 2)
    ctx->pc = 0x228744u;
    {
        const bool branch_taken_0x228744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228744) {
            ctx->pc = 0x228AD8u;
            goto label_228ad8;
        }
    }
    ctx->pc = 0x22874Cu;
    // 0x22874c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x22874cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x228750: 0x106200ca  beq         $v1, $v0, . + 4 + (0xCA << 2)
    ctx->pc = 0x228750u;
    {
        const bool branch_taken_0x228750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228750) {
            ctx->pc = 0x228A7Cu;
            goto label_228a7c;
        }
    }
    ctx->pc = 0x228758u;
    // 0x228758: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x228758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x22875c: 0x106200b0  beq         $v1, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x22875Cu;
    {
        const bool branch_taken_0x22875c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22875c) {
            ctx->pc = 0x228A20u;
            goto label_228a20;
        }
    }
    ctx->pc = 0x228764u;
    // 0x228764: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x228764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x228768: 0x106200a0  beq         $v1, $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x228768u;
    {
        const bool branch_taken_0x228768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228768) {
            ctx->pc = 0x2289ECu;
            goto label_2289ec;
        }
    }
    ctx->pc = 0x228770u;
    // 0x228770: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x228770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x228774: 0x10620090  beq         $v1, $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x228774u;
    {
        const bool branch_taken_0x228774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228774) {
            ctx->pc = 0x2289B8u;
            goto label_2289b8;
        }
    }
    ctx->pc = 0x22877Cu;
    // 0x22877c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x22877cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x228780: 0x10620080  beq         $v1, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x228780u;
    {
        const bool branch_taken_0x228780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228780) {
            ctx->pc = 0x228984u;
            goto label_228984;
        }
    }
    ctx->pc = 0x228788u;
    // 0x228788: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x228788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22878c: 0x10620070  beq         $v1, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x22878Cu;
    {
        const bool branch_taken_0x22878c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22878c) {
            ctx->pc = 0x228950u;
            goto label_228950;
        }
    }
    ctx->pc = 0x228794u;
    // 0x228794: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x228794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x228798: 0x10620060  beq         $v1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x228798u;
    {
        const bool branch_taken_0x228798 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228798) {
            ctx->pc = 0x22891Cu;
            goto label_22891c;
        }
    }
    ctx->pc = 0x2287A0u;
    // 0x2287a0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2287a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2287a4: 0x10620050  beq         $v1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x2287A4u;
    {
        const bool branch_taken_0x2287a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2287a4) {
            ctx->pc = 0x2288E8u;
            goto label_2288e8;
        }
    }
    ctx->pc = 0x2287ACu;
    // 0x2287ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2287acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2287b0: 0x1062003f  beq         $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2287B0u;
    {
        const bool branch_taken_0x2287b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2287b0) {
            ctx->pc = 0x2288B0u;
            goto label_2288b0;
        }
    }
    ctx->pc = 0x2287B8u;
    // 0x2287b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2287b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2287bc: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2287BCu;
    {
        const bool branch_taken_0x2287bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2287bc) {
            ctx->pc = 0x22886Cu;
            goto label_22886c;
        }
    }
    ctx->pc = 0x2287C4u;
    // 0x2287c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2287c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2287c8: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2287C8u;
    {
        const bool branch_taken_0x2287c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2287c8) {
            ctx->pc = 0x228828u;
            goto label_228828;
        }
    }
    ctx->pc = 0x2287D0u;
    // 0x2287d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2287d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2287d4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2287D4u;
    {
        const bool branch_taken_0x2287d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2287d4) {
            ctx->pc = 0x2287E4u;
            goto label_2287e4;
        }
    }
    ctx->pc = 0x2287DCu;
    // 0x2287dc: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x2287DCu;
    {
        const bool branch_taken_0x2287dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2287dc) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x2287E4u;
label_2287e4:
    // 0x2287e4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2287e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2287e8: 0x90420032  lbu         $v0, 0x32($v0)
    ctx->pc = 0x2287e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x2287ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2287ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2287f0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x2287f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2287f4: 0x14200106  bnez        $at, . + 4 + (0x106 << 2)
    ctx->pc = 0x2287F4u;
    {
        const bool branch_taken_0x2287f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2287f4) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x2287FCu;
    // 0x2287fc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2287fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228800: 0x90420032  lbu         $v0, 0x32($v0)
    ctx->pc = 0x228800u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x228804: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228808: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x228808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22880c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22880cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228810: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x228810u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x228814: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x228814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228818: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22881c: 0xa0430032  sb          $v1, 0x32($v0)
    ctx->pc = 0x22881cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 50), (uint8_t)GPR_U32(ctx, 3));
    // 0x228820: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x228820u;
    {
        const bool branch_taken_0x228820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228820) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228828u;
label_228828:
    // 0x228828: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22882c: 0x90420033  lbu         $v0, 0x33($v0)
    ctx->pc = 0x22882cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 51)));
    // 0x228830: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228834: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x228834u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x228838: 0x142000f5  bnez        $at, . + 4 + (0xF5 << 2)
    ctx->pc = 0x228838u;
    {
        const bool branch_taken_0x228838 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x228838) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228840u;
    // 0x228840: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228844: 0x90420033  lbu         $v0, 0x33($v0)
    ctx->pc = 0x228844u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 51)));
    // 0x228848: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22884c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22884cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x228850: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x228850u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228854: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x228854u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x228858: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x228858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22885c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x22885cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228860: 0xa0430033  sb          $v1, 0x33($v0)
    ctx->pc = 0x228860u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 3));
    // 0x228864: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x228864u;
    {
        const bool branch_taken_0x228864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228864) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x22886Cu;
label_22886c:
    // 0x22886c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x22886cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228870: 0x90420034  lbu         $v0, 0x34($v0)
    ctx->pc = 0x228870u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x228874: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228878: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x228878u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x22887c: 0x142000e4  bnez        $at, . + 4 + (0xE4 << 2)
    ctx->pc = 0x22887Cu;
    {
        const bool branch_taken_0x22887c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22887c) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228884u;
    // 0x228884: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228888: 0x90420034  lbu         $v0, 0x34($v0)
    ctx->pc = 0x228888u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x22888c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22888cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228890: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x228890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x228894: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x228894u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228898: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x228898u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x22889c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x22889cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2288a0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2288a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2288a4: 0xa0430034  sb          $v1, 0x34($v0)
    ctx->pc = 0x2288a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 52), (uint8_t)GPR_U32(ctx, 3));
    // 0x2288a8: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x2288A8u;
    {
        const bool branch_taken_0x2288a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2288a8) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x2288B0u;
label_2288b0:
    // 0x2288b0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2288b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2288b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2288b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2288b8: 0xc08a02c  jal         func_2280B0
    ctx->pc = 0x2288B8u;
    SET_GPR_U32(ctx, 31, 0x2288C0u);
    ctx->pc = 0x2280B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2280B0u, 0x2288B8u, 0x2288C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2288C0u;
label_2288c0:
    // 0x2288c0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2288c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2288c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2288c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2288c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2288c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2288cc: 0x146200d0  bne         $v1, $v0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x2288CCu;
    {
        const bool branch_taken_0x2288cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2288cc) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x2288D4u;
    // 0x2288d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2288d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2288d8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2288d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2288dc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2288dcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2288e0: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x2288E0u;
    {
        const bool branch_taken_0x2288e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2288e0) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x2288E8u;
label_2288e8:
    // 0x2288e8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2288e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2288ec: 0x90420035  lbu         $v0, 0x35($v0)
    ctx->pc = 0x2288ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
    // 0x2288f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2288f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2288f4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2288f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2288f8: 0x146200c5  bne         $v1, $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x2288F8u;
    {
        const bool branch_taken_0x2288f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2288f8) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228900u;
    // 0x228900: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228904: 0xa0400035  sb          $zero, 0x35($v0)
    ctx->pc = 0x228904u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x228908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22890c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22890cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228910: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x228910u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x228914: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x228914u;
    {
        const bool branch_taken_0x228914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228914) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x22891Cu;
label_22891c:
    // 0x22891c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x22891cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228920: 0x90420035  lbu         $v0, 0x35($v0)
    ctx->pc = 0x228920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
    // 0x228924: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228928: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x228928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22892c: 0x146200b8  bne         $v1, $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x22892Cu;
    {
        const bool branch_taken_0x22892c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22892c) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228934u;
    // 0x228934: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228938: 0xa0400035  sb          $zero, 0x35($v0)
    ctx->pc = 0x228938u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x22893c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22893cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228940: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x228940u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228944: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x228944u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x228948: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x228948u;
    {
        const bool branch_taken_0x228948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228948) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228950u;
label_228950:
    // 0x228950: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228954: 0x90420035  lbu         $v0, 0x35($v0)
    ctx->pc = 0x228954u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
    // 0x228958: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22895c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22895cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x228960: 0x146200ab  bne         $v1, $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x228960u;
    {
        const bool branch_taken_0x228960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228960) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228968u;
    // 0x228968: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22896c: 0xa0400035  sb          $zero, 0x35($v0)
    ctx->pc = 0x22896cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x228970: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228974: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x228974u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228978: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x228978u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x22897c: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x22897Cu;
    {
        const bool branch_taken_0x22897c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22897c) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228984u;
label_228984:
    // 0x228984: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228988: 0x90420035  lbu         $v0, 0x35($v0)
    ctx->pc = 0x228988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
    // 0x22898c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22898cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228990: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x228990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x228994: 0x1462009e  bne         $v1, $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x228994u;
    {
        const bool branch_taken_0x228994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228994) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x22899Cu;
    // 0x22899c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x22899cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2289a0: 0xa0400035  sb          $zero, 0x35($v0)
    ctx->pc = 0x2289a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x2289a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2289a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2289a8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2289a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2289ac: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2289acu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2289b0: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x2289B0u;
    {
        const bool branch_taken_0x2289b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2289b0) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x2289B8u;
label_2289b8:
    // 0x2289b8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2289b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2289bc: 0x90420035  lbu         $v0, 0x35($v0)
    ctx->pc = 0x2289bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
    // 0x2289c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2289c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2289c4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2289c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2289c8: 0x14620091  bne         $v1, $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x2289C8u;
    {
        const bool branch_taken_0x2289c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2289c8) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x2289D0u;
    // 0x2289d0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2289d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2289d4: 0xa0400035  sb          $zero, 0x35($v0)
    ctx->pc = 0x2289d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x2289d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2289d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2289dc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2289dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2289e0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2289e0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2289e4: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x2289E4u;
    {
        const bool branch_taken_0x2289e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2289e4) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x2289ECu;
label_2289ec:
    // 0x2289ec: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2289ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2289f0: 0x90420035  lbu         $v0, 0x35($v0)
    ctx->pc = 0x2289f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 53)));
    // 0x2289f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2289f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2289f8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2289f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2289fc: 0x14620084  bne         $v1, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x2289FCu;
    {
        const bool branch_taken_0x2289fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2289fc) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228A04u;
    // 0x228a04: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228a08: 0xa0400035  sb          $zero, 0x35($v0)
    ctx->pc = 0x228a08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x228a0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228a10: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x228a10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228a14: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x228a14u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x228a18: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x228A18u;
    {
        const bool branch_taken_0x228a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228a18) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228A20u;
label_228a20:
    // 0x228a20: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228a24: 0x9042003a  lbu         $v0, 0x3A($v0)
    ctx->pc = 0x228a24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x228a28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228a2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x228a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x228a30: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x228A30u;
    {
        const bool branch_taken_0x228a30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228a30) {
            ctx->pc = 0x228A54u;
            goto label_228a54;
        }
    }
    ctx->pc = 0x228A38u;
    // 0x228a38: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228a3c: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x228a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x228a40: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x228a40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x228a44: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228a44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228a48: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x228a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x228a4c: 0x14620070  bne         $v1, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x228A4Cu;
    {
        const bool branch_taken_0x228a4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228a4c) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228A54u;
label_228a54:
    // 0x228a54: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228a58: 0xa040003a  sb          $zero, 0x3A($v0)
    ctx->pc = 0x228a58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 58), (uint8_t)GPR_U32(ctx, 0));
    // 0x228a5c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228a60: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x228a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x228a64: 0xa040005a  sb          $zero, 0x5A($v0)
    ctx->pc = 0x228a64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 90), (uint8_t)GPR_U32(ctx, 0));
    // 0x228a68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228a6c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x228a6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228a70: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x228a70u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x228a74: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x228A74u;
    {
        const bool branch_taken_0x228a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228a74) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228A7Cu;
label_228a7c:
    // 0x228a7c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228a80: 0x9042003a  lbu         $v0, 0x3A($v0)
    ctx->pc = 0x228a80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x228a84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228a88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228a8c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x228A8Cu;
    {
        const bool branch_taken_0x228a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228a8c) {
            ctx->pc = 0x228AB0u;
            goto label_228ab0;
        }
    }
    ctx->pc = 0x228A94u;
    // 0x228a94: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228a98: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x228a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x228a9c: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x228a9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x228aa0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228aa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228aa8: 0x14620059  bne         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x228AA8u;
    {
        const bool branch_taken_0x228aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228aa8) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228AB0u;
label_228ab0:
    // 0x228ab0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228ab4: 0xa040003a  sb          $zero, 0x3A($v0)
    ctx->pc = 0x228ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 58), (uint8_t)GPR_U32(ctx, 0));
    // 0x228ab8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228abc: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x228abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x228ac0: 0xa040005a  sb          $zero, 0x5A($v0)
    ctx->pc = 0x228ac0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 90), (uint8_t)GPR_U32(ctx, 0));
    // 0x228ac4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228ac8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x228ac8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228acc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x228accu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x228ad0: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x228AD0u;
    {
        const bool branch_taken_0x228ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228ad0) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228AD8u;
label_228ad8:
    // 0x228ad8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228adc: 0x9042003b  lbu         $v0, 0x3B($v0)
    ctx->pc = 0x228adcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 59)));
    // 0x228ae0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228ae4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228ae8: 0x14620049  bne         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x228AE8u;
    {
        const bool branch_taken_0x228ae8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228ae8) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228AF0u;
    // 0x228af0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228af4: 0xa040003b  sb          $zero, 0x3B($v0)
    ctx->pc = 0x228af4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 59), (uint8_t)GPR_U32(ctx, 0));
    // 0x228af8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228afc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x228afcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228b00: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x228b00u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x228b04: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x228B04u;
    {
        const bool branch_taken_0x228b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228b04) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228B0Cu;
label_228b0c:
    // 0x228b0c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228b10: 0x9042003b  lbu         $v0, 0x3B($v0)
    ctx->pc = 0x228b10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 59)));
    // 0x228b14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228b18: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x228b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x228b1c: 0x1462003c  bne         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x228B1Cu;
    {
        const bool branch_taken_0x228b1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228b1c) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228B24u;
    // 0x228b24: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228b28: 0xa040003b  sb          $zero, 0x3B($v0)
    ctx->pc = 0x228b28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 59), (uint8_t)GPR_U32(ctx, 0));
    // 0x228b2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228b30: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x228b30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228b34: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x228b34u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x228b38: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x228B38u;
    {
        const bool branch_taken_0x228b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228b38) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228B40u;
label_228b40:
    // 0x228b40: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228b44: 0x90420039  lbu         $v0, 0x39($v0)
    ctx->pc = 0x228b44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 57)));
    // 0x228b48: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228b4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228b50: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x228B50u;
    {
        const bool branch_taken_0x228b50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228b50) {
            ctx->pc = 0x228B74u;
            goto label_228b74;
        }
    }
    ctx->pc = 0x228B58u;
    // 0x228b58: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228b5c: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x228b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x228b60: 0x90420059  lbu         $v0, 0x59($v0)
    ctx->pc = 0x228b60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x228b64: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228b68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228b6c: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x228B6Cu;
    {
        const bool branch_taken_0x228b6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228b6c) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228B74u;
label_228b74:
    // 0x228b74: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228b78: 0xa0400039  sb          $zero, 0x39($v0)
    ctx->pc = 0x228b78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 57), (uint8_t)GPR_U32(ctx, 0));
    // 0x228b7c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228b80: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x228b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x228b84: 0xa0400059  sb          $zero, 0x59($v0)
    ctx->pc = 0x228b84u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 89), (uint8_t)GPR_U32(ctx, 0));
    // 0x228b88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228b8c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x228b8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228b90: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x228b90u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x228b94: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x228B94u;
    {
        const bool branch_taken_0x228b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228b94) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228B9Cu;
label_228b9c:
    // 0x228b9c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228ba0: 0x90420042  lbu         $v0, 0x42($v0)
    ctx->pc = 0x228ba0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 66)));
    // 0x228ba4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228ba8: 0x18400019  blez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x228BA8u;
    {
        const bool branch_taken_0x228ba8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x228ba8) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228BB0u;
    // 0x228bb0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228bb4: 0x90420042  lbu         $v0, 0x42($v0)
    ctx->pc = 0x228bb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 66)));
    // 0x228bb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x228bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228bbc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x228bbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228bc0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x228bc0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x228bc4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228bc8: 0xa0400042  sb          $zero, 0x42($v0)
    ctx->pc = 0x228bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x228bcc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x228BCCu;
    {
        const bool branch_taken_0x228bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228bcc) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228BD4u;
label_228bd4:
    // 0x228bd4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228bd8: 0x9042003b  lbu         $v0, 0x3B($v0)
    ctx->pc = 0x228bd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 59)));
    // 0x228bdc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228be0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x228be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x228be4: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x228BE4u;
    {
        const bool branch_taken_0x228be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228be4) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228BECu;
    // 0x228bec: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228bf0: 0xa040003b  sb          $zero, 0x3B($v0)
    ctx->pc = 0x228bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 59), (uint8_t)GPR_U32(ctx, 0));
    // 0x228bf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228bf8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x228bf8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228bfc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x228bfcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x228c00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x228C00u;
    {
        const bool branch_taken_0x228c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228c00) {
            ctx->pc = 0x228C10u;
            goto label_228c10;
        }
    }
    ctx->pc = 0x228C08u;
label_228c08:
    // 0x228c08: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x228c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228c0c: 0xa4400030  sh          $zero, 0x30($v0)
    ctx->pc = 0x228c0cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 0));
label_228c10:
    // 0x228c10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x228c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228c14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x228c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x228c18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x228c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228c1c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x228c1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x228c20: 0x3e00008  jr          $ra
    ctx->pc = 0x228C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228C28u;
    // 0x228c28: 0x0  nop
    ctx->pc = 0x228c28u;
    // NOP
    // 0x228c2c: 0x0  nop
    ctx->pc = 0x228c2cu;
    // NOP
    ctx->pc = 0x228c30u;
}
