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

// Function: sub_00136D40
// Address: 0x136d40 - 0x136eb0
void sub_00136D40_0x136d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136D40_0x136d40");
#endif

    switch (ctx->pc) {
        case 0x136d7cu: goto label_136d7c;
        case 0x136d94u: goto label_136d94;
        case 0x136d9cu: goto label_136d9c;
        case 0x136db0u: goto label_136db0;
        case 0x136dbcu: goto label_136dbc;
        case 0x136dd0u: goto label_136dd0;
        case 0x136de8u: goto label_136de8;
        case 0x136df8u: goto label_136df8;
        case 0x136e1cu: goto label_136e1c;
        case 0x136e2cu: goto label_136e2c;
        case 0x136e38u: goto label_136e38;
        case 0x136e6cu: goto label_136e6c;
        default: break;
    }

    ctx->pc = 0x136d40u;

    // 0x136d40: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x136d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x136d44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x136d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x136d48: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x136d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x136d4c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x136d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x136d50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x136d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x136d54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x136d54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136d58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x136d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x136d5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x136d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136d60: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x136d60u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x136d64: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x136d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136d68: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x136d68u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x136d6c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x136d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x136d70: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x136d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136d74: 0xc045fea  jal         func_117FA8
    ctx->pc = 0x136D74u;
    SET_GPR_U32(ctx, 31, 0x136D7Cu);
    ctx->pc = 0x136D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136D74u;
    // 0x136d78: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x117FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117FA8u, 0x136D74u, 0x136D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136D7Cu;
label_136d7c:
    // 0x136d7c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x136d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x136d80: 0x3c034cbe  lui         $v1, 0x4CBE
    ctx->pc = 0x136d80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19646 << 16));
    // 0x136d84: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x136d84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x136d88: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x136d88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136d8c: 0x3462bc20  ori         $v0, $v1, 0xBC20
    ctx->pc = 0x136d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48160);
    // 0x136d90: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x136d90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_136d94:
    // 0x136d94: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x136D94u;
    SET_GPR_U32(ctx, 31, 0x136D9Cu);
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x136D94u, 0x136D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136D9Cu;
label_136d9c:
    // 0x136d9c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x136d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x136da0: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x136DA0u;
    {
        const bool branch_taken_0x136da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x136da0) {
            ctx->pc = 0x136DC4u;
            goto label_136dc4;
        }
    }
    ctx->pc = 0x136DA8u;
    // 0x136da8: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x136DA8u;
    SET_GPR_U32(ctx, 31, 0x136DB0u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x136DA8u, 0x136DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136DB0u;
label_136db0:
    // 0x136db0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136db4: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x136DB4u;
    SET_GPR_U32(ctx, 31, 0x136DBCu);
    ctx->pc = 0x136DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136DB4u;
    // 0x136db8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x136DB4u, 0x136DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136DBCu;
label_136dbc:
    // 0x136dbc: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x136DBCu;
    {
        const bool branch_taken_0x136dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x136dbc) {
            ctx->pc = 0x136E6Cu;
            goto label_136e6c;
        }
    }
    ctx->pc = 0x136DC4u;
label_136dc4:
    // 0x136dc4: 0x0  nop
    ctx->pc = 0x136dc4u;
    // NOP
    // 0x136dc8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x136DC8u;
    SET_GPR_U32(ctx, 31, 0x136DD0u);
    ctx->pc = 0x136DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136DC8u;
    // 0x136dcc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x136DC8u, 0x136DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136DD0u;
