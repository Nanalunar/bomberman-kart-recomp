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

// Function: sub_00218ED0
// Address: 0x218ed0 - 0x2190d0
void sub_00218ED0_0x218ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218ED0_0x218ed0");
#endif

    switch (ctx->pc) {
        case 0x218fc4u: goto label_218fc4;
        case 0x218fecu: goto label_218fec;
        default: break;
    }

    ctx->pc = 0x218ed0u;

    // 0x218ed0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x218ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x218ed4: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x218ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x218ed8: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x218ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x218edc: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x218edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x218ee0: 0xa7a00008  sh          $zero, 0x8($sp)
    ctx->pc = 0x218ee0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x218ee4: 0xa7a0000a  sh          $zero, 0xA($sp)
    ctx->pc = 0x218ee4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x218ee8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x218ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x218eec: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x218eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x218ef0: 0x87a30032  lh          $v1, 0x32($sp)
    ctx->pc = 0x218ef0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x218ef4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x218ef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218ef8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x218ef8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x218efc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x218efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x218f00: 0x3083000f  andi        $v1, $a0, 0xF
    ctx->pc = 0x218f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x218f04: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x218F04u;
    {
        const bool branch_taken_0x218f04 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x218f04) {
            ctx->pc = 0x218F18u;
            goto label_218f18;
        }
    }
    ctx->pc = 0x218F0Cu;
    // 0x218f0c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x218F0Cu;
    {
        const bool branch_taken_0x218f0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x218f0c) {
            ctx->pc = 0x218F18u;
            goto label_218f18;
        }
    }
    ctx->pc = 0x218F14u;
    // 0x218f14: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x218f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_218f18:
    // 0x218f18: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218f1c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218f1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218f20: 0xa7a30016  sh          $v1, 0x16($sp)
    ctx->pc = 0x218f20u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x218f24: 0x87a30016  lh          $v1, 0x16($sp)
    ctx->pc = 0x218f24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x218f28: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218f2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218f2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218f30: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x218f30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x218f34: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x218F34u;
    {
        const bool branch_taken_0x218f34 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x218f34) {
            ctx->pc = 0x218F48u;
            goto label_218f48;
        }
    }
    ctx->pc = 0x218F3Cu;
    // 0x218f3c: 0x87a30016  lh          $v1, 0x16($sp)
    ctx->pc = 0x218f3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x218f40: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x218f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x218f44: 0xa7a30016  sh          $v1, 0x16($sp)
    ctx->pc = 0x218f44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 3));
label_218f48:
    // 0x218f48: 0x87a30042  lh          $v1, 0x42($sp)
    ctx->pc = 0x218f48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x218f4c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x218f4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218f50: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x218f50u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x218f54: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x218f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x218f58: 0x3083000f  andi        $v1, $a0, 0xF
    ctx->pc = 0x218f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x218f5c: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x218F5Cu;
    {
        const bool branch_taken_0x218f5c = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x218f5c) {
            ctx->pc = 0x218F70u;
            goto label_218f70;
        }
    }
    ctx->pc = 0x218F64u;
    // 0x218f64: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x218F64u;
    {
        const bool branch_taken_0x218f64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x218f64) {
            ctx->pc = 0x218F70u;
            goto label_218f70;
        }
    }
    ctx->pc = 0x218F6Cu;
    // 0x218f6c: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x218f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_218f70:
    // 0x218f70: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218f74: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218f74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218f78: 0xa7a3001a  sh          $v1, 0x1A($sp)
    ctx->pc = 0x218f78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x218f7c: 0x87a3001a  lh          $v1, 0x1A($sp)
    ctx->pc = 0x218f7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x218f80: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218f84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218f84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218f88: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x218f88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x218f8c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x218F8Cu;
    {
        const bool branch_taken_0x218f8c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x218f8c) {
            ctx->pc = 0x218FA0u;
            goto label_218fa0;
        }
    }
    ctx->pc = 0x218F94u;
    // 0x218f94: 0x87a3001a  lh          $v1, 0x1A($sp)
    ctx->pc = 0x218f94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x218f98: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x218f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x218f9c: 0xa7a3001a  sh          $v1, 0x1A($sp)
    ctx->pc = 0x218f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 3));
