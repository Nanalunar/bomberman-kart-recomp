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

// Function: sub_0021CF20
// Address: 0x21cf20 - 0x21d0f0
void sub_0021CF20_0x21cf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CF20_0x21cf20");
#endif

    switch (ctx->pc) {
        case 0x21cf60u: goto label_21cf60;
        case 0x21cf8cu: goto label_21cf8c;
        case 0x21cf94u: goto label_21cf94;
        case 0x21cf9cu: goto label_21cf9c;
        case 0x21cfa4u: goto label_21cfa4;
        case 0x21cfacu: goto label_21cfac;
        case 0x21cfb4u: goto label_21cfb4;
        case 0x21cfc0u: goto label_21cfc0;
        case 0x21cfd8u: goto label_21cfd8;
        case 0x21cfe0u: goto label_21cfe0;
        case 0x21cfecu: goto label_21cfec;
        case 0x21d020u: goto label_21d020;
        case 0x21d02cu: goto label_21d02c;
        case 0x21d05cu: goto label_21d05c;
        case 0x21d078u: goto label_21d078;
        case 0x21d0a4u: goto label_21d0a4;
        case 0x21d0acu: goto label_21d0ac;
        case 0x21d0b4u: goto label_21d0b4;
        case 0x21d0bcu: goto label_21d0bc;
        case 0x21d0c4u: goto label_21d0c4;
        case 0x21d0ccu: goto label_21d0cc;
        case 0x21d0d4u: goto label_21d0d4;
        default: break;
    }

    ctx->pc = 0x21cf20u;

    // 0x21cf20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21cf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21cf24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21cf24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21cf28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21cf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21cf2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21cf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21cf30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21cf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21cf34: 0xa7a40040  sh          $a0, 0x40($sp)
    ctx->pc = 0x21cf34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x21cf38: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x21cf38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21cf3c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21cf3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21cf40: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21cf40u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21cf44: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21cf44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21cf48: 0x10830062  beq         $a0, $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x21CF48u;
    {
        const bool branch_taken_0x21cf48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21cf48) {
            ctx->pc = 0x21D0D4u;
            goto label_21d0d4;
        }
    }
    ctx->pc = 0x21CF50u;
    // 0x21cf50: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x21cf50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21cf54: 0xa78294ec  sh          $v0, -0x6B14($gp)
    ctx->pc = 0x21cf54u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939884), (uint16_t)GPR_U32(ctx, 2));
    // 0x21cf58: 0xc086dc0  jal         func_21B700
    ctx->pc = 0x21CF58u;
    SET_GPR_U32(ctx, 31, 0x21CF60u);
    ctx->pc = 0x21B700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B700u, 0x21CF58u, 0x21CF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF60u;
label_21cf60:
    // 0x21cf60: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x21cf60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x21cf64: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21cf64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21cf68: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21cf68u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21cf6c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x21cf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21cf70: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21CF70u;
    {
        const bool branch_taken_0x21cf70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21cf70) {
            ctx->pc = 0x21CF9Cu;
            goto label_21cf9c;
        }
    }
    ctx->pc = 0x21CF78u;
    // 0x21cf78: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x21cf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21cf7c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21CF7Cu;
    {
        const bool branch_taken_0x21cf7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21cf7c) {
            ctx->pc = 0x21CF8Cu;
            goto label_21cf8c;
        }
    }
    ctx->pc = 0x21CF84u;
    // 0x21cf84: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x21CF84u;
    {
        const bool branch_taken_0x21cf84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cf84) {
            ctx->pc = 0x21CFACu;
            goto label_21cfac;
        }
    }
    ctx->pc = 0x21CF8Cu;
label_21cf8c:
    // 0x21cf8c: 0xc08732c  jal         func_21CCB0
    ctx->pc = 0x21CF8Cu;
    SET_GPR_U32(ctx, 31, 0x21CF94u);
    ctx->pc = 0x21CCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CCB0u, 0x21CF8Cu, 0x21CF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF94u;
label_21cf94:
    // 0x21cf94: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21CF94u;
    {
        const bool branch_taken_0x21cf94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cf94) {
            ctx->pc = 0x21CFB4u;
            goto label_21cfb4;
        }
    }
    ctx->pc = 0x21CF9Cu;
