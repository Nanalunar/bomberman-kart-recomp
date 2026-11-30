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

// Function: sub_00233CF0
// Address: 0x233cf0 - 0x234010
void sub_00233CF0_0x233cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233CF0_0x233cf0");
#endif

    switch (ctx->pc) {
        case 0x233d10u: goto label_233d10;
        case 0x233d2cu: goto label_233d2c;
        case 0x233d44u: goto label_233d44;
        case 0x233dd0u: goto label_233dd0;
        case 0x233e1cu: goto label_233e1c;
        case 0x233e34u: goto label_233e34;
        case 0x233e90u: goto label_233e90;
        case 0x233ea8u: goto label_233ea8;
        case 0x233f04u: goto label_233f04;
        case 0x233f1cu: goto label_233f1c;
        case 0x233f78u: goto label_233f78;
        case 0x233f84u: goto label_233f84;
        case 0x233fe0u: goto label_233fe0;
        default: break;
    }

    ctx->pc = 0x233cf0u;

    // 0x233cf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x233cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x233cf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x233cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x233cf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x233cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x233cfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x233cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x233d00: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x233d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x233d04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x233d04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233d08: 0xc0869b0  jal         func_21A6C0
    ctx->pc = 0x233D08u;
    SET_GPR_U32(ctx, 31, 0x233D10u);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x233D08u, 0x233D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D10u;
label_233d10:
    // 0x233d10: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x233d10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233d14: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x233d14u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x233d18: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x233d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233d1c: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x233D1Cu;
    {
        const bool branch_taken_0x233d1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x233d1c) {
            ctx->pc = 0x233D3Cu;
            goto label_233d3c;
        }
    }
    ctx->pc = 0x233D24u;
    // 0x233d24: 0xc0869d0  jal         func_21A740
    ctx->pc = 0x233D24u;
    SET_GPR_U32(ctx, 31, 0x233D2Cu);
    ctx->pc = 0x21A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A740u, 0x233D24u, 0x233D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D2Cu;
label_233d2c:
    // 0x233d2c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x233d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233d30: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233d30u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233d34: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x233D34u;
    {
        const bool branch_taken_0x233d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x233d34) {
            ctx->pc = 0x233D44u;
            goto label_233d44;
        }
    }
    ctx->pc = 0x233D3Cu;
label_233d3c:
    // 0x233d3c: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x233D3Cu;
    {
        const bool branch_taken_0x233d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233d3c) {
            ctx->pc = 0x233FECu;
            goto label_233fec;
        }
    }
    ctx->pc = 0x233D44u;
label_233d44:
    // 0x233d44: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x233d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233d48: 0xa4600160  sh          $zero, 0x160($v1)
    ctx->pc = 0x233d48u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 352), (uint16_t)GPR_U32(ctx, 0));
    // 0x233d4c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x233d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233d50: 0xaf839540  sw          $v1, -0x6AC0($gp)
    ctx->pc = 0x233d50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939968), GPR_U32(ctx, 3));
    // 0x233d54: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x233d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x233d58: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x233d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x233d5c: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x233d5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x233d60: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x233d60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x233d64: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x233d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x233d68: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x233D68u;
    {
        const bool branch_taken_0x233d68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233d68) {
            ctx->pc = 0x233D8Cu;
            goto label_233d8c;
        }
    }
    ctx->pc = 0x233D70u;
    // 0x233d70: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x233d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x233d74: 0x8c630150  lw          $v1, 0x150($v1)
    ctx->pc = 0x233d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x233d78: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x233d78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x233d7c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x233d7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x233d80: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x233d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x233d84: 0x14830099  bne         $a0, $v1, . + 4 + (0x99 << 2)
    ctx->pc = 0x233D84u;
    {
        const bool branch_taken_0x233d84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x233d84) {
            ctx->pc = 0x233FECu;
            goto label_233fec;
        }
    }
    ctx->pc = 0x233D8Cu;
