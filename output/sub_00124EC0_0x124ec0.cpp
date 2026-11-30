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

// Function: sub_00124EC0
// Address: 0x124ec0 - 0x125070
void sub_00124EC0_0x124ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124EC0_0x124ec0");
#endif

    switch (ctx->pc) {
        case 0x124ee0u: goto label_124ee0;
        case 0x124ef4u: goto label_124ef4;
        case 0x124f08u: goto label_124f08;
        case 0x124f1cu: goto label_124f1c;
        case 0x124f30u: goto label_124f30;
        case 0x124f38u: goto label_124f38;
        case 0x124f44u: goto label_124f44;
        case 0x124f58u: goto label_124f58;
        case 0x124f64u: goto label_124f64;
        case 0x124f78u: goto label_124f78;
        case 0x124f88u: goto label_124f88;
        case 0x124f98u: goto label_124f98;
        case 0x124fa8u: goto label_124fa8;
        case 0x124fb0u: goto label_124fb0;
        case 0x124fc0u: goto label_124fc0;
        case 0x124fc8u: goto label_124fc8;
        case 0x124fd0u: goto label_124fd0;
        case 0x124fdcu: goto label_124fdc;
        case 0x124fecu: goto label_124fec;
        case 0x125004u: goto label_125004;
        case 0x12500cu: goto label_12500c;
        case 0x12501cu: goto label_12501c;
        case 0x12503cu: goto label_12503c;
        case 0x125044u: goto label_125044;
        case 0x125050u: goto label_125050;
        default: break;
    }

    ctx->pc = 0x124ec0u;

    // 0x124ec0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x124ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x124ec4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x124ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x124ec8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x124ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x124ecc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x124eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x124ed0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x124ed0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x124ed4: 0x8ca40108  lw          $a0, 0x108($a1)
    ctx->pc = 0x124ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
    // 0x124ed8: 0xc04e13c  jal         func_1384F0
    ctx->pc = 0x124ED8u;
    SET_GPR_U32(ctx, 31, 0x124EE0u);
    ctx->pc = 0x124EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124ED8u;
    // 0x124edc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1384F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1384F0u, 0x124ED8u, 0x124EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124EE0u;
label_124ee0:
    // 0x124ee0: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x124ee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x124ee4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x124EE4u;
    {
        const bool branch_taken_0x124ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124ee4) {
            ctx->pc = 0x124F30u;
            goto label_124f30;
        }
    }
    ctx->pc = 0x124EECu;
    // 0x124eec: 0xc051a98  jal         func_146A60
    ctx->pc = 0x124EECu;
    SET_GPR_U32(ctx, 31, 0x124EF4u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x124EECu, 0x124EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124EF4u;
label_124ef4:
    // 0x124ef4: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x124ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x124ef8: 0x10430055  beq         $v0, $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x124EF8u;
    {
        const bool branch_taken_0x124ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x124ef8) {
            ctx->pc = 0x125050u;
            goto label_125050;
        }
    }
    ctx->pc = 0x124F00u;
    // 0x124f00: 0xc051a98  jal         func_146A60
    ctx->pc = 0x124F00u;
    SET_GPR_U32(ctx, 31, 0x124F08u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x124F00u, 0x124F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F08u;
label_124f08:
    // 0x124f08: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x124f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x124f0c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x124F0Cu;
    {
        const bool branch_taken_0x124f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x124f0c) {
            ctx->pc = 0x124F30u;
            goto label_124f30;
        }
    }
    ctx->pc = 0x124F14u;
    // 0x124f14: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x124F14u;
    SET_GPR_U32(ctx, 31, 0x124F1Cu);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x124F14u, 0x124F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F1Cu;
label_124f1c:
    // 0x124f1c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x124f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x124f20: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x124F20u;
    {
        const bool branch_taken_0x124f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x124f20) {
            ctx->pc = 0x124F30u;
            goto label_124f30;
        }
    }
    ctx->pc = 0x124F28u;
    // 0x124f28: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x124F28u;
    {
        const bool branch_taken_0x124f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124F28u;
        // 0x124f2c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124f28) {
            ctx->pc = 0x125054u;
            goto label_125054;
        }
    }
    ctx->pc = 0x124F30u;