label_21cf9c:
    // 0x21cf9c: 0xc087270  jal         func_21C9C0
    ctx->pc = 0x21CF9Cu;
    SET_GPR_U32(ctx, 31, 0x21CFA4u);
    ctx->pc = 0x21C9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C9C0u, 0x21CF9Cu, 0x21CFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFA4u;
label_21cfa4:
    // 0x21cfa4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21CFA4u;
    {
        const bool branch_taken_0x21cfa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cfa4) {
            ctx->pc = 0x21CFB4u;
            goto label_21cfb4;
        }
    }
    ctx->pc = 0x21CFACu;
label_21cfac:
    // 0x21cfac: 0xc0871ac  jal         func_21C6B0
    ctx->pc = 0x21CFACu;
    SET_GPR_U32(ctx, 31, 0x21CFB4u);
    ctx->pc = 0x21C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C6B0u, 0x21CFACu, 0x21CFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFB4u;
label_21cfb4:
    // 0x21cfb4: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x21cfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x21cfb8: 0xc0824e8  jal         func_2093A0
    ctx->pc = 0x21CFB8u;
    SET_GPR_U32(ctx, 31, 0x21CFC0u);
    ctx->pc = 0x2093A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2093A0u, 0x21CFB8u, 0x21CFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFC0u;
label_21cfc0:
    // 0x21cfc0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x21cfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x21cfc4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x21cfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x21cfc8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x21cfc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x21cfcc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x21cfccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21cfd0: 0xc081f10  jal         func_207C40
    ctx->pc = 0x21CFD0u;
    SET_GPR_U32(ctx, 31, 0x21CFD8u);
    ctx->pc = 0x207C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207C40u, 0x21CFD0u, 0x21CFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFD8u;
label_21cfd8:
    // 0x21cfd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21CFD8u;
    {
        const bool branch_taken_0x21cfd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cfd8) {
            ctx->pc = 0x21CFECu;
            goto label_21cfec;
        }
    }
    ctx->pc = 0x21CFE0u;
label_21cfe0:
    // 0x21cfe0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21cfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cfe4: 0xc0821d8  jal         func_208760
    ctx->pc = 0x21CFE4u;
    SET_GPR_U32(ctx, 31, 0x21CFECu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x21CFE4u, 0x21CFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFECu;
label_21cfec:
    // 0x21cfec: 0x0  nop
    ctx->pc = 0x21cfecu;
    // NOP
    // 0x21cff0: 0x878294e8  lh          $v0, -0x6B18($gp)
    ctx->pc = 0x21cff0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939880)));
    // 0x21cff4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21cff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21cff8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cff8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cffc: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x21CFFCu;
    {
        const bool branch_taken_0x21cffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cffc) {
            ctx->pc = 0x21CFE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21cfe0;
        }
    }
    ctx->pc = 0x21D004u;
    // 0x21d004: 0x878293dc  lh          $v0, -0x6C24($gp)
    ctx->pc = 0x21d004u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939612)));
    // 0x21d008: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x21d008u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d00c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x21d00cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x21d010: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21d010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21d014: 0xa78293dc  sh          $v0, -0x6C24($gp)
    ctx->pc = 0x21d014u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939612), (uint16_t)GPR_U32(ctx, 2));
    // 0x21d018: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21d018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d01c: 0x24110708  addiu       $s1, $zero, 0x708
    ctx->pc = 0x21d01cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1800));
label_21d020:
    // 0x21d020: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21d020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d024: 0xc0821d8  jal         func_208760
    ctx->pc = 0x21D024u;
    SET_GPR_U32(ctx, 31, 0x21D02Cu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x21D024u, 0x21D02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D02Cu;
label_21d02c:
    // 0x21d02c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21d02cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21d030: 0x9422c950  lhu         $v0, -0x36B0($at)
    ctx->pc = 0x21d030u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C950u));
    // 0x21d034: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21d034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21d038: 0x30420060  andi        $v0, $v0, 0x60
    ctx->pc = 0x21d038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)96);
    // 0x21d03c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21D03Cu;
    {
        const bool branch_taken_0x21d03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d03c) {
            ctx->pc = 0x21D050u;
            goto label_21d050;
        }
    }
    ctx->pc = 0x21D044u;
    // 0x21d044: 0x230082a  slt         $at, $s1, $s0
    ctx->pc = 0x21d044u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x21d048: 0x1020fff5  beqz        $at, . + 4 + (-0xB << 2)
    ctx->pc = 0x21D048u;
    {
        const bool branch_taken_0x21d048 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d048) {
            ctx->pc = 0x21D020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d020;
        }
    }
    ctx->pc = 0x21D050u;
