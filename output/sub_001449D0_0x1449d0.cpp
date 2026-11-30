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

// Function: sub_001449D0
// Address: 0x1449d0 - 0x144bb0
void sub_001449D0_0x1449d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001449D0_0x1449d0");
#endif

    switch (ctx->pc) {
        case 0x144a1cu: goto label_144a1c;
        case 0x144a2cu: goto label_144a2c;
        case 0x144a38u: goto label_144a38;
        case 0x144a4cu: goto label_144a4c;
        case 0x144a6cu: goto label_144a6c;
        case 0x144a90u: goto label_144a90;
        case 0x144a9cu: goto label_144a9c;
        case 0x144aa4u: goto label_144aa4;
        case 0x144ad0u: goto label_144ad0;
        case 0x144af4u: goto label_144af4;
        case 0x144b00u: goto label_144b00;
        case 0x144b08u: goto label_144b08;
        case 0x144b10u: goto label_144b10;
        case 0x144b3cu: goto label_144b3c;
        case 0x144b54u: goto label_144b54;
        case 0x144b60u: goto label_144b60;
        case 0x144b74u: goto label_144b74;
        case 0x144b84u: goto label_144b84;
        default: break;
    }

    ctx->pc = 0x1449d0u;

    // 0x1449d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1449d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1449d4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1449d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1449d8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1449d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1449dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1449dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1449e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1449e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1449e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1449e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1449e8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1449e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1449ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1449ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1449f0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1449f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1449f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1449f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1449f8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1449f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1449fc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1449fcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x144a00: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x144a00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144a04: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x144a04u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x144a08: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x144a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x144a0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x144a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144a10: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x144a10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144a14: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144A14u;
    SET_GPR_U32(ctx, 31, 0x144A1Cu);
    ctx->pc = 0x144A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144A14u;
    // 0x144a18: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144A14u, 0x144A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144A1Cu;
label_144a1c:
    // 0x144a1c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x144a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x144a20: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x144a20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144a24: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144A24u;
    SET_GPR_U32(ctx, 31, 0x144A2Cu);
    ctx->pc = 0x144A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144A24u;
    // 0x144a28: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144A24u, 0x144A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144A2Cu;
label_144a2c:
    // 0x144a2c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x144a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x144a30: 0xc046102  jal         func_118408
    ctx->pc = 0x144A30u;
    SET_GPR_U32(ctx, 31, 0x144A38u);
    ctx->pc = 0x144A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144A30u;
    // 0x144a34: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x144A30u, 0x144A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144A38u;
label_144a38:
    // 0x144a38: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x144a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x144a3c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x144a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x144a40: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x144a40u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x144a44: 0xc046128  jal         func_1184A0
    ctx->pc = 0x144A44u;
    SET_GPR_U32(ctx, 31, 0x144A4Cu);
    ctx->pc = 0x144A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144A44u;
    // 0x144a48: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x144A44u, 0x144A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144A4Cu;
label_144a4c:
    // 0x144a4c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x144a4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144a50: 0x0  nop
    ctx->pc = 0x144a50u;
    // NOP
    // 0x144a54: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x144A54u;
    {
        const bool branch_taken_0x144a54 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x144A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144A54u;
        // 0x144a58: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144a54) {
            ctx->pc = 0x144AA4u;
            goto label_144aa4;
        }
    }
    ctx->pc = 0x144A5Cu;
    // 0x144a5c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x144a5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144a60: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x144a60u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x144a64: 0xc051250  jal         func_144940
    ctx->pc = 0x144A64u;
    SET_GPR_U32(ctx, 31, 0x144A6Cu);
    ctx->pc = 0x144A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144A64u;
    // 0x144a68: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144940u, 0x144A64u, 0x144A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144A6Cu;
label_144a6c:
    // 0x144a6c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x144A6Cu;
    {
        const bool branch_taken_0x144a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x144a6c) {
            ctx->pc = 0x144A9Cu;
            goto label_144a9c;
        }
    }
    ctx->pc = 0x144A74u;
    // 0x144a74: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x144A74u;
    {
        const bool branch_taken_0x144a74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x144A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144A74u;
        // 0x144a78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144a74) {
            ctx->pc = 0x144A94u;
            goto label_144a94;
        }
    }
    ctx->pc = 0x144A7Cu;
    // 0x144a7c: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x144a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x144a80: 0xc64d0004  lwc1        $f13, 0x4($s2)
    ctx->pc = 0x144a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x144a84: 0xc64e0008  lwc1        $f14, 0x8($s2)
    ctx->pc = 0x144a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x144a88: 0xc046384  jal         func_118E10
    ctx->pc = 0x144A88u;
    SET_GPR_U32(ctx, 31, 0x144A90u);
    ctx->pc = 0x144A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144A88u;
    // 0x144a8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x144A88u, 0x144A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144A90u;
label_144a90:
    // 0x144a90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x144a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_144a94:
    // 0x144a94: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x144A94u;
    {
        const bool branch_taken_0x144a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144A94u;
        // 0x144a98: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144a94) {
            ctx->pc = 0x144B8Cu;
            goto label_144b8c;
        }
    }
    ctx->pc = 0x144A9Cu;
label_144a9c:
    // 0x144a9c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x144A9Cu;
    {
        const bool branch_taken_0x144a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144A9Cu;
        // 0x144aa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144a9c) {
            ctx->pc = 0x144B88u;
            goto label_144b88;
        }
    }
    ctx->pc = 0x144AA4u;
