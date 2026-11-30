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

// Function: sub_00180A30
// Address: 0x180a30 - 0x180b50
void sub_00180A30_0x180a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180A30_0x180a30");
#endif

    switch (ctx->pc) {
        case 0x180a5cu: goto label_180a5c;
        case 0x180a64u: goto label_180a64;
        case 0x180a70u: goto label_180a70;
        case 0x180a7cu: goto label_180a7c;
        case 0x180a84u: goto label_180a84;
        case 0x180a90u: goto label_180a90;
        case 0x180aa8u: goto label_180aa8;
        case 0x180ab0u: goto label_180ab0;
        case 0x180ab8u: goto label_180ab8;
        case 0x180ac4u: goto label_180ac4;
        case 0x180adcu: goto label_180adc;
        case 0x180ae4u: goto label_180ae4;
        case 0x180aecu: goto label_180aec;
        case 0x180af8u: goto label_180af8;
        case 0x180b10u: goto label_180b10;
        case 0x180b18u: goto label_180b18;
        case 0x180b28u: goto label_180b28;
        default: break;
    }

    ctx->pc = 0x180a30u;

    // 0x180a30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x180a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x180a34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x180a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x180a38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x180a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x180a3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x180a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x180a40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x180a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x180a44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x180a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x180a48: 0x8ca203fc  lw          $v0, 0x3FC($a1)
    ctx->pc = 0x180a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1020)));
    // 0x180a4c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x180A4Cu;
    {
        const bool branch_taken_0x180a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x180A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180A4Cu;
        // 0x180a50: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180a4c) {
            ctx->pc = 0x180A64u;
            goto label_180a64;
        }
    }
    ctx->pc = 0x180A54u;
    // 0x180a54: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x180A54u;
    SET_GPR_U32(ctx, 31, 0x180A5Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x180A54u, 0x180A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180A5Cu;
label_180a5c:
    // 0x180a5c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x180A5Cu;
    {
        const bool branch_taken_0x180a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180A5Cu;
        // 0x180a60: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180a5c) {
            ctx->pc = 0x180B30u;
            goto label_180b30;
        }
    }
    ctx->pc = 0x180A64u;
label_180a64:
    // 0x180a64: 0x8e2503f4  lw          $a1, 0x3F4($s1)
    ctx->pc = 0x180a64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1012)));
    // 0x180a68: 0xc05ffd8  jal         func_17FF60
    ctx->pc = 0x180A68u;
    SET_GPR_U32(ctx, 31, 0x180A70u);
    ctx->pc = 0x180A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180A68u;
    // 0x180a6c: 0x8e2403f0  lw          $a0, 0x3F0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FF60u, 0x180A68u, 0x180A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180A70u;
label_180a70:
    // 0x180a70: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x180a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x180a74: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x180A74u;
    SET_GPR_U32(ctx, 31, 0x180A7Cu);
    ctx->pc = 0x180A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180A74u;
    // 0x180a78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x180A74u, 0x180A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180A7Cu;
label_180a7c:
    // 0x180a7c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x180A7Cu;
    SET_GPR_U32(ctx, 31, 0x180A84u);
    ctx->pc = 0x180A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180A7Cu;
    // 0x180a80: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x180A7Cu, 0x180A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180A84u;
label_180a84:
    // 0x180a84: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x180a84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x180a88: 0xc0599dc  jal         func_166770
    ctx->pc = 0x180A88u;
    SET_GPR_U32(ctx, 31, 0x180A90u);
    ctx->pc = 0x180A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180A88u;
    // 0x180a8c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x180A88u, 0x180A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180A90u;
label_180a90:
    // 0x180a90: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x180a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180a94: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x180a94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180a98: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x180a98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180a9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x180a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180aa0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x180AA0u;
    SET_GPR_U32(ctx, 31, 0x180AA8u);
    ctx->pc = 0x180AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180AA0u;
    // 0x180aa4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x180AA0u, 0x180AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180AA8u;
