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

// Function: sub_001BFCF0
// Address: 0x1bfcf0 - 0x1bfe30
void sub_001BFCF0_0x1bfcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFCF0_0x1bfcf0");
#endif

    switch (ctx->pc) {
        case 0x1bfd30u: goto label_1bfd30;
        case 0x1bfd40u: goto label_1bfd40;
        case 0x1bfd78u: goto label_1bfd78;
        case 0x1bfd8cu: goto label_1bfd8c;
        case 0x1bfd9cu: goto label_1bfd9c;
        case 0x1bfdd4u: goto label_1bfdd4;
        case 0x1bfde0u: goto label_1bfde0;
        case 0x1bfdf0u: goto label_1bfdf0;
        case 0x1bfe1cu: goto label_1bfe1c;
        case 0x1bfe28u: goto label_1bfe28;
        default: break;
    }

    ctx->pc = 0x1bfcf0u;

    // 0x1bfcf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bfcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bfcf4: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x1bfcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x1bfcf8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1bfcf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1bfcfc: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1bfcfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1bfd00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1bfd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1bfd04: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1bfd04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bfd08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1bfd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1bfd0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bfd0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfd10: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1bfd10u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1bfd14: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1bfd14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1bfd18: 0xc4a002b0  lwc1        $f0, 0x2B0($a1)
    ctx->pc = 0x1bfd18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bfd1c: 0x8cb002ec  lw          $s0, 0x2EC($a1)
    ctx->pc = 0x1bfd1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1bfd20: 0xc4b402c0  lwc1        $f20, 0x2C0($a1)
    ctx->pc = 0x1bfd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1bfd24: 0x46140540  add.s       $f21, $f0, $f20
    ctx->pc = 0x1bfd24u;
    ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1bfd28: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1BFD28u;
    SET_GPR_U32(ctx, 31, 0x1BFD30u);
    ctx->pc = 0x1BFD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFD28u;
    // 0x1bfd2c: 0x46150b00  add.s       $f12, $f1, $f21 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1BFD28u, 0x1BFD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFD30u;
label_1bfd30:
    // 0x1bfd30: 0x3c033ff0  lui         $v1, 0x3FF0
    ctx->pc = 0x1bfd30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16368 << 16));
    // 0x1bfd34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bfd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfd38: 0xc0400ac  jal         func_1002B0
    ctx->pc = 0x1BFD38u;
    SET_GPR_U32(ctx, 31, 0x1BFD40u);
    ctx->pc = 0x1BFD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFD38u;
    // 0x1bfd3c: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1002B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1002B0u, 0x1BFD38u, 0x1BFD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFD40u;
label_1bfd40:
    // 0x1bfd40: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BFD40u;
    {
        const bool branch_taken_0x1bfd40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bfd40) {
            ctx->pc = 0x1BFD78u;
            goto label_1bfd78;
        }
    }
    ctx->pc = 0x1BFD48u;
    // 0x1bfd48: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1bfd48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bfd4c: 0x0  nop
    ctx->pc = 0x1bfd4cu;
    // NOP
    // 0x1bfd50: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1bfd50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bfd54: 0x0  nop
    ctx->pc = 0x1bfd54u;
    // NOP
    // 0x1bfd58: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1BFD58u;
    {
        const bool branch_taken_0x1bfd58 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BFD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD58u;
        // 0x1bfd5c: 0x3c023c23  lui         $v0, 0x3C23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd58) {
            ctx->pc = 0x1BFD7Cu;
            goto label_1bfd7c;
        }
    }
    ctx->pc = 0x1BFD60u;
    // 0x1bfd60: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1bfd60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1bfd64: 0xae2202b0  sw          $v0, 0x2B0($s1)
    ctx->pc = 0x1bfd64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 688), GPR_U32(ctx, 2));
    // 0x1bfd68: 0xc62002c0  lwc1        $f0, 0x2C0($s1)
    ctx->pc = 0x1bfd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bfd6c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1bfd6cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1bfd70: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1BFD70u;
    {
        const bool branch_taken_0x1bfd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD70u;
        // 0x1bfd74: 0xe62002c0  swc1        $f0, 0x2C0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 704), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd70) {
            ctx->pc = 0x1BFDF0u;
            goto label_1bfdf0;
        }
    }
    ctx->pc = 0x1BFD78u;
label_1bfd78:
    // 0x1bfd78: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x1bfd78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
label_1bfd7c:
    // 0x1bfd7c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1bfd7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1bfd80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bfd80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bfd84: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1BFD84u;
    SET_GPR_U32(ctx, 31, 0x1BFD8Cu);
    ctx->pc = 0x1BFD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFD84u;
    // 0x1bfd88: 0x4600ab01  sub.s       $f12, $f21, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1BFD84u, 0x1BFD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFD8Cu;