label_233d8c:
    // 0x233d8c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x233d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x233d90: 0x84630010  lh          $v1, 0x10($v1)
    ctx->pc = 0x233d90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x233d94: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x233d94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x233d98: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x233d98u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x233d9c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x233d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x233da0: 0x10830092  beq         $a0, $v1, . + 4 + (0x92 << 2)
    ctx->pc = 0x233DA0u;
    {
        const bool branch_taken_0x233da0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233da0) {
            ctx->pc = 0x233FECu;
            goto label_233fec;
        }
    }
    ctx->pc = 0x233DA8u;
    // 0x233da8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x233da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x233dac: 0x1083008f  beq         $a0, $v1, . + 4 + (0x8F << 2)
    ctx->pc = 0x233DACu;
    {
        const bool branch_taken_0x233dac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233dac) {
            ctx->pc = 0x233FECu;
            goto label_233fec;
        }
    }
    ctx->pc = 0x233DB4u;
    // 0x233db4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x233db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233db8: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x233DB8u;
    {
        const bool branch_taken_0x233db8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233db8) {
            ctx->pc = 0x233DD0u;
            goto label_233dd0;
        }
    }
    ctx->pc = 0x233DC0u;
    // 0x233dc0: 0x1080008a  beqz        $a0, . + 4 + (0x8A << 2)
    ctx->pc = 0x233DC0u;
    {
        const bool branch_taken_0x233dc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x233dc0) {
            ctx->pc = 0x233FECu;
            goto label_233fec;
        }
    }
    ctx->pc = 0x233DC8u;
    // 0x233dc8: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x233DC8u;
    {
        const bool branch_taken_0x233dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233dc8) {
            ctx->pc = 0x233FECu;
            goto label_233fec;
        }
    }
    ctx->pc = 0x233DD0u;
label_233dd0:
    // 0x233dd0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x233dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x233dd4: 0x90630026  lbu         $v1, 0x26($v1)
    ctx->pc = 0x233dd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x233dd8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x233dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x233ddc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x233ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x233de0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x233DE0u;
    {
        const bool branch_taken_0x233de0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x233de0) {
            ctx->pc = 0x233E04u;
            goto label_233e04;
        }
    }
    ctx->pc = 0x233DE8u;
    // 0x233de8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x233de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x233dec: 0x84630024  lh          $v1, 0x24($v1)
    ctx->pc = 0x233decu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x233df0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x233df0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x233df4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x233df4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x233df8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x233df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x233dfc: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x233DFCu;
    {
        const bool branch_taken_0x233dfc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x233dfc) {
            ctx->pc = 0x233E1Cu;
            goto label_233e1c;
        }
    }
    ctx->pc = 0x233E04u;
label_233e04:
    // 0x233e04: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x233e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233e08: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x233e08u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x233e0c: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x233e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x233e10: 0xa4830160  sh          $v1, 0x160($a0)
    ctx->pc = 0x233e10u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x233e14: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x233E14u;
    {
        const bool branch_taken_0x233e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233e14) {
            ctx->pc = 0x233FECu;
            goto label_233fec;
        }
    }
    ctx->pc = 0x233E1Cu;
label_233e1c:
    // 0x233e1c: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x233e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x233e20: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x233e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233e24: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x233e24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x233e28: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x233e28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233e2c: 0xc08cc28  jal         func_2330A0
    ctx->pc = 0x233E2Cu;
    SET_GPR_U32(ctx, 31, 0x233E34u);
    ctx->pc = 0x2330A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2330A0u, 0x233E2Cu, 0x233E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233E34u;
label_233e34:
    // 0x233e34: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x233e34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233e38: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x233e38u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x233e3c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x233e3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233e40: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x233e40u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x233e44: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x233e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233e48: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x233E48u;
    {
        const bool branch_taken_0x233e48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233e48) {
            ctx->pc = 0x233E90u;
            goto label_233e90;
        }
    }
    ctx->pc = 0x233E50u;
    // 0x233e50: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x233e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233e54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233e54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233e58: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x233e58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233e5c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x233e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x233e60: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x233e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x233e64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x233e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x233e68: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x233e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233e6c: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x233e6cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x233e70: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x233e70u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x233e74: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x233e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x233e78: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x233e78u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x233e7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x233e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233e80: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x233e80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x233e84: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x233e84u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x233e88: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x233E88u;
    {
        const bool branch_taken_0x233e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233e88) {
            ctx->pc = 0x233FECu;
            goto label_233fec;
        }
    }
    ctx->pc = 0x233E90u;
label_233e90:
    // 0x233e90: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x233e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x233e94: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x233e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x233e98: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x233e98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x233e9c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x233e9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233ea0: 0xc08cc28  jal         func_2330A0
    ctx->pc = 0x233EA0u;
    SET_GPR_U32(ctx, 31, 0x233EA8u);
    ctx->pc = 0x2330A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2330A0u, 0x233EA0u, 0x233EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233EA8u;
