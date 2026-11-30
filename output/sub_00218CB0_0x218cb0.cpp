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

// Function: sub_00218CB0
// Address: 0x218cb0 - 0x218ed0
void sub_00218CB0_0x218cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218CB0_0x218cb0");
#endif

    switch (ctx->pc) {
        case 0x218d14u: goto label_218d14;
        case 0x218d74u: goto label_218d74;
        case 0x218da4u: goto label_218da4;
        case 0x218dccu: goto label_218dcc;
        default: break;
    }

    ctx->pc = 0x218cb0u;

    // 0x218cb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x218cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x218cb4: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x218cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x218cb8: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x218cb8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x218cbc: 0xa7a60040  sh          $a2, 0x40($sp)
    ctx->pc = 0x218cbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 6));
    // 0x218cc0: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x218cc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218cc4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x218cc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218cc8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x218cc8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x218ccc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x218cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x218cd0: 0x3083000f  andi        $v1, $a0, 0xF
    ctx->pc = 0x218cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x218cd4: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x218CD4u;
    {
        const bool branch_taken_0x218cd4 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x218cd4) {
            ctx->pc = 0x218CE8u;
            goto label_218ce8;
        }
    }
    ctx->pc = 0x218CDCu;
    // 0x218cdc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x218CDCu;
    {
        const bool branch_taken_0x218cdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x218cdc) {
            ctx->pc = 0x218CE8u;
            goto label_218ce8;
        }
    }
    ctx->pc = 0x218CE4u;
    // 0x218ce4: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x218ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_218ce8:
    // 0x218ce8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218cec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218cecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218cf0: 0xa7a30016  sh          $v1, 0x16($sp)
    ctx->pc = 0x218cf0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x218cf4: 0x87a30016  lh          $v1, 0x16($sp)
    ctx->pc = 0x218cf4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x218cf8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218cfc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218cfcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218d00: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x218d00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x218d04: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x218D04u;
    {
        const bool branch_taken_0x218d04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x218d04) {
            ctx->pc = 0x218D14u;
            goto label_218d14;
        }
    }
    ctx->pc = 0x218D0Cu;
    // 0x218d0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x218D0Cu;
    {
        const bool branch_taken_0x218d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218d0c) {
            ctx->pc = 0x218D20u;
            goto label_218d20;
        }
    }
    ctx->pc = 0x218D14u;
label_218d14:
    // 0x218d14: 0x87a30016  lh          $v1, 0x16($sp)
    ctx->pc = 0x218d14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x218d18: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x218d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x218d1c: 0xa7a30016  sh          $v1, 0x16($sp)
    ctx->pc = 0x218d1cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 3));
label_218d20:
    // 0x218d20: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x218d20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218d24: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x218d24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218d28: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x218d28u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x218d2c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x218d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x218d30: 0x3083000f  andi        $v1, $a0, 0xF
    ctx->pc = 0x218d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x218d34: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x218D34u;
    {
        const bool branch_taken_0x218d34 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x218d34) {
            ctx->pc = 0x218D48u;
            goto label_218d48;
        }
    }
    ctx->pc = 0x218D3Cu;
    // 0x218d3c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x218D3Cu;
    {
        const bool branch_taken_0x218d3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x218d3c) {
            ctx->pc = 0x218D48u;
            goto label_218d48;
        }
    }
    ctx->pc = 0x218D44u;
    // 0x218d44: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x218d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
label_218d48:
    // 0x218d48: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218d4c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218d4cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218d50: 0xa7a3001a  sh          $v1, 0x1A($sp)
    ctx->pc = 0x218d50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x218d54: 0x87a3001a  lh          $v1, 0x1A($sp)
    ctx->pc = 0x218d54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x218d58: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218d5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218d5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218d60: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x218d60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x218d64: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x218D64u;
    {
        const bool branch_taken_0x218d64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x218d64) {
            ctx->pc = 0x218D74u;
            goto label_218d74;
        }
    }
    ctx->pc = 0x218D6Cu;
    // 0x218d6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x218D6Cu;
    {
        const bool branch_taken_0x218d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218d6c) {
            ctx->pc = 0x218D80u;
            goto label_218d80;
        }
    }
    ctx->pc = 0x218D74u;
label_218d74:
    // 0x218d74: 0x87a3001a  lh          $v1, 0x1A($sp)
    ctx->pc = 0x218d74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x218d78: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x218d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x218d7c: 0xa7a3001a  sh          $v1, 0x1A($sp)
    ctx->pc = 0x218d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 3));
label_218d80:
    // 0x218d80: 0x87a30016  lh          $v1, 0x16($sp)
    ctx->pc = 0x218d80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x218d84: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218d88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218d88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218d8c: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x218D8Cu;
    {
        const bool branch_taken_0x218d8c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x218d8c) {
            ctx->pc = 0x218DA4u;
            goto label_218da4;
        }
    }
    ctx->pc = 0x218D94u;
    // 0x218d94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x218d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218d98: 0xa7a3001c  sh          $v1, 0x1C($sp)
    ctx->pc = 0x218d98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x218d9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x218D9Cu;
    {
        const bool branch_taken_0x218d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218d9c) {
            ctx->pc = 0x218DA8u;
            goto label_218da8;
        }
    }
    ctx->pc = 0x218DA4u;
