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

// Function: sub_00228ED0
// Address: 0x228ed0 - 0x229230
void sub_00228ED0_0x228ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228ED0_0x228ed0");
#endif

    switch (ctx->pc) {
        case 0x228ef8u: goto label_228ef8;
        case 0x228f1cu: goto label_228f1c;
        case 0x228f3cu: goto label_228f3c;
        case 0x228f48u: goto label_228f48;
        case 0x228f50u: goto label_228f50;
        case 0x229000u: goto label_229000;
        case 0x229028u: goto label_229028;
        case 0x229068u: goto label_229068;
        case 0x229090u: goto label_229090;
        case 0x229158u: goto label_229158;
        case 0x229170u: goto label_229170;
        case 0x229198u: goto label_229198;
        case 0x2291acu: goto label_2291ac;
        case 0x2291c0u: goto label_2291c0;
        case 0x2291d0u: goto label_2291d0;
        case 0x2291fcu: goto label_2291fc;
        case 0x229208u: goto label_229208;
        case 0x229214u: goto label_229214;
        default: break;
    }

    ctx->pc = 0x228ed0u;

    // 0x228ed0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x228ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x228ed4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x228ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x228ed8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x228ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x228edc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x228edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x228ee0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x228ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x228ee4: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x228ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x228ee8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x228ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228eec: 0x8c500028  lw          $s0, 0x28($v0)
    ctx->pc = 0x228eecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x228ef0: 0xc0869b0  jal         func_21A6C0
    ctx->pc = 0x228EF0u;
    SET_GPR_U32(ctx, 31, 0x228EF8u);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x228EF0u, 0x228EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228EF8u;
label_228ef8:
    // 0x228ef8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x228ef8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x228efc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x228efcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x228f00: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x228f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x228f04: 0x148300c3  bne         $a0, $v1, . + 4 + (0xC3 << 2)
    ctx->pc = 0x228F04u;
    {
        const bool branch_taken_0x228f04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x228f04) {
            ctx->pc = 0x229214u;
            goto label_229214;
        }
    }
    ctx->pc = 0x228F0Cu;
    // 0x228f0c: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x228f0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x228f10: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x228f10u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x228f14: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x228F14u;
    SET_GPR_U32(ctx, 31, 0x228F1Cu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x228F14u, 0x228F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228F1Cu;
label_228f1c:
    // 0x228f1c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x228f1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228f20: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x228f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x228f24: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x228f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x228f28: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x228F28u;
    {
        const bool branch_taken_0x228f28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x228f28) {
            ctx->pc = 0x228F50u;
            goto label_228f50;
        }
    }
    ctx->pc = 0x228F30u;
    // 0x228f30: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x228f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228f34: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x228F34u;
    SET_GPR_U32(ctx, 31, 0x228F3Cu);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x228F34u, 0x228F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228F3Cu;
label_228f3c:
    // 0x228f3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228f40: 0xc086830  jal         func_21A0C0
    ctx->pc = 0x228F40u;
    SET_GPR_U32(ctx, 31, 0x228F48u);
    ctx->pc = 0x21A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A0C0u, 0x228F40u, 0x228F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228F48u;
label_228f48:
    // 0x228f48: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x228F48u;
    {
        const bool branch_taken_0x228f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228f48) {
            ctx->pc = 0x229214u;
            goto label_229214;
        }
    }
    ctx->pc = 0x228F50u;