label_218fa0:
    // 0x218fa0: 0x87a30016  lh          $v1, 0x16($sp)
    ctx->pc = 0x218fa0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x218fa4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218fa8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218fa8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218fac: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x218FACu;
    {
        const bool branch_taken_0x218fac = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x218fac) {
            ctx->pc = 0x218FC4u;
            goto label_218fc4;
        }
    }
    ctx->pc = 0x218FB4u;
    // 0x218fb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x218fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218fb8: 0xa7a3001c  sh          $v1, 0x1C($sp)
    ctx->pc = 0x218fb8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x218fbc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x218FBCu;
    {
        const bool branch_taken_0x218fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218fbc) {
            ctx->pc = 0x218FC8u;
            goto label_218fc8;
        }
    }
    ctx->pc = 0x218FC4u;
label_218fc4:
    // 0x218fc4: 0xa7a0001c  sh          $zero, 0x1C($sp)
    ctx->pc = 0x218fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 0));
label_218fc8:
    // 0x218fc8: 0x87a3001a  lh          $v1, 0x1A($sp)
    ctx->pc = 0x218fc8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x218fcc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218fd0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218fd0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218fd4: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x218FD4u;
    {
        const bool branch_taken_0x218fd4 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x218fd4) {
            ctx->pc = 0x218FECu;
            goto label_218fec;
        }
    }
    ctx->pc = 0x218FDCu;
    // 0x218fdc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x218fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218fe0: 0xa7a3001e  sh          $v1, 0x1E($sp)
    ctx->pc = 0x218fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x218fe4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x218FE4u;
    {
        const bool branch_taken_0x218fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218fe4) {
            ctx->pc = 0x218FF0u;
            goto label_218ff0;
        }
    }
    ctx->pc = 0x218FECu;
label_218fec:
    // 0x218fec: 0xa7a0001e  sh          $zero, 0x1E($sp)
    ctx->pc = 0x218fecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 0));
label_218ff0:
    // 0x218ff0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x218ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218ff4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x218ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x218ff8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x218ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218ffc: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x218ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x219000: 0x87a30032  lh          $v1, 0x32($sp)
    ctx->pc = 0x219000u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x219004: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x219004u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x219008: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x219008u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21900c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x21900cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x219010: 0x52103  sra         $a0, $a1, 4
    ctx->pc = 0x219010u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 4));
    // 0x219014: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x219014u;
    {
        const bool branch_taken_0x219014 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x219014) {
            ctx->pc = 0x219024u;
            goto label_219024;
        }
    }
    ctx->pc = 0x21901Cu;
    // 0x21901c: 0x24a3000f  addiu       $v1, $a1, 0xF
    ctx->pc = 0x21901cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x219020: 0x32103  sra         $a0, $v1, 4
    ctx->pc = 0x219020u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 4));
label_219024:
    // 0x219024: 0x87a3001c  lh          $v1, 0x1C($sp)
    ctx->pc = 0x219024u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x219028: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x219028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21902c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21902cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219030: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x219030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x219034: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x219034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x219038: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219038u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21903c: 0xa7a30008  sh          $v1, 0x8($sp)
    ctx->pc = 0x21903cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x219040: 0x87a30042  lh          $v1, 0x42($sp)
    ctx->pc = 0x219040u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x219044: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x219044u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x219048: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x219048u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x21904c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x21904cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x219050: 0x52103  sra         $a0, $a1, 4
    ctx->pc = 0x219050u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 4));
    // 0x219054: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x219054u;
    {
        const bool branch_taken_0x219054 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x219054) {
            ctx->pc = 0x219064u;
            goto label_219064;
        }
    }
    ctx->pc = 0x21905Cu;
    // 0x21905c: 0x24a3000f  addiu       $v1, $a1, 0xF
    ctx->pc = 0x21905cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x219060: 0x32103  sra         $a0, $v1, 4
    ctx->pc = 0x219060u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 4));
label_219064:
    // 0x219064: 0x87a3001e  lh          $v1, 0x1E($sp)
    ctx->pc = 0x219064u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x219068: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x219068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21906c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21906cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219070: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x219070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x219074: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x219074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x219078: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219078u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21907c: 0xa7a3000a  sh          $v1, 0xA($sp)
    ctx->pc = 0x21907cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x219080: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x219080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x219084: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x219084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x219088: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x219088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21908c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x21908cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x219090: 0x27a40000  addiu       $a0, $sp, 0x0
    ctx->pc = 0x219090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x219094: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x219094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219098: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x219098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x21909c: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x21909cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2190a0: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x2190a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2190a4: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x2190a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2190a8: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x2190a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x2190ac: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x2190acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x2190b0: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x2190b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x2190b4: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x2190b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x2190b8: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x2190b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2190bc: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x2190bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x2190c0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x2190c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2190c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2190C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2190C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2190CCu;
    // 0x2190cc: 0x0  nop
    ctx->pc = 0x2190ccu;
    // NOP
    ctx->pc = 0x2190d0u;
}
