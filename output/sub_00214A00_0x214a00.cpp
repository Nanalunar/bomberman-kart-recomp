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

// Function: sub_00214A00
// Address: 0x214a00 - 0x214ba0
void sub_00214A00_0x214a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214A00_0x214a00");
#endif

    switch (ctx->pc) {
        case 0x214ad0u: goto label_214ad0;
        case 0x214af0u: goto label_214af0;
        default: break;
    }

    ctx->pc = 0x214a00u;

    // 0x214a00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x214a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x214a04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x214a08: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x214a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x214a0c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214a10: 0x24700064  addiu       $s0, $v1, 0x64
    ctx->pc = 0x214a10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x214a14: 0x878393c4  lh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214a14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939588)));
    // 0x214a18: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214a1c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214a1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214a20: 0x14600058  bnez        $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x214A20u;
    {
        const bool branch_taken_0x214a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x214a20) {
            ctx->pc = 0x214B84u;
            goto label_214b84;
        }
    }
    ctx->pc = 0x214A28u;
    // 0x214a28: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214a2c: 0x846303b6  lh          $v1, 0x3B6($v1)
    ctx->pc = 0x214a2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 950)));
    // 0x214a30: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214a30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214a34: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214a34u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214a38: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214a3c: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x214a3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
    // 0x214a40: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214a44: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214a44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214a48: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x214a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214a4c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x214a4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x214a50: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x214A50u;
    {
        const bool branch_taken_0x214a50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x214a50) {
            ctx->pc = 0x214AF0u;
            goto label_214af0;
        }
    }
    ctx->pc = 0x214A58u;
    // 0x214a58: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214a5c: 0x846303be  lh          $v1, 0x3BE($v1)
    ctx->pc = 0x214a5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 958)));
    // 0x214a60: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214a60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214a64: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214a64u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214a68: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214a6c: 0x846303c2  lh          $v1, 0x3C2($v1)
    ctx->pc = 0x214a6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 962)));
    // 0x214a70: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214a74: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214a74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214a78: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x214a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214a7c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x214a7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x214a80: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x214A80u;
    {
        const bool branch_taken_0x214a80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x214a80) {
            ctx->pc = 0x214AD0u;
            goto label_214ad0;
        }
    }
    ctx->pc = 0x214A88u;
    // 0x214a88: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214a8c: 0x846303b6  lh          $v1, 0x3B6($v1)
    ctx->pc = 0x214a8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 950)));
    // 0x214a90: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214a90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214a94: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214a94u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214a98: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214a9c: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x214a9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
    // 0x214aa0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214aa4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214aa4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214aa8: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x214AA8u;
    {
        const bool branch_taken_0x214aa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x214aa8) {
            ctx->pc = 0x214AD0u;
            goto label_214ad0;
        }
    }
    ctx->pc = 0x214AB0u;
    // 0x214ab0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x214ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214ab4: 0x848303be  lh          $v1, 0x3BE($a0)
    ctx->pc = 0x214ab4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 958)));
    // 0x214ab8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x214ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x214abc: 0xa48303be  sh          $v1, 0x3BE($a0)
    ctx->pc = 0x214abcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 958), (uint16_t)GPR_U32(ctx, 3));
    // 0x214ac0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x214ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x214ac4: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214ac4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
    // 0x214ac8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x214AC8u;
    {
        const bool branch_taken_0x214ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214ac8) {
            ctx->pc = 0x214AD8u;
            goto label_214ad8;
        }
    }
    ctx->pc = 0x214AD0u;
label_214ad0:
    // 0x214ad0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x214ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214ad4: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214ad4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
label_214ad8:
    // 0x214ad8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x214ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214adc: 0x848303b6  lh          $v1, 0x3B6($a0)
    ctx->pc = 0x214adcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 950)));
    // 0x214ae0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x214ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x214ae4: 0xa48303b6  sh          $v1, 0x3B6($a0)
    ctx->pc = 0x214ae4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 950), (uint16_t)GPR_U32(ctx, 3));
    // 0x214ae8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x214AE8u;
    {
        const bool branch_taken_0x214ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x214ae8) {
            ctx->pc = 0x214B84u;
            goto label_214b84;
        }
    }
    ctx->pc = 0x214AF0u;
label_214af0:
    // 0x214af0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214af4: 0x846303b6  lh          $v1, 0x3B6($v1)
    ctx->pc = 0x214af4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 950)));
    // 0x214af8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214af8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214afc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214afcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214b00: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214b04: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x214b04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
    // 0x214b08: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214b0c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214b0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214b10: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x214b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214b14: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x214b14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x214b18: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x214B18u;
    {
        const bool branch_taken_0x214b18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x214b18) {
            ctx->pc = 0x214B84u;
            goto label_214b84;
        }
    }
    ctx->pc = 0x214B20u;
    // 0x214b20: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214b24: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x214b24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
    // 0x214b28: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214b28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214b2c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214b2cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214b30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x214b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214b34: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x214B34u;
    {
        const bool branch_taken_0x214b34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x214b34) {
            ctx->pc = 0x214B84u;
            goto label_214b84;
        }
    }
    ctx->pc = 0x214B3Cu;
    // 0x214b3c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214b40: 0x846303c2  lh          $v1, 0x3C2($v1)
    ctx->pc = 0x214b40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 962)));
    // 0x214b44: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x214b44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214b48: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214b48u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x214b4c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214b50: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x214b50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
    // 0x214b54: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x214b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x214b58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x214b58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x214b5c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x214b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x214b60: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x214b60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x214b64: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x214B64u;
    {
        const bool branch_taken_0x214b64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x214b64) {
            ctx->pc = 0x214B84u;
            goto label_214b84;
        }
    }
    ctx->pc = 0x214B6Cu;
    // 0x214b6c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x214b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x214b70: 0xa78393c4  sh          $v1, -0x6C3C($gp)
    ctx->pc = 0x214b70u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939588), (uint16_t)GPR_U32(ctx, 3));
    // 0x214b74: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214b78: 0xa46003b6  sh          $zero, 0x3B6($v1)
    ctx->pc = 0x214b78u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 950), (uint16_t)GPR_U32(ctx, 0));
    // 0x214b7c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x214b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214b80: 0xa46003be  sh          $zero, 0x3BE($v1)
    ctx->pc = 0x214b80u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 958), (uint16_t)GPR_U32(ctx, 0));
label_214b84:
    // 0x214b84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214b88: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x214b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x214b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x214B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214B94u;
    // 0x214b94: 0x0  nop
    ctx->pc = 0x214b94u;
    // NOP
    // 0x214b98: 0x0  nop
    ctx->pc = 0x214b98u;
    // NOP
    // 0x214b9c: 0x0  nop
    ctx->pc = 0x214b9cu;
    // NOP
    ctx->pc = 0x214ba0u;
}
