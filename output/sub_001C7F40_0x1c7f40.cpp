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

// Function: sub_001C7F40
// Address: 0x1c7f40 - 0x1c8090
void sub_001C7F40_0x1c7f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7F40_0x1c7f40");
#endif

    switch (ctx->pc) {
        case 0x1c7f78u: goto label_1c7f78;
        case 0x1c7f88u: goto label_1c7f88;
        case 0x1c7fc0u: goto label_1c7fc0;
        case 0x1c7fc8u: goto label_1c7fc8;
        case 0x1c7fd8u: goto label_1c7fd8;
        case 0x1c8010u: goto label_1c8010;
        case 0x1c803cu: goto label_1c803c;
        case 0x1c804cu: goto label_1c804c;
        case 0x1c805cu: goto label_1c805c;
        case 0x1c806cu: goto label_1c806c;
        default: break;
    }

    ctx->pc = 0x1c7f40u;

    // 0x1c7f40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c7f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c7f44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c7f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c7f48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c7f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c7f4c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c7f4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c7f50: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c7f50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7f54: 0x8ca20280  lw          $v0, 0x280($a1)
    ctx->pc = 0x1c7f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 640)));
    // 0x1c7f58: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1c7f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1c7f5c: 0xaca20280  sw          $v0, 0x280($a1)
    ctx->pc = 0x1c7f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 640), GPR_U32(ctx, 2));
    // 0x1c7f60: 0x8ca20280  lw          $v0, 0x280($a1)
    ctx->pc = 0x1c7f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 640)));
    // 0x1c7f64: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1c7f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c7f68: 0xaca20280  sw          $v0, 0x280($a1)
    ctx->pc = 0x1c7f68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 640), GPR_U32(ctx, 2));
    // 0x1c7f6c: 0xc4b402b4  lwc1        $f20, 0x2B4($a1)
    ctx->pc = 0x1c7f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c7f70: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C7F70u;
    SET_GPR_U32(ctx, 31, 0x1C7F78u);
    ctx->pc = 0x1C7F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7F70u;
    // 0x1c7f74: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C7F70u, 0x1C7F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F78u;
label_1c7f78:
    // 0x1c7f78: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1c7f78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1c7f7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7f80: 0xc0400ac  jal         func_1002B0
    ctx->pc = 0x1C7F80u;
    SET_GPR_U32(ctx, 31, 0x1C7F88u);
    ctx->pc = 0x1C7F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7F80u;
    // 0x1c7f84: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1002B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1002B0u, 0x1C7F80u, 0x1C7F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7F88u;
label_1c7f88:
    // 0x1c7f88: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C7F88u;
    {
        const bool branch_taken_0x1c7f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7F88u;
        // 0x1c7f8c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7f88) {
            ctx->pc = 0x1C7FC0u;
            goto label_1c7fc0;
        }
    }
    ctx->pc = 0x1C7F90u;
    // 0x1c7f90: 0xc60102c4  lwc1        $f1, 0x2C4($s0)
    ctx->pc = 0x1c7f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7f94: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c7f94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c7f98: 0x0  nop
    ctx->pc = 0x1c7f98u;
    // NOP
    // 0x1c7f9c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c7f9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c7fa0: 0x0  nop
    ctx->pc = 0x1c7fa0u;
    // NOP
    // 0x1c7fa4: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1C7FA4u;
    {
        const bool branch_taken_0x1c7fa4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C7FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7FA4u;
        // 0x1c7fa8: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7fa4) {
            ctx->pc = 0x1C7FC0u;
            goto label_1c7fc0;
        }
    }
    ctx->pc = 0x1C7FACu;
    // 0x1c7fac: 0xae0202b4  sw          $v0, 0x2B4($s0)
    ctx->pc = 0x1c7facu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 692), GPR_U32(ctx, 2));
    // 0x1c7fb0: 0xc60002c4  lwc1        $f0, 0x2C4($s0)
    ctx->pc = 0x1c7fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c7fb4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1c7fb4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1c7fb8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1C7FB8u;
    {
        const bool branch_taken_0x1c7fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7FB8u;
        // 0x1c7fbc: 0xe60002c4  swc1        $f0, 0x2C4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 708), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7fb8) {
            ctx->pc = 0x1C805Cu;
            goto label_1c805c;
        }
    }
    ctx->pc = 0x1C7FC0u;
label_1c7fc0:
    // 0x1c7fc0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C7FC0u;
    SET_GPR_U32(ctx, 31, 0x1C7FC8u);
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C7FC0u, 0x1C7FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7FC8u;
label_1c7fc8:
    // 0x1c7fc8: 0x3c03c000  lui         $v1, 0xC000
    ctx->pc = 0x1c7fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49152 << 16));
    // 0x1c7fcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c7fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7fd0: 0xc040098  jal         func_100260
    ctx->pc = 0x1C7FD0u;
    SET_GPR_U32(ctx, 31, 0x1C7FD8u);
    ctx->pc = 0x1C7FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7FD0u;
    // 0x1c7fd4: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100260u, 0x1C7FD0u, 0x1C7FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7FD8u;