label_21d050:
    // 0x21d050: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21d050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21d054: 0xc082538  jal         func_2094E0
    ctx->pc = 0x21D054u;
    SET_GPR_U32(ctx, 31, 0x21D05Cu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x21D054u, 0x21D05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D05Cu;
label_21d05c:
    // 0x21d05c: 0xa79293dc  sh          $s2, -0x6C24($gp)
    ctx->pc = 0x21d05cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939612), (uint16_t)GPR_U32(ctx, 18));
    // 0x21d060: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21d060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d064: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21d064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d068: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21d068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d06c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x21d06cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21d070: 0xc081f10  jal         func_207C40
    ctx->pc = 0x21D070u;
    SET_GPR_U32(ctx, 31, 0x21D078u);
    ctx->pc = 0x207C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207C40u, 0x21D070u, 0x21D078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D078u;
label_21d078:
    // 0x21d078: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x21d078u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x21d07c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21d07cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21d080: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21d080u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21d084: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x21d084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21d088: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21D088u;
    {
        const bool branch_taken_0x21d088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21d088) {
            ctx->pc = 0x21D0B4u;
            goto label_21d0b4;
        }
    }
    ctx->pc = 0x21D090u;
    // 0x21d090: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x21d090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21d094: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D094u;
    {
        const bool branch_taken_0x21d094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21d094) {
            ctx->pc = 0x21D0A4u;
            goto label_21d0a4;
        }
    }
    ctx->pc = 0x21D09Cu;
    // 0x21d09c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x21D09Cu;
    {
        const bool branch_taken_0x21d09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d09c) {
            ctx->pc = 0x21D0C4u;
            goto label_21d0c4;
        }
    }
    ctx->pc = 0x21D0A4u;
label_21d0a4:
    // 0x21d0a4: 0xc087398  jal         func_21CE60
    ctx->pc = 0x21D0A4u;
    SET_GPR_U32(ctx, 31, 0x21D0ACu);
    ctx->pc = 0x21CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE60u, 0x21D0A4u, 0x21D0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0ACu;
label_21d0ac:
    // 0x21d0ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21D0ACu;
    {
        const bool branch_taken_0x21d0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d0ac) {
            ctx->pc = 0x21D0CCu;
            goto label_21d0cc;
        }
    }
    ctx->pc = 0x21D0B4u;
label_21d0b4:
    // 0x21d0b4: 0xc0872ec  jal         func_21CBB0
    ctx->pc = 0x21D0B4u;
    SET_GPR_U32(ctx, 31, 0x21D0BCu);
    ctx->pc = 0x21CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CBB0u, 0x21D0B4u, 0x21D0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0BCu;
label_21d0bc:
    // 0x21d0bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21D0BCu;
    {
        const bool branch_taken_0x21d0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d0bc) {
            ctx->pc = 0x21D0CCu;
            goto label_21d0cc;
        }
    }
    ctx->pc = 0x21D0C4u;
label_21d0c4:
    // 0x21d0c4: 0xc087224  jal         func_21C890
    ctx->pc = 0x21D0C4u;
    SET_GPR_U32(ctx, 31, 0x21D0CCu);
    ctx->pc = 0x21C890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C890u, 0x21D0C4u, 0x21D0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0CCu;
label_21d0cc:
    // 0x21d0cc: 0xc082528  jal         func_2094A0
    ctx->pc = 0x21D0CCu;
    SET_GPR_U32(ctx, 31, 0x21D0D4u);
    ctx->pc = 0x2094A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094A0u, 0x21D0CCu, 0x21D0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D0D4u;
label_21d0d4:
    // 0x21d0d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21d0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21d0d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21d0d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21d0dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21d0dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d0e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21d0e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d0e4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x21d0e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21d0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x21D0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D0F0u;
}