label_180aa8:
    // 0x180aa8: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x180AA8u;
    SET_GPR_U32(ctx, 31, 0x180AB0u);
    ctx->pc = 0x180AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180AA8u;
    // 0x180aac: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x180AA8u, 0x180AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180AB0u;
label_180ab0:
    // 0x180ab0: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x180AB0u;
    SET_GPR_U32(ctx, 31, 0x180AB8u);
    ctx->pc = 0x180AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180AB0u;
    // 0x180ab4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x180AB0u, 0x180AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180AB8u;
label_180ab8:
    // 0x180ab8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x180ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x180abc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x180ABCu;
    SET_GPR_U32(ctx, 31, 0x180AC4u);
    ctx->pc = 0x180AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180ABCu;
    // 0x180ac0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x180ABCu, 0x180AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180AC4u;
label_180ac4:
    // 0x180ac4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x180ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180ac8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x180ac8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180acc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x180accu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180ad0: 0x26240100  addiu       $a0, $s1, 0x100
    ctx->pc = 0x180ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x180ad4: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x180AD4u;
    SET_GPR_U32(ctx, 31, 0x180ADCu);
    ctx->pc = 0x180AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180AD4u;
    // 0x180ad8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x180AD4u, 0x180ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180ADCu;
label_180adc:
    // 0x180adc: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x180ADCu;
    SET_GPR_U32(ctx, 31, 0x180AE4u);
    ctx->pc = 0x180AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180ADCu;
    // 0x180ae0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x180ADCu, 0x180AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180AE4u;
label_180ae4:
    // 0x180ae4: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x180AE4u;
    SET_GPR_U32(ctx, 31, 0x180AECu);
    ctx->pc = 0x180AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180AE4u;
    // 0x180ae8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x180AE4u, 0x180AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180AECu;
label_180aec:
    // 0x180aec: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x180aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x180af0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x180AF0u;
    SET_GPR_U32(ctx, 31, 0x180AF8u);
    ctx->pc = 0x180AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180AF0u;
    // 0x180af4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x180AF0u, 0x180AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180AF8u;
label_180af8:
    // 0x180af8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x180af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180afc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x180afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180b00: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x180b00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180b04: 0x26240200  addiu       $a0, $s1, 0x200
    ctx->pc = 0x180b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 512));
    // 0x180b08: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x180B08u;
    SET_GPR_U32(ctx, 31, 0x180B10u);
    ctx->pc = 0x180B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180B08u;
    // 0x180b0c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x180B08u, 0x180B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180B10u;
label_180b10:
    // 0x180b10: 0xc0599dc  jal         func_166770
    ctx->pc = 0x180B10u;
    SET_GPR_U32(ctx, 31, 0x180B18u);
    ctx->pc = 0x180B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180B10u;
    // 0x180b14: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x180B10u, 0x180B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180B18u;
label_180b18:
    // 0x180b18: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x180b18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x180b1c: 0xae220400  sw          $v0, 0x400($s1)
    ctx->pc = 0x180b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1024), GPR_U32(ctx, 2));
    // 0x180b20: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x180B20u;
    SET_GPR_U32(ctx, 31, 0x180B28u);
    ctx->pc = 0x180B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180B20u;
    // 0x180b24: 0x24840740  addiu       $a0, $a0, 0x740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x180B20u, 0x180B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180B28u;
label_180b28:
    // 0x180b28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x180b28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180b2c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x180b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_180b30:
    // 0x180b30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x180b30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180b34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x180b34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180b38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x180b38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180b3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x180b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180b40: 0x3e00008  jr          $ra
    ctx->pc = 0x180B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180B40u;
        // 0x180b44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180B48u;
    // 0x180b48: 0x0  nop
    ctx->pc = 0x180b48u;
    // NOP
    // 0x180b4c: 0x0  nop
    ctx->pc = 0x180b4cu;
    // NOP
    ctx->pc = 0x180b50u;
}
