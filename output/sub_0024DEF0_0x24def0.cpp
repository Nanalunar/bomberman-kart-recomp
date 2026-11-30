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

// Function: sub_0024DEF0
// Address: 0x24def0 - 0x24e090
void sub_0024DEF0_0x24def0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DEF0_0x24def0");
#endif

    switch (ctx->pc) {
        case 0x24df4cu: goto label_24df4c;
        case 0x24df8cu: goto label_24df8c;
        case 0x24dfc4u: goto label_24dfc4;
        case 0x24dffcu: goto label_24dffc;
        case 0x24e034u: goto label_24e034;
        default: break;
    }

    ctx->pc = 0x24def0u;

    // 0x24def0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24def0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24def4: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x24def4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x24def8: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x24def8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x24defc: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x24defcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x24df00: 0xa7a70040  sh          $a3, 0x40($sp)
    ctx->pc = 0x24df00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 7));
    // 0x24df04: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x24df04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24df08: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x24df08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24df0c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24df0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24df10: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x24DF10u;
    {
        const bool branch_taken_0x24df10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24df10) {
            ctx->pc = 0x24DF4Cu;
            goto label_24df4c;
        }
    }
    ctx->pc = 0x24DF18u;
    // 0x24df18: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24df18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24df1c: 0xa7a3000e  sh          $v1, 0xE($sp)
    ctx->pc = 0x24df1cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x24df20: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24df20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24df24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24df24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24df28: 0xa7a3000c  sh          $v1, 0xC($sp)
    ctx->pc = 0x24df28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x24df2c: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x24df2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x24df30: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x24df30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24df34: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x24df34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24df38: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x24df38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24df3c: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x24df3cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x24df40: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x24df40u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x24df44: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x24DF44u;
    {
        const bool branch_taken_0x24df44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24df44) {
            ctx->pc = 0x24E07Cu;
            goto label_24e07c;
        }
    }
    ctx->pc = 0x24DF4Cu;
label_24df4c:
    // 0x24df4c: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x24df4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24df50: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24df50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24df54: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24df54u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24df58: 0x10800036  beqz        $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x24DF58u;
    {
        const bool branch_taken_0x24df58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24df58) {
            ctx->pc = 0x24E034u;
            goto label_24e034;
        }
    }
    ctx->pc = 0x24DF60u;
    // 0x24df60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24df60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24df64: 0x10830025  beq         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x24DF64u;
    {
        const bool branch_taken_0x24df64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24df64) {
            ctx->pc = 0x24DFFCu;
            goto label_24dffc;
        }
    }
    ctx->pc = 0x24DF6Cu;
    // 0x24df6c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24df6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24df70: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x24DF70u;
    {
        const bool branch_taken_0x24df70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24df70) {
            ctx->pc = 0x24DFC4u;
            goto label_24dfc4;
        }
    }
    ctx->pc = 0x24DF78u;
    // 0x24df78: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x24df78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24df7c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DF7Cu;
    {
        const bool branch_taken_0x24df7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24df7c) {
            ctx->pc = 0x24DF8Cu;
            goto label_24df8c;
        }
    }
    ctx->pc = 0x24DF84u;
    // 0x24df84: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x24DF84u;
    {
        const bool branch_taken_0x24df84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24df84) {
            ctx->pc = 0x24E064u;
            goto label_24e064;
        }
    }
    ctx->pc = 0x24DF8Cu;
label_24df8c:
    // 0x24df8c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x24df8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24df90: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x24df90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24df94: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x24df94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24df98: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24df98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24df9c: 0xa7a3000c  sh          $v1, 0xC($sp)
    ctx->pc = 0x24df9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x24dfa0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x24dfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24dfa4: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x24dfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24dfa8: 0x8464000c  lh          $a0, 0xC($v1)
    ctx->pc = 0x24dfa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24dfac: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x24dfacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24dfb0: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x24dfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24dfb4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24dfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24dfb8: 0xa7a3000e  sh          $v1, 0xE($sp)
    ctx->pc = 0x24dfb8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x24dfbc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x24DFBCu;
    {
        const bool branch_taken_0x24dfbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dfbc) {
            ctx->pc = 0x24E064u;
            goto label_24e064;
        }
    }
    ctx->pc = 0x24DFC4u;
label_24dfc4:
    // 0x24dfc4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x24dfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24dfc8: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x24dfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24dfcc: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x24dfccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24dfd0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24dfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24dfd4: 0xa7a3000c  sh          $v1, 0xC($sp)
    ctx->pc = 0x24dfd4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x24dfd8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x24dfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24dfdc: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x24dfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24dfe0: 0x8464000c  lh          $a0, 0xC($v1)
    ctx->pc = 0x24dfe0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24dfe4: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x24dfe4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24dfe8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24dfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24dfec: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24dfecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24dff0: 0xa7a3000e  sh          $v1, 0xE($sp)
    ctx->pc = 0x24dff0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x24dff4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x24DFF4u;
    {
        const bool branch_taken_0x24dff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24dff4) {
            ctx->pc = 0x24E064u;
            goto label_24e064;
        }
    }
    ctx->pc = 0x24DFFCu;
label_24dffc:
    // 0x24dffc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x24dffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e000: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x24e000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24e004: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24e004u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24e008: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x24e008u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e00c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x24e00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24e010: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24e010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24e014: 0xa7a3000c  sh          $v1, 0xC($sp)
    ctx->pc = 0x24e014u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e018: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x24e018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e01c: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x24e01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24e020: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x24e020u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24e024: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24e024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24e028: 0xa7a3000e  sh          $v1, 0xE($sp)
    ctx->pc = 0x24e028u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e02c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x24E02Cu;
    {
        const bool branch_taken_0x24e02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e02c) {
            ctx->pc = 0x24E064u;
            goto label_24e064;
        }
    }
    ctx->pc = 0x24E034u;
label_24e034:
    // 0x24e034: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x24e034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e038: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x24e038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24e03c: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24e03cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24e040: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x24e040u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e044: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24e044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24e048: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24e048u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24e04c: 0xa7a3000c  sh          $v1, 0xC($sp)
    ctx->pc = 0x24e04cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x24e050: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x24e050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e054: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x24e054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24e058: 0x8463000c  lh          $v1, 0xC($v1)
    ctx->pc = 0x24e058u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x24e05c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24e05cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24e060: 0xa7a3000e  sh          $v1, 0xE($sp)
    ctx->pc = 0x24e060u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
label_24e064:
    // 0x24e064: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x24e064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x24e068: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x24e068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e06c: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x24e06cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24e070: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x24e070u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24e074: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x24e074u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x24e078: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x24e078u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
label_24e07c:
    // 0x24e07c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x24e07cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x24e080: 0x3e00008  jr          $ra
    ctx->pc = 0x24E080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E088u;
    // 0x24e088: 0x0  nop
    ctx->pc = 0x24e088u;
    // NOP
    // 0x24e08c: 0x0  nop
    ctx->pc = 0x24e08cu;
    // NOP
    ctx->pc = 0x24e090u;
}