label_228f50:
    // 0x228f50: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x228f50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x228f54: 0x878393fc  lh          $v1, -0x6C04($gp)
    ctx->pc = 0x228f54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x228f58: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x228f58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x228f5c: 0x2464ff60  addiu       $a0, $v1, -0xA0
    ctx->pc = 0x228f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967136));
    // 0x228f60: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x228f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228f64: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x228f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x228f68: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x228f68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x228f6c: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x228f6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x228f70: 0x878393f8  lh          $v1, -0x6C08($gp)
    ctx->pc = 0x228f70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x228f74: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x228f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x228f78: 0x2464ff88  addiu       $a0, $v1, -0x78
    ctx->pc = 0x228f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967176));
    // 0x228f7c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x228f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228f80: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x228f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x228f84: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x228f84u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x228f88: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x228f88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x228f8c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x228f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x228f90: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x228f90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x228f94: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x228f94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x228f98: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x228f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x228f9c: 0x2463eff0  addiu       $v1, $v1, -0x1010
    ctx->pc = 0x228f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963184));
    // 0x228fa0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x228fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x228fa4: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x228fa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x228fa8: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x228fa8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x228fac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x228facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x228fb0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x228fb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x228fb4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x228fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228fb8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x228fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x228fbc: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x228fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x228fc0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x228fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228fc4: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x228fc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x228fc8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x228fc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x228fcc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x228fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x228fd0: 0x10830076  beq         $a0, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x228FD0u;
    {
        const bool branch_taken_0x228fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x228fd0) {
            ctx->pc = 0x2291ACu;
            goto label_2291ac;
        }
    }
    ctx->pc = 0x228FD8u;
    // 0x228fd8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x228fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x228fdc: 0x10830064  beq         $a0, $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x228FDCu;
    {
        const bool branch_taken_0x228fdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x228fdc) {
            ctx->pc = 0x229170u;
            goto label_229170;
        }
    }
    ctx->pc = 0x228FE4u;
    // 0x228fe4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x228fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228fe8: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x228FE8u;
    {
        const bool branch_taken_0x228fe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x228fe8) {
            ctx->pc = 0x229068u;
            goto label_229068;
        }
    }
    ctx->pc = 0x228FF0u;
    // 0x228ff0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x228FF0u;
    {
        const bool branch_taken_0x228ff0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228ff0) {
            ctx->pc = 0x229000u;
            goto label_229000;
        }
    }
    ctx->pc = 0x228FF8u;
    // 0x228ff8: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x228FF8u;
    {
        const bool branch_taken_0x228ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x228ff8) {
            ctx->pc = 0x229214u;
            goto label_229214;
        }
    }
    ctx->pc = 0x229000u;
label_229000:
    // 0x229000: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x229000u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x229004: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x229004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x229008: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229008u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22900c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22900Cu;
    {
        const bool branch_taken_0x22900c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22900c) {
            ctx->pc = 0x229028u;
            goto label_229028;
        }
    }
    ctx->pc = 0x229014u;
    // 0x229014: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x229014u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x229018: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x229018u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22901c: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x22901cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x229020: 0xc08671c  jal         func_219C70
    ctx->pc = 0x229020u;
    SET_GPR_U32(ctx, 31, 0x229028u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x229020u, 0x229028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229028u;
label_229028:
    // 0x229028: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x229028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22902c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x22902cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229030: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x229030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x229034: 0xa0640064  sb          $a0, 0x64($v1)
    ctx->pc = 0x229034u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 4));
    // 0x229038: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x229038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22903c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x22903cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229040: 0xa464002c  sh          $a0, 0x2C($v1)
    ctx->pc = 0x229040u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x229044: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x229044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229048: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x229048u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x22904c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x22904cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229050: 0xa4600030  sh          $zero, 0x30($v1)
    ctx->pc = 0x229050u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x229054: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x229054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229058: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x229058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22905c: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x22905cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x229060: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x229060u;
    {
        const bool branch_taken_0x229060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229060) {
            ctx->pc = 0x229214u;
            goto label_229214;
        }
    }
    ctx->pc = 0x229068u;
label_229068:
    // 0x229068: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x229068u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x22906c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22906cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x229070: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229070u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229074: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x229074u;
    {
        const bool branch_taken_0x229074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x229074) {
            ctx->pc = 0x229090u;
            goto label_229090;
        }
    }
    ctx->pc = 0x22907Cu;
    // 0x22907c: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x22907cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x229080: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x229080u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x229084: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x229084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x229088: 0xc08671c  jal         func_219C70
    ctx->pc = 0x229088u;
    SET_GPR_U32(ctx, 31, 0x229090u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x229088u, 0x229090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229090u;
label_229090:
    // 0x229090: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x229090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229094: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x229094u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x229098: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x229098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22909c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22909cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2290a0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x2290a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2290a4: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x2290a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x2290a8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2290a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2290ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2290acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2290b0: 0x14830029  bne         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x2290B0u;
    {
        const bool branch_taken_0x2290b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2290b0) {
            ctx->pc = 0x229158u;
            goto label_229158;
        }
    }
    ctx->pc = 0x2290B8u;
    // 0x2290b8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x2290b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2290bc: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x2290bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x2290c0: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x2290c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x2290c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2290c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2290c8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x2290c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2290cc: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x2290ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x2290d0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2290d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2290d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2290d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2290d8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2290d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2290dc: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2290dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2290e0: 0x2463eff0  addiu       $v1, $v1, -0x1010
    ctx->pc = 0x2290e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963184));
    // 0x2290e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2290e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2290e8: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x2290e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2290ec: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2290ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2290f0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2290f0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2290f4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2290f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2290f8: 0x14830046  bne         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x2290F8u;
    {
        const bool branch_taken_0x2290f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2290f8) {
            ctx->pc = 0x229214u;
            goto label_229214;
        }
    }
    ctx->pc = 0x229100u;
    // 0x229100: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x229100u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x229104: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x229104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x229108: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x229108u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x22910c: 0x8603001e  lh          $v1, 0x1E($s0)
    ctx->pc = 0x22910cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x229110: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x229110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x229114: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229114u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229118: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x229118u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22911c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22911cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x229120: 0x2463eff0  addiu       $v1, $v1, -0x1010
    ctx->pc = 0x229120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963184));
    // 0x229124: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x229124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x229128: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x229128u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22912c: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x22912cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x229130: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x229130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x229134: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x229134u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x229138: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x229138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22913c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x22913cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x229140: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x229140u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x229144: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x229144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x229148: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x229148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22914c: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x22914cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x229150: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x229150u;
    {
        const bool branch_taken_0x229150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229150) {
            ctx->pc = 0x229214u;
            goto label_229214;
        }
    }
    ctx->pc = 0x229158u;