label_124f30:
    // 0x124f30: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x124F30u;
    SET_GPR_U32(ctx, 31, 0x124F38u);
    ctx->pc = 0x124F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F30u;
    // 0x124f34: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x124F30u, 0x124F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F38u;
label_124f38:
    // 0x124f38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x124f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124f3c: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x124F3Cu;
    SET_GPR_U32(ctx, 31, 0x124F44u);
    ctx->pc = 0x124F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F3Cu;
    // 0x124f40: 0x260500c0  addiu       $a1, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x124F3Cu, 0x124F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F44u;
label_124f44:
    // 0x124f44: 0xae020100  sw          $v0, 0x100($s0)
    ctx->pc = 0x124f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 2));
    // 0x124f48: 0x260500c0  addiu       $a1, $s0, 0xC0
    ctx->pc = 0x124f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x124f4c: 0x8e040100  lw          $a0, 0x100($s0)
    ctx->pc = 0x124f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x124f50: 0xc051634  jal         func_1458D0
    ctx->pc = 0x124F50u;
    SET_GPR_U32(ctx, 31, 0x124F58u);
    ctx->pc = 0x124F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F50u;
    // 0x124f54: 0x26060104  addiu       $a2, $s0, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x124F50u, 0x124F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F58u;
label_124f58:
    // 0x124f58: 0x8e040108  lw          $a0, 0x108($s0)
    ctx->pc = 0x124f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x124f5c: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x124F5Cu;
    SET_GPR_U32(ctx, 31, 0x124F64u);
    ctx->pc = 0x124F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F5Cu;
    // 0x124f60: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x124F5Cu, 0x124F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F64u;
label_124f64:
    // 0x124f64: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x124f64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x124f68: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x124F68u;
    {
        const bool branch_taken_0x124f68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x124f68) {
            ctx->pc = 0x124FC8u;
            goto label_124fc8;
        }
    }
    ctx->pc = 0x124F70u;
    // 0x124f70: 0xc04e0bc  jal         func_1382F0
    ctx->pc = 0x124F70u;
    SET_GPR_U32(ctx, 31, 0x124F78u);
    ctx->pc = 0x124F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F70u;
    // 0x124f74: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1382F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1382F0u, 0x124F70u, 0x124F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F78u;
label_124f78:
    // 0x124f78: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x124F78u;
    {
        const bool branch_taken_0x124f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124f78) {
            ctx->pc = 0x124FC8u;
            goto label_124fc8;
        }
    }
    ctx->pc = 0x124F80u;
    // 0x124f80: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x124F80u;
    SET_GPR_U32(ctx, 31, 0x124F88u);
    ctx->pc = 0x124F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F80u;
    // 0x124f84: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x124F80u, 0x124F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F88u;
label_124f88:
    // 0x124f88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x124f88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124f8c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x124f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x124f90: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x124F90u;
    SET_GPR_U32(ctx, 31, 0x124F98u);
    ctx->pc = 0x124F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124F90u;
    // 0x124f94: 0x260500a0  addiu       $a1, $s0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x124F90u, 0x124F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124F98u;
label_124f98:
    // 0x124f98: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x124f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x124f9c: 0x260600c0  addiu       $a2, $s0, 0xC0
    ctx->pc = 0x124f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x124fa0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x124FA0u;
    SET_GPR_U32(ctx, 31, 0x124FA8u);
    ctx->pc = 0x124FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124FA0u;
    // 0x124fa4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x124FA0u, 0x124FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124FA8u;
label_124fa8:
    // 0x124fa8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x124FA8u;
    SET_GPR_U32(ctx, 31, 0x124FB0u);
    ctx->pc = 0x124FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124FA8u;
    // 0x124fac: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x124FA8u, 0x124FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124FB0u;
label_124fb0:
    // 0x124fb0: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x124fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x124fb4: 0xe60000f0  swc1        $f0, 0xF0($s0)
    ctx->pc = 0x124fb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 240), bits); }
    // 0x124fb8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x124FB8u;
    SET_GPR_U32(ctx, 31, 0x124FC0u);
    ctx->pc = 0x124FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124FB8u;
    // 0x124fbc: 0x24844d10  addiu       $a0, $a0, 0x4D10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x124FB8u, 0x124FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124FC0u;