label_1c7fd8:
    // 0x1c7fd8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C7FD8u;
    {
        const bool branch_taken_0x1c7fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7FD8u;
        // 0x1c7fdc: 0x3c0340a0  lui         $v1, 0x40A0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7fd8) {
            ctx->pc = 0x1C8014u;
            goto label_1c8014;
        }
    }
    ctx->pc = 0x1C7FE0u;
    // 0x1c7fe0: 0xc60102c4  lwc1        $f1, 0x2C4($s0)
    ctx->pc = 0x1c7fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c7fe4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c7fe4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c7fe8: 0x0  nop
    ctx->pc = 0x1c7fe8u;
    // NOP
    // 0x1c7fec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1c7fecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c7ff0: 0x0  nop
    ctx->pc = 0x1c7ff0u;
    // NOP
    // 0x1c7ff4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1C7FF4u;
    {
        const bool branch_taken_0x1c7ff4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C7FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7FF4u;
        // 0x1c7ff8: 0x3c02c000  lui         $v0, 0xC000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7ff4) {
            ctx->pc = 0x1C8010u;
            goto label_1c8010;
        }
    }
    ctx->pc = 0x1C7FFCu;
    // 0x1c7ffc: 0xae0202b4  sw          $v0, 0x2B4($s0)
    ctx->pc = 0x1c7ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 692), GPR_U32(ctx, 2));
    // 0x1c8000: 0xc60002c4  lwc1        $f0, 0x2C4($s0)
    ctx->pc = 0x1c8000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8004: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1c8004u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1c8008: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1C8008u;
    {
        const bool branch_taken_0x1c8008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8008u;
        // 0x1c800c: 0xe60002c4  swc1        $f0, 0x2C4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 708), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8008) {
            ctx->pc = 0x1C805Cu;
            goto label_1c805c;
        }
    }
    ctx->pc = 0x1C8010u;
label_1c8010:
    // 0x1c8010: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x1c8010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
label_1c8014:
    // 0x1c8014: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c8014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c8018: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c8018u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c801c: 0x260402d0  addiu       $a0, $s0, 0x2D0
    ctx->pc = 0x1c801cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 720));
    // 0x1c8020: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c8020u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c8024: 0x0  nop
    ctx->pc = 0x1c8024u;
    // NOP
    // 0x1c8028: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x1c8028u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1c802c: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1c802cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c8030: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1c8030u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c8034: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C8034u;
    SET_GPR_U32(ctx, 31, 0x1C803Cu);
    ctx->pc = 0x1C8038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8034u;
    // 0x1c8038: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C8034u, 0x1C803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C803Cu;
label_1c803c:
    // 0x1c803c: 0x260402b0  addiu       $a0, $s0, 0x2B0
    ctx->pc = 0x1c803cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1c8040: 0x260602c0  addiu       $a2, $s0, 0x2C0
    ctx->pc = 0x1c8040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 704));
    // 0x1c8044: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C8044u;
    SET_GPR_U32(ctx, 31, 0x1C804Cu);
    ctx->pc = 0x1C8048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8044u;
    // 0x1c8048: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C8044u, 0x1C804Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C804Cu;
label_1c804c:
    // 0x1c804c: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1c804cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1c8050: 0x260602b0  addiu       $a2, $s0, 0x2B0
    ctx->pc = 0x1c8050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1c8054: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C8054u;
    SET_GPR_U32(ctx, 31, 0x1C805Cu);
    ctx->pc = 0x1C8058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8054u;
    // 0x1c8058: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C8054u, 0x1C805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C805Cu;
label_1c805c:
    // 0x1c805c: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1c805cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1c8060: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c8060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8064: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C8064u;
    SET_GPR_U32(ctx, 31, 0x1C806Cu);
    ctx->pc = 0x1C8068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8064u;
    // 0x1c8068: 0x24847960  addiu       $a0, $a0, 0x7960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C8064u, 0x1C806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C806Cu;
label_1c806c:
    // 0x1c806c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c806cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c8070: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c8070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c8074: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c8074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c8078: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c8078u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c807c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C807Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C807Cu;
        // 0x1c8080: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C807Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8084u;
    // 0x1c8084: 0x0  nop
    ctx->pc = 0x1c8084u;
    // NOP
    // 0x1c8088: 0x0  nop
    ctx->pc = 0x1c8088u;
    // NOP
    // 0x1c808c: 0x0  nop
    ctx->pc = 0x1c808cu;
    // NOP
    ctx->pc = 0x1c8090u;
}