label_229158:
    // 0x229158: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x229158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22915c: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x22915cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x229160: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x229160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x229164: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x229164u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x229168: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x229168u;
    {
        const bool branch_taken_0x229168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229168) {
            ctx->pc = 0x229214u;
            goto label_229214;
        }
    }
    ctx->pc = 0x229170u;
label_229170:
    // 0x229170: 0x86030024  lh          $v1, 0x24($s0)
    ctx->pc = 0x229170u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x229174: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x229174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x229178: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229178u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22917c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22917Cu;
    {
        const bool branch_taken_0x22917c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22917c) {
            ctx->pc = 0x229198u;
            goto label_229198;
        }
    }
    ctx->pc = 0x229184u;
    // 0x229184: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x229184u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x229188: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x229188u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22918c: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x22918cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x229190: 0xc08671c  jal         func_219C70
    ctx->pc = 0x229190u;
    SET_GPR_U32(ctx, 31, 0x229198u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x229190u, 0x229198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229198u;
label_229198:
    // 0x229198: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x229198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22919c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x22919cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2291a0: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x2291a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x2291a4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2291A4u;
    {
        const bool branch_taken_0x2291a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2291a4) {
            ctx->pc = 0x229214u;
            goto label_229214;
        }
    }
    ctx->pc = 0x2291ACu;
label_2291ac:
    // 0x2291ac: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x2291acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2291b0: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x2291b0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2291b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2291b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2291b8: 0xc08671c  jal         func_219C70
    ctx->pc = 0x2291B8u;
    SET_GPR_U32(ctx, 31, 0x2291C0u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x2291B8u, 0x2291C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2291C0u;
label_2291c0:
    // 0x2291c0: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x2291c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2291c4: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x2291c4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2291c8: 0xc089f60  jal         func_227D80
    ctx->pc = 0x2291C8u;
    SET_GPR_U32(ctx, 31, 0x2291D0u);
    ctx->pc = 0x227D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D80u, 0x2291C8u, 0x2291D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2291D0u;
label_2291d0:
    // 0x2291d0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2291d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2291d4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2291d4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2291d8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x2291d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2291dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2291dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2291e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2291E0u;
    {
        const bool branch_taken_0x2291e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2291e0) {
            ctx->pc = 0x2291FCu;
            goto label_2291fc;
        }
    }
    ctx->pc = 0x2291E8u;
    // 0x2291e8: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x2291e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2291ec: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x2291ecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2291f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2291f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2291f4: 0xc089f6c  jal         func_227DB0
    ctx->pc = 0x2291F4u;
    SET_GPR_U32(ctx, 31, 0x2291FCu);
    ctx->pc = 0x227DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227DB0u, 0x2291F4u, 0x2291FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2291FCu;
label_2291fc:
    // 0x2291fc: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2291fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229200: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x229200u;
    SET_GPR_U32(ctx, 31, 0x229208u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x229200u, 0x229208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229208u;
label_229208:
    // 0x229208: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x229208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22920c: 0xc086830  jal         func_21A0C0
    ctx->pc = 0x22920Cu;
    SET_GPR_U32(ctx, 31, 0x229214u);
    ctx->pc = 0x21A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A0C0u, 0x22920Cu, 0x229214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229214u;
label_229214:
    // 0x229214: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x229214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x229218: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x229218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22921c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22921cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229220: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x229220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229224: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x229224u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x229228: 0x3e00008  jr          $ra
    ctx->pc = 0x229228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229230u;
}