label_1bfd8c:
    // 0x1bfd8c: 0x3c03bff0  lui         $v1, 0xBFF0
    ctx->pc = 0x1bfd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49136 << 16));
    // 0x1bfd90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bfd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfd94: 0xc040098  jal         func_100260
    ctx->pc = 0x1BFD94u;
    SET_GPR_U32(ctx, 31, 0x1BFD9Cu);
    ctx->pc = 0x1BFD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFD94u;
    // 0x1bfd98: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100260u, 0x1BFD94u, 0x1BFD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFD9Cu;
label_1bfd9c:
    // 0x1bfd9c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BFD9Cu;
    {
        const bool branch_taken_0x1bfd9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD9Cu;
        // 0x1bfda0: 0x262402b0  addiu       $a0, $s1, 0x2B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd9c) {
            ctx->pc = 0x1BFDD4u;
            goto label_1bfdd4;
        }
    }
    ctx->pc = 0x1BFDA4u;
    // 0x1bfda4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1bfda4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bfda8: 0x0  nop
    ctx->pc = 0x1bfda8u;
    // NOP
    // 0x1bfdac: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1bfdacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bfdb0: 0x0  nop
    ctx->pc = 0x1bfdb0u;
    // NOP
    // 0x1bfdb4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1BFDB4u;
    {
        const bool branch_taken_0x1bfdb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BFDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFDB4u;
        // 0x1bfdb8: 0x262602c0  addiu       $a2, $s1, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfdb4) {
            ctx->pc = 0x1BFDD8u;
            goto label_1bfdd8;
        }
    }
    ctx->pc = 0x1BFDBCu;
    // 0x1bfdbc: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1bfdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1bfdc0: 0xae2202b0  sw          $v0, 0x2B0($s1)
    ctx->pc = 0x1bfdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 688), GPR_U32(ctx, 2));
    // 0x1bfdc4: 0xc62002c0  lwc1        $f0, 0x2C0($s1)
    ctx->pc = 0x1bfdc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bfdc8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1bfdc8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1bfdcc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BFDCCu;
    {
        const bool branch_taken_0x1bfdcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFDCCu;
        // 0x1bfdd0: 0xe62002c0  swc1        $f0, 0x2C0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 704), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfdcc) {
            ctx->pc = 0x1BFDF0u;
            goto label_1bfdf0;
        }
    }
    ctx->pc = 0x1BFDD4u;
label_1bfdd4:
    // 0x1bfdd4: 0x262602c0  addiu       $a2, $s1, 0x2C0
    ctx->pc = 0x1bfdd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 704));
label_1bfdd8:
    // 0x1bfdd8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1BFDD8u;
    SET_GPR_U32(ctx, 31, 0x1BFDE0u);
    ctx->pc = 0x1BFDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFDD8u;
    // 0x1bfddc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1BFDD8u, 0x1BFDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFDE0u;
label_1bfde0:
    // 0x1bfde0: 0x26240290  addiu       $a0, $s1, 0x290
    ctx->pc = 0x1bfde0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    // 0x1bfde4: 0x262602b0  addiu       $a2, $s1, 0x2B0
    ctx->pc = 0x1bfde4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 688));
    // 0x1bfde8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1BFDE8u;
    SET_GPR_U32(ctx, 31, 0x1BFDF0u);
    ctx->pc = 0x1BFDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFDE8u;
    // 0x1bfdec: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1BFDE8u, 0x1BFDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFDF0u;
label_1bfdf0:
    // 0x1bfdf0: 0x7a230290  lq          $v1, 0x290($s1)
    ctx->pc = 0x1bfdf0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 656)));
    // 0x1bfdf4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1bfdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1bfdf8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1bfdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1bfdfc: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1bfdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1bfe00: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1bfe00u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1bfe04: 0x7a230290  lq          $v1, 0x290($s1)
    ctx->pc = 0x1bfe04u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 656)));
    // 0x1bfe08: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1bfe08u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1bfe0c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1bfe0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x1bfe10: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1bfe10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x1bfe14: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1BFE14u;
    SET_GPR_U32(ctx, 31, 0x1BFE1Cu);
    ctx->pc = 0x1BFE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFE14u;
    // 0x1bfe18: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1BFE14u, 0x1BFE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFE1Cu;
label_1bfe1c:
    // 0x1bfe1c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1bfe1cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1bfe20: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1BFE20u;
    SET_GPR_U32(ctx, 31, 0x1BFE28u);
    ctx->pc = 0x1BFE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFE20u;
    // 0x1bfe24: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1BFE20u, 0x1BFE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFE28u;
label_1bfe28:
    // 0x1bfe28: 0x0  nop
    ctx->pc = 0x1bfe28u;
    // NOP
    // 0x1bfe2c: 0x0  nop
    ctx->pc = 0x1bfe2cu;
    // NOP
    ctx->pc = 0x1bfe30u;
}
