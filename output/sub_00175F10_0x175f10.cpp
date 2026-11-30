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

// Function: sub_00175F10
// Address: 0x175f10 - 0x1760d0
void sub_00175F10_0x175f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175F10_0x175f10");
#endif

    switch (ctx->pc) {
        case 0x175f3cu: goto label_175f3c;
        case 0x175f4cu: goto label_175f4c;
        case 0x175f5cu: goto label_175f5c;
        case 0x175f6cu: goto label_175f6c;
        case 0x175f7cu: goto label_175f7c;
        case 0x175f90u: goto label_175f90;
        case 0x175fd4u: goto label_175fd4;
        case 0x175fe4u: goto label_175fe4;
        case 0x175fecu: goto label_175fec;
        case 0x176008u: goto label_176008;
        case 0x17601cu: goto label_17601c;
        case 0x176028u: goto label_176028;
        case 0x176074u: goto label_176074;
        case 0x1760b0u: goto label_1760b0;
        default: break;
    }

    ctx->pc = 0x175f10u;

    // 0x175f10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x175f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x175f14: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175f14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175f18: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x175f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x175f1c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x175f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x175f20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x175f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x175f24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x175f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x175f28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x175f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x175f2c: 0x8c24fcf4  lw          $a0, -0x30C($at)
    ctx->pc = 0x175f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2BFCF4u));
    // 0x175f30: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x175f30u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x175f34: 0xc0658b4  jal         func_1962D0
    ctx->pc = 0x175F34u;
    SET_GPR_U32(ctx, 31, 0x175F3Cu);
    ctx->pc = 0x175F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175F34u;
    // 0x175f38: 0x2610fa00  addiu       $s0, $s0, -0x600 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1962D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1962D0u, 0x175F34u, 0x175F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175F3Cu;
label_175f3c:
    // 0x175f3c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175f3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175f40: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x175f40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x175f44: 0xc0599dc  jal         func_166770
    ctx->pc = 0x175F44u;
    SET_GPR_U32(ctx, 31, 0x175F4Cu);
    ctx->pc = 0x175F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175F44u;
    // 0x175f48: 0xac22fcf0  sw          $v0, -0x310($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294966512), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x175F44u, 0x175F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175F4Cu;
label_175f4c:
    // 0x175f4c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175f4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175f50: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x175f50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x175f54: 0xc0599dc  jal         func_166770
    ctx->pc = 0x175F54u;
    SET_GPR_U32(ctx, 31, 0x175F5Cu);
    ctx->pc = 0x175F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175F54u;
    // 0x175f58: 0xac22fcd4  sw          $v0, -0x32C($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294966484), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x175F54u, 0x175F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175F5Cu;
label_175f5c:
    // 0x175f5c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175f60: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x175f60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x175f64: 0xc0599dc  jal         func_166770
    ctx->pc = 0x175F64u;
    SET_GPR_U32(ctx, 31, 0x175F6Cu);
    ctx->pc = 0x175F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175F64u;
    // 0x175f68: 0xac22fcd8  sw          $v0, -0x328($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294966488), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x175F64u, 0x175F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175F6Cu;
label_175f6c:
    // 0x175f6c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175f70: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x175f70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x175f74: 0xc0599dc  jal         func_166770
    ctx->pc = 0x175F74u;
    SET_GPR_U32(ctx, 31, 0x175F7Cu);
    ctx->pc = 0x175F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175F74u;
    // 0x175f78: 0xac22fcdc  sw          $v0, -0x324($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294966492), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x175F74u, 0x175F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175F7Cu;
label_175f7c:
    // 0x175f7c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175f80: 0xac22fcec  sw          $v0, -0x314($at)
    ctx->pc = 0x175f80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2BFCECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2BFCECu, _value); } while (0);
    // 0x175f84: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175f84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175f88: 0xc0599dc  jal         func_166770
    ctx->pc = 0x175F88u;
    SET_GPR_U32(ctx, 31, 0x175F90u);
    ctx->pc = 0x175F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175F88u;
    // 0x175f8c: 0x8c24fcf8  lw          $a0, -0x308($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294966520)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x175F88u, 0x175F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175F90u;
label_175f90:
    // 0x175f90: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175f94: 0xac22fce0  sw          $v0, -0x320($at)
    ctx->pc = 0x175f94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2BFCE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2BFCE0u, _value); } while (0);
    // 0x175f98: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x175f98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x175f9c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x175f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x175fa0: 0x8c23fcfc  lw          $v1, -0x304($at)
    ctx->pc = 0x175fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2BFCFCu));
    // 0x175fa4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x175FA4u;
    {
        const bool branch_taken_0x175fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x175fa4) {
            ctx->pc = 0x175FBCu;
            goto label_175fbc;
        }
    }
    ctx->pc = 0x175FACu;
    // 0x175fac: 0x8e0302fc  lw          $v1, 0x2FC($s0)
    ctx->pc = 0x175facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
    // 0x175fb0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x175fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x175fb4: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x175FB4u;
    {
        const bool branch_taken_0x175fb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x175fb4) {
            ctx->pc = 0x175FECu;
            goto label_175fec;
        }
    }
    ctx->pc = 0x175FBCu;
label_175fbc:
    // 0x175fbc: 0x8e030300  lw          $v1, 0x300($s0)
    ctx->pc = 0x175fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x175fc0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x175fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x175fc4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x175FC4u;
    {
        const bool branch_taken_0x175fc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x175FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175FC4u;
        // 0x175fc8: 0x3c020052  lui         $v0, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175fc4) {
            ctx->pc = 0x175FECu;
            goto label_175fec;
        }
    }
    ctx->pc = 0x175FCCu;
    // 0x175fcc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x175FCCu;
    SET_GPR_U32(ctx, 31, 0x175FD4u);
    ctx->pc = 0x175FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175FCCu;
    // 0x175fd0: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x175FCCu, 0x175FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175FD4u;