label_233ea8:
    // 0x233ea8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x233ea8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233eac: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x233eacu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x233eb0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x233eb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233eb4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x233eb4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x233eb8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x233eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233ebc: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x233EBCu;
    {
        const bool branch_taken_0x233ebc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233ebc) {
            ctx->pc = 0x233F04u;
            goto label_233f04;
        }
    }
    ctx->pc = 0x233EC4u;
    // 0x233ec4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x233ec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233ec8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233ec8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233ecc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x233eccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233ed0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x233ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x233ed4: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x233ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x233ed8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x233ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x233edc: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x233edcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233ee0: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x233ee0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x233ee4: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x233ee4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x233ee8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x233ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x233eec: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x233eecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x233ef0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x233ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x233ef4: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x233ef4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x233ef8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x233ef8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x233efc: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x233EFCu;
    {
        const bool branch_taken_0x233efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233efc) {
            ctx->pc = 0x233FECu;
            goto label_233fec;
        }
    }
    ctx->pc = 0x233F04u;
label_233f04:
    // 0x233f04: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x233f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x233f08: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x233f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x233f0c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x233f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x233f10: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x233f10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233f14: 0xc08cc28  jal         func_2330A0
    ctx->pc = 0x233F14u;
    SET_GPR_U32(ctx, 31, 0x233F1Cu);
    ctx->pc = 0x2330A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2330A0u, 0x233F14u, 0x233F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233F1Cu;
label_233f1c:
    // 0x233f1c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x233f1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233f20: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x233f20u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x233f24: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x233f24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233f28: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x233f28u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x233f2c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x233f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233f30: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x233F30u;
    {
        const bool branch_taken_0x233f30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233f30) {
            ctx->pc = 0x233F78u;
            goto label_233f78;
        }
    }
    ctx->pc = 0x233F38u;
    // 0x233f38: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x233f38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233f3c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233f3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233f40: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x233f40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233f44: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x233f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x233f48: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x233f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x233f4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x233f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x233f50: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x233f50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233f54: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x233f54u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x233f58: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x233f58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x233f5c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x233f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x233f60: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x233f60u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x233f64: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x233f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x233f68: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x233f68u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x233f6c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x233f6cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x233f70: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x233F70u;
    {
        const bool branch_taken_0x233f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233f70) {
            ctx->pc = 0x233FECu;
            goto label_233fec;
        }
    }
    ctx->pc = 0x233F78u;
label_233f78:
    // 0x233f78: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x233f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x233f7c: 0xc08cea4  jal         func_233A90
    ctx->pc = 0x233F7Cu;
    SET_GPR_U32(ctx, 31, 0x233F84u);
    ctx->pc = 0x233A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233A90u, 0x233F7Cu, 0x233F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233F84u;
label_233f84:
    // 0x233f84: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x233f84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x233f88: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x233f88u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x233f8c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x233f8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233f90: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x233f90u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x233f94: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x233f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x233f98: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x233F98u;
    {
        const bool branch_taken_0x233f98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x233f98) {
            ctx->pc = 0x233FE0u;
            goto label_233fe0;
        }
    }
    ctx->pc = 0x233FA0u;
    // 0x233fa0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x233fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x233fa4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x233fa4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x233fa8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x233fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x233fac: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x233facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x233fb0: 0x24636cc0  addiu       $v1, $v1, 0x6CC0
    ctx->pc = 0x233fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27840));
    // 0x233fb4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x233fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x233fb8: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x233fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233fbc: 0x94a40160  lhu         $a0, 0x160($a1)
    ctx->pc = 0x233fbcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x233fc0: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x233fc0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x233fc4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x233fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x233fc8: 0xa4a30160  sh          $v1, 0x160($a1)
    ctx->pc = 0x233fc8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 352), (uint16_t)GPR_U32(ctx, 3));
    // 0x233fcc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x233fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x233fd0: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x233fd0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x233fd4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x233fd4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x233fd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x233FD8u;
    {
        const bool branch_taken_0x233fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x233fd8) {
            ctx->pc = 0x233FECu;
            goto label_233fec;
        }
    }
    ctx->pc = 0x233FE0u;
label_233fe0:
    // 0x233fe0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x233fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x233fe4: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x233fe4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x233fe8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x233fe8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_233fec:
    // 0x233fec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x233fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233ff0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x233ff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233ff4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x233ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233ff8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x233ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x233ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x233FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234004u;
    // 0x234004: 0x0  nop
    ctx->pc = 0x234004u;
    // NOP
    // 0x234008: 0x0  nop
    ctx->pc = 0x234008u;
    // NOP
    // 0x23400c: 0x0  nop
    ctx->pc = 0x23400cu;
    // NOP
    ctx->pc = 0x234010u;
}