label_136dd0:
    // 0x136dd0: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x136DD0u;
    {
        const bool branch_taken_0x136dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x136dd0) {
            ctx->pc = 0x136E6Cu;
            goto label_136e6c;
        }
    }
    ctx->pc = 0x136DD8u;
    // 0x136dd8: 0x12700024  beq         $s3, $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x136DD8u;
    {
        const bool branch_taken_0x136dd8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        ctx->pc = 0x136DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136DD8u;
        // 0x136ddc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136dd8) {
            ctx->pc = 0x136E6Cu;
            goto label_136e6c;
        }
    }
    ctx->pc = 0x136DE0u;
    // 0x136de0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x136DE0u;
    SET_GPR_U32(ctx, 31, 0x136DE8u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x136DE0u, 0x136DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136DE8u;
label_136de8:
    // 0x136de8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x136de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136dec: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x136decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x136df0: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x136DF0u;
    SET_GPR_U32(ctx, 31, 0x136DF8u);
    ctx->pc = 0x136DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136DF0u;
    // 0x136df4: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x136DF0u, 0x136DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136DF8u;
label_136df8:
    // 0x136df8: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x136df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x136dfc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136dfcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136e00: 0x0  nop
    ctx->pc = 0x136e00u;
    // NOP
    // 0x136e04: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x136e04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136e08: 0x0  nop
    ctx->pc = 0x136e08u;
    // NOP
    // 0x136e0c: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x136E0Cu;
    {
        const bool branch_taken_0x136e0c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x136E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136E0Cu;
        // 0x136e10: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136e0c) {
            ctx->pc = 0x136E6Cu;
            goto label_136e6c;
        }
    }
    ctx->pc = 0x136E14u;
    // 0x136e14: 0xc04df10  jal         func_137C40
    ctx->pc = 0x136E14u;
    SET_GPR_U32(ctx, 31, 0x136E1Cu);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x136E14u, 0x136E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136E1Cu;
label_136e1c:
    // 0x136e1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x136e1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136e20: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x136e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x136e24: 0xc046044  jal         func_118110
    ctx->pc = 0x136E24u;
    SET_GPR_U32(ctx, 31, 0x136E2Cu);
    ctx->pc = 0x136E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136E24u;
    // 0x136e28: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118110u, 0x136E24u, 0x136E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136E2Cu;
label_136e2c:
    // 0x136e2c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x136e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x136e30: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x136E30u;
    SET_GPR_U32(ctx, 31, 0x136E38u);
    ctx->pc = 0x136E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136E30u;
    // 0x136e34: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x136E30u, 0x136E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136E38u;
label_136e38:
    // 0x136e38: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x136e38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136e3c: 0x0  nop
    ctx->pc = 0x136e3cu;
    // NOP
    // 0x136e40: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x136E40u;
    {
        const bool branch_taken_0x136e40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x136e40) {
            ctx->pc = 0x136E6Cu;
            goto label_136e6c;
        }
    }
    ctx->pc = 0x136E48u;
    // 0x136e48: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x136e48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136e4c: 0x0  nop
    ctx->pc = 0x136e4cu;
    // NOP
    // 0x136e50: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x136E50u;
    {
        const bool branch_taken_0x136e50 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x136e50) {
            ctx->pc = 0x136E6Cu;
            goto label_136e6c;
        }
    }
    ctx->pc = 0x136E58u;
    // 0x136e58: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x136e58u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x136e5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x136e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136e60: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x136e60u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x136e64: 0xc04e154  jal         func_138550
    ctx->pc = 0x136E64u;
    SET_GPR_U32(ctx, 31, 0x136E6Cu);
    ctx->pc = 0x136E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136E64u;
    // 0x136e68: 0xae530000  sw          $s3, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138550u, 0x136E64u, 0x136E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136E6Cu;
label_136e6c:
    // 0x136e6c: 0x0  nop
    ctx->pc = 0x136e6cu;
    // NOP
    // 0x136e70: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x136e70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x136e74: 0x2a62000c  slti        $v0, $s3, 0xC
    ctx->pc = 0x136e74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x136e78: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x136E78u;
    {
        const bool branch_taken_0x136e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x136E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136E78u;
        // 0x136e7c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x136e78) {
            ctx->pc = 0x136D94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136d94;
        }
    }
    ctx->pc = 0x136E80u;
    // 0x136e80: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x136e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x136e84: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x136e84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x136e88: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x136e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x136e8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x136e8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x136e90: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x136e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x136e94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x136e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136e98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x136e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x136e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x136E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136E9Cu;
        // 0x136ea0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136EA4u;
    // 0x136ea4: 0x0  nop
    ctx->pc = 0x136ea4u;
    // NOP
    // 0x136ea8: 0x0  nop
    ctx->pc = 0x136ea8u;
    // NOP
    // 0x136eac: 0x0  nop
    ctx->pc = 0x136eacu;
    // NOP
    ctx->pc = 0x136eb0u;
}