label_175fd4:
    // 0x175fd4: 0xae0202e4  sw          $v0, 0x2E4($s0)
    ctx->pc = 0x175fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 740), GPR_U32(ctx, 2));
    // 0x175fd8: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x175fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x175fdc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x175FDCu;
    SET_GPR_U32(ctx, 31, 0x175FE4u);
    ctx->pc = 0x175FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175FDCu;
    // 0x175fe0: 0x34440002  ori         $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x175FDCu, 0x175FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175FE4u;
label_175fe4:
    // 0x175fe4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x175FE4u;
    {
        const bool branch_taken_0x175fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175FE4u;
        // 0x175fe8: 0xae0202e8  sw          $v0, 0x2E8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175fe4) {
            ctx->pc = 0x175FF4u;
            goto label_175ff4;
        }
    }
    ctx->pc = 0x175FECu;
label_175fec:
    // 0x175fec: 0xae0002e4  sw          $zero, 0x2E4($s0)
    ctx->pc = 0x175fecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 740), GPR_U32(ctx, 0));
    // 0x175ff0: 0xae0002e8  sw          $zero, 0x2E8($s0)
    ctx->pc = 0x175ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 0));
label_175ff4:
    // 0x175ff4: 0x8e0202f0  lw          $v0, 0x2F0($s0)
    ctx->pc = 0x175ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 752)));
    // 0x175ff8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x175ff8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175ffc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x175ffcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176000: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x176000u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176004: 0xaf8291dc  sw          $v0, -0x6E24($gp)
    ctx->pc = 0x176004u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
label_176008:
    // 0x176008: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x176008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17600c: 0x2442e270  addiu       $v0, $v0, -0x1D90
    ctx->pc = 0x17600cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959728));
    // 0x176010: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x176010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x176014: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x176014u;
    SET_GPR_U32(ctx, 31, 0x17601Cu);
    ctx->pc = 0x176018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176014u;
    // 0x176018: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x176014u, 0x17601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17601Cu;
label_17601c:
    // 0x17601c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17601cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176020: 0xc050a90  jal         func_142A40
    ctx->pc = 0x176020u;
    SET_GPR_U32(ctx, 31, 0x176028u);
    ctx->pc = 0x176024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176020u;
    // 0x176024: 0x2132021  addu        $a0, $s0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x176020u, 0x176028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176028u;
label_176028:
    // 0x176028: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x176028u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17602c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x17602cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x176030: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x176030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x176034: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x176034u;
    {
        const bool branch_taken_0x176034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x176038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176034u;
        // 0x176038: 0x26730024  addiu       $s3, $s3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176034) {
            ctx->pc = 0x176008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_176008;
        }
    }
    ctx->pc = 0x17603Cu;
    // 0x17603c: 0x8602030e  lh          $v0, 0x30E($s0)
    ctx->pc = 0x17603cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 782)));
    // 0x176040: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x176040u;
    {
        const bool branch_taken_0x176040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x176040) {
            ctx->pc = 0x176074u;
            goto label_176074;
        }
    }
    ctx->pc = 0x176048u;
    // 0x176048: 0x8603030c  lh          $v1, 0x30C($s0)
    ctx->pc = 0x176048u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x17604c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17604cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x176050: 0x2442e2e0  addiu       $v0, $v0, -0x1D20
    ctx->pc = 0x176050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959840));
    // 0x176054: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x176054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x176058: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x176058u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17605c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x17605cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x176060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x176060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x176064: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x176064u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x176068: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x176068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x17606c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x17606Cu;
    {
        const bool branch_taken_0x17606c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17606Cu;
        // 0x176070: 0xae0202d0  sw          $v0, 0x2D0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 720), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17606c) {
            ctx->pc = 0x17609Cu;
            goto label_17609c;
        }
    }
    ctx->pc = 0x176074u;
label_176074:
    // 0x176074: 0x8603030c  lh          $v1, 0x30C($s0)
    ctx->pc = 0x176074u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x176078: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x176078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17607c: 0x2442e2c0  addiu       $v0, $v0, -0x1D40
    ctx->pc = 0x17607cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959808));
    // 0x176080: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x176080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x176084: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x176084u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x176088: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x176088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x17608c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17608cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x176090: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x176090u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x176094: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x176094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x176098: 0xae0202d0  sw          $v0, 0x2D0($s0)
    ctx->pc = 0x176098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 720), GPR_U32(ctx, 2));
label_17609c:
    // 0x17609c: 0x8e050300  lw          $a1, 0x300($s0)
    ctx->pc = 0x17609cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x1760a0: 0x8e060304  lw          $a2, 0x304($s0)
    ctx->pc = 0x1760a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 772)));
    // 0x1760a4: 0x8e070308  lw          $a3, 0x308($s0)
    ctx->pc = 0x1760a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 776)));
    // 0x1760a8: 0xc05df28  jal         func_177CA0
    ctx->pc = 0x1760A8u;
    SET_GPR_U32(ctx, 31, 0x1760B0u);
    ctx->pc = 0x1760ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1760A8u;
    // 0x1760ac: 0x8e0402fc  lw          $a0, 0x2FC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177CA0u, 0x1760A8u, 0x1760B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1760B0u;
label_1760b0:
    // 0x1760b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1760b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1760b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1760b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1760b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1760b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1760bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1760bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1760c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1760c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1760c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1760C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1760C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1760C4u;
        // 0x1760c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1760C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1760CCu;
    // 0x1760cc: 0x0  nop
    ctx->pc = 0x1760ccu;
    // NOP
    ctx->pc = 0x1760d0u;
}