label_218da4:
    // 0x218da4: 0xa7a0001c  sh          $zero, 0x1C($sp)
    ctx->pc = 0x218da4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 0));
label_218da8:
    // 0x218da8: 0x87a3001a  lh          $v1, 0x1A($sp)
    ctx->pc = 0x218da8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x218dac: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218db0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218db0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218db4: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x218DB4u;
    {
        const bool branch_taken_0x218db4 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x218db4) {
            ctx->pc = 0x218DCCu;
            goto label_218dcc;
        }
    }
    ctx->pc = 0x218DBCu;
    // 0x218dbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x218dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218dc0: 0xa7a3001e  sh          $v1, 0x1E($sp)
    ctx->pc = 0x218dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x218dc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x218DC4u;
    {
        const bool branch_taken_0x218dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218dc4) {
            ctx->pc = 0x218DD0u;
            goto label_218dd0;
        }
    }
    ctx->pc = 0x218DCCu;
label_218dcc:
    // 0x218dcc: 0xa7a0001e  sh          $zero, 0x1E($sp)
    ctx->pc = 0x218dccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 0));
label_218dd0:
    // 0x218dd0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x218dd0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x218dd4: 0x3003ffff  andi        $v1, $zero, 0xFFFF
    ctx->pc = 0x218dd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)65535);
    // 0x218dd8: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x218dd8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x218ddc: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x218ddcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218de0: 0xa7a30002  sh          $v1, 0x2($sp)
    ctx->pc = 0x218de0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x218de4: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x218de4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218de8: 0xa7a30006  sh          $v1, 0x6($sp)
    ctx->pc = 0x218de8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x218dec: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x218decu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218df0: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x218df0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218df4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x218df4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x218df8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x218df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x218dfc: 0x52103  sra         $a0, $a1, 4
    ctx->pc = 0x218dfcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 4));
    // 0x218e00: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x218E00u;
    {
        const bool branch_taken_0x218e00 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x218e00) {
            ctx->pc = 0x218E10u;
            goto label_218e10;
        }
    }
    ctx->pc = 0x218E08u;
    // 0x218e08: 0x24a3000f  addiu       $v1, $a1, 0xF
    ctx->pc = 0x218e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x218e0c: 0x32103  sra         $a0, $v1, 4
    ctx->pc = 0x218e0cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 4));
label_218e10:
    // 0x218e10: 0x87a3001c  lh          $v1, 0x1C($sp)
    ctx->pc = 0x218e10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x218e14: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218e14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218e18: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218e18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218e1c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x218e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x218e20: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218e24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218e24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218e28: 0xa7a30008  sh          $v1, 0x8($sp)
    ctx->pc = 0x218e28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x218e2c: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x218e2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218e30: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x218e30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218e34: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x218e34u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x218e38: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x218e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x218e3c: 0x52103  sra         $a0, $a1, 4
    ctx->pc = 0x218e3cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 4));
    // 0x218e40: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x218E40u;
    {
        const bool branch_taken_0x218e40 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x218e40) {
            ctx->pc = 0x218E50u;
            goto label_218e50;
        }
    }
    ctx->pc = 0x218E48u;
    // 0x218e48: 0x24a3000f  addiu       $v1, $a1, 0xF
    ctx->pc = 0x218e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x218e4c: 0x32103  sra         $a0, $v1, 4
    ctx->pc = 0x218e4cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 4));
label_218e50:
    // 0x218e50: 0x87a3001e  lh          $v1, 0x1E($sp)
    ctx->pc = 0x218e50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x218e54: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218e58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218e58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218e5c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x218e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x218e60: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x218e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218e64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x218e64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x218e68: 0xa7a3000a  sh          $v1, 0xA($sp)
    ctx->pc = 0x218e68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x218e6c: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x218e6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x218e70: 0x3003ffff  andi        $v1, $zero, 0xFFFF
    ctx->pc = 0x218e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)65535);
    // 0x218e74: 0xa7a3000c  sh          $v1, 0xC($sp)
    ctx->pc = 0x218e74u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x218e78: 0x87a30016  lh          $v1, 0x16($sp)
    ctx->pc = 0x218e78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x218e7c: 0xa7a3000e  sh          $v1, 0xE($sp)
    ctx->pc = 0x218e7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x218e80: 0x87a3001a  lh          $v1, 0x1A($sp)
    ctx->pc = 0x218e80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x218e84: 0xa7a30012  sh          $v1, 0x12($sp)
    ctx->pc = 0x218e84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x218e88: 0x27a40000  addiu       $a0, $sp, 0x0
    ctx->pc = 0x218e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x218e8c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x218e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218e90: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x218e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x218e94: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x218e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x218e98: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x218e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x218e9c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x218e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x218ea0: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x218ea0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x218ea4: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x218ea4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x218ea8: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x218ea8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x218eac: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x218eacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x218eb0: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x218eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x218eb4: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x218eb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x218eb8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x218eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x218ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x218EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218EC4u;
    // 0x218ec4: 0x0  nop
    ctx->pc = 0x218ec4u;
    // NOP
    // 0x218ec8: 0x0  nop
    ctx->pc = 0x218ec8u;
    // NOP
    // 0x218ecc: 0x0  nop
    ctx->pc = 0x218eccu;
    // NOP
    ctx->pc = 0x218ed0u;
}