label_124fc0:
    // 0x124fc0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x124FC0u;
    {
        const bool branch_taken_0x124fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x124fc0) {
            ctx->pc = 0x125050u;
            goto label_125050;
        }
    }
    ctx->pc = 0x124FC8u;
label_124fc8:
    // 0x124fc8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x124FC8u;
    SET_GPR_U32(ctx, 31, 0x124FD0u);
    ctx->pc = 0x124FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124FC8u;
    // 0x124fcc: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x124FC8u, 0x124FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124FD0u;
label_124fd0:
    // 0x124fd0: 0x8e040108  lw          $a0, 0x108($s0)
    ctx->pc = 0x124fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x124fd4: 0xc04df1c  jal         func_137C70
    ctx->pc = 0x124FD4u;
    SET_GPR_U32(ctx, 31, 0x124FDCu);
    ctx->pc = 0x124FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124FD4u;
    // 0x124fd8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C70u, 0x124FD4u, 0x124FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124FDCu;
label_124fdc:
    // 0x124fdc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x124fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124fe0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x124fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124fe4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x124FE4u;
    SET_GPR_U32(ctx, 31, 0x124FECu);
    ctx->pc = 0x124FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124FE4u;
    // 0x124fe8: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x124FE4u, 0x124FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124FECu;
label_124fec:
    // 0x124fec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x124fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x124ff0: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x124ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x124ff4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x124ff4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x124ff8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x124ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124ffc: 0xc04608c  jal         func_118230
    ctx->pc = 0x124FFCu;
    SET_GPR_U32(ctx, 31, 0x125004u);
    ctx->pc = 0x125000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124FFCu;
    // 0x125000: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x124FFCu, 0x125004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125004u;
label_125004:
    // 0x125004: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x125004u;
    SET_GPR_U32(ctx, 31, 0x12500Cu);
    ctx->pc = 0x125008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125004u;
    // 0x125008: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x125004u, 0x12500Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12500Cu;
label_12500c:
    // 0x12500c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x12500cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125010: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x125010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x125014: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x125014u;
    SET_GPR_U32(ctx, 31, 0x12501Cu);
    ctx->pc = 0x125018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125014u;
    // 0x125018: 0x260500a0  addiu       $a1, $s0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x125014u, 0x12501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12501Cu;
label_12501c:
    // 0x12501c: 0x3c024160  lui         $v0, 0x4160
    ctx->pc = 0x12501cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16736 << 16));
    // 0x125020: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x125020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x125024: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x125024u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x125028: 0x260500c0  addiu       $a1, $s0, 0xC0
    ctx->pc = 0x125028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x12502c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x12502cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x125030: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x125030u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x125034: 0xc045ece  jal         func_117B38
    ctx->pc = 0x125034u;
    SET_GPR_U32(ctx, 31, 0x12503Cu);
    ctx->pc = 0x125038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125034u;
    // 0x125038: 0xe60000c4  swc1        $f0, 0xC4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 196), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x117B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117B38u, 0x125034u, 0x12503Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12503Cu;
label_12503c:
    // 0x12503c: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x12503Cu;
    SET_GPR_U32(ctx, 31, 0x125044u);
    ctx->pc = 0x125040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12503Cu;
    // 0x125040: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x12503Cu, 0x125044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125044u;
label_125044:
    // 0x125044: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x125044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x125048: 0xc046950  jal         func_11A540
    ctx->pc = 0x125048u;
    SET_GPR_U32(ctx, 31, 0x125050u);
    ctx->pc = 0x12504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125048u;
    // 0x12504c: 0x24440006  addiu       $a0, $v0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x125048u, 0x125050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125050u;
label_125050:
    // 0x125050: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x125050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_125054:
    // 0x125054: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x125054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x125058: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x125058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12505c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12505cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125060: 0x3e00008  jr          $ra
    ctx->pc = 0x125060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125060u;
        // 0x125064: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125068u;
    // 0x125068: 0x0  nop
    ctx->pc = 0x125068u;
    // NOP
    // 0x12506c: 0x0  nop
    ctx->pc = 0x12506cu;
    // NOP
    ctx->pc = 0x125070u;
}