label_144aa4:
    // 0x144aa4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x144aa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x144aa8: 0x0  nop
    ctx->pc = 0x144aa8u;
    // NOP
    // 0x144aac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x144aacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144ab0: 0x0  nop
    ctx->pc = 0x144ab0u;
    // NOP
    // 0x144ab4: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x144AB4u;
    {
        const bool branch_taken_0x144ab4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x144AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144AB4u;
        // 0x144ab8: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144ab4) {
            ctx->pc = 0x144B08u;
            goto label_144b08;
        }
    }
    ctx->pc = 0x144ABCu;
    // 0x144abc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x144abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144ac0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x144ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144ac4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x144ac4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x144ac8: 0xc051250  jal         func_144940
    ctx->pc = 0x144AC8u;
    SET_GPR_U32(ctx, 31, 0x144AD0u);
    ctx->pc = 0x144ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144AC8u;
    // 0x144acc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144940u, 0x144AC8u, 0x144AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144AD0u;
label_144ad0:
    // 0x144ad0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x144AD0u;
    {
        const bool branch_taken_0x144ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x144ad0) {
            ctx->pc = 0x144B00u;
            goto label_144b00;
        }
    }
    ctx->pc = 0x144AD8u;
    // 0x144ad8: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x144AD8u;
    {
        const bool branch_taken_0x144ad8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x144ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144AD8u;
        // 0x144adc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144ad8) {
            ctx->pc = 0x144AF8u;
            goto label_144af8;
        }
    }
    ctx->pc = 0x144AE0u;
    // 0x144ae0: 0xc66c0000  lwc1        $f12, 0x0($s3)
    ctx->pc = 0x144ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x144ae4: 0xc66d0004  lwc1        $f13, 0x4($s3)
    ctx->pc = 0x144ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x144ae8: 0xc66e0008  lwc1        $f14, 0x8($s3)
    ctx->pc = 0x144ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x144aec: 0xc046384  jal         func_118E10
    ctx->pc = 0x144AECu;
    SET_GPR_U32(ctx, 31, 0x144AF4u);
    ctx->pc = 0x144AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144AECu;
    // 0x144af0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x144AECu, 0x144AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144AF4u;
label_144af4:
    // 0x144af4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x144af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_144af8:
    // 0x144af8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x144AF8u;
    {
        const bool branch_taken_0x144af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144af8) {
            ctx->pc = 0x144B88u;
            goto label_144b88;
        }
    }
    ctx->pc = 0x144B00u;
label_144b00:
    // 0x144b00: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x144B00u;
    {
        const bool branch_taken_0x144b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144B00u;
        // 0x144b04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144b00) {
            ctx->pc = 0x144B88u;
            goto label_144b88;
        }
    }
    ctx->pc = 0x144B08u;
label_144b08:
    // 0x144b08: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x144B08u;
    SET_GPR_U32(ctx, 31, 0x144B10u);
    ctx->pc = 0x144B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144B08u;
    // 0x144b0c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x144B08u, 0x144B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144B10u;
label_144b10:
    // 0x144b10: 0x4615a842  mul.s       $f1, $f21, $f21
    ctx->pc = 0x144b10u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[21]);
    // 0x144b14: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x144b14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x144b18: 0x0  nop
    ctx->pc = 0x144b18u;
    // NOP
    // 0x144b1c: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x144B1Cu;
    {
        const bool branch_taken_0x144b1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x144B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144B1Cu;
        // 0x144b20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144b1c) {
            ctx->pc = 0x144B88u;
            goto label_144b88;
        }
    }
    ctx->pc = 0x144B24u;
    // 0x144b24: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x144B24u;
    {
        const bool branch_taken_0x144b24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x144B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144B24u;
        // 0x144b28: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144b24) {
            ctx->pc = 0x144B48u;
            goto label_144b48;
        }
    }
    ctx->pc = 0x144B2Cu;
    // 0x144b2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x144b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144b30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x144b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144b34: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144B34u;
    SET_GPR_U32(ctx, 31, 0x144B3Cu);
    ctx->pc = 0x144B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144B34u;
    // 0x144b38: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144B34u, 0x144B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144B3Cu;
label_144b3c:
    // 0x144b3c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x144b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x144b40: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x144b40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x144b44: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x144b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_144b48:
    // 0x144b48: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x144b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x144b4c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x144B4Cu;
    SET_GPR_U32(ctx, 31, 0x144B54u);
    ctx->pc = 0x144B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144B4Cu;
    // 0x144b50: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x144B4Cu, 0x144B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144B54u;
label_144b54:
    // 0x144b54: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x144b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x144b58: 0xc046102  jal         func_118408
    ctx->pc = 0x144B58u;
    SET_GPR_U32(ctx, 31, 0x144B60u);
    ctx->pc = 0x144B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144B58u;
    // 0x144b5c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x144B58u, 0x144B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144B60u;
label_144b60:
    // 0x144b60: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x144b60u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x144b64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x144b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144b68: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x144b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x144b6c: 0xc04608c  jal         func_118230
    ctx->pc = 0x144B6Cu;
    SET_GPR_U32(ctx, 31, 0x144B74u);
    ctx->pc = 0x144B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144B6Cu;
    // 0x144b70: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x144B6Cu, 0x144B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144B74u;
label_144b74:
    // 0x144b74: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x144b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144b78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x144b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144b7c: 0xc04604a  jal         func_118128
    ctx->pc = 0x144B7Cu;
    SET_GPR_U32(ctx, 31, 0x144B84u);
    ctx->pc = 0x144B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144B7Cu;
    // 0x144b80: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x144B7Cu, 0x144B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144B84u;
label_144b84:
    // 0x144b84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x144b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_144b88:
    // 0x144b88: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x144b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_144b8c:
    // 0x144b8c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x144b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x144b90: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x144b90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x144b94: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x144b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x144b98: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x144b98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x144b9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x144b9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x144ba0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x144ba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x144ba4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x144ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x144ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x144BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144BA8u;
        // 0x144bac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144BB0u;
}
