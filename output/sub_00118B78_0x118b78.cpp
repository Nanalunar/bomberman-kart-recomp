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

// Function: sub_00118B78
// Address: 0x118b78 - 0x118e00
void sub_00118B78_0x118b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118B78_0x118b78");
#endif

    switch (ctx->pc) {
        case 0x118ba8u: goto label_118ba8;
        case 0x118bd0u: goto label_118bd0;
        case 0x118be0u: goto label_118be0;
        case 0x118c3cu: goto label_118c3c;
        case 0x118c8cu: goto label_118c8c;
        case 0x118cd4u: goto label_118cd4;
        case 0x118cdcu: goto label_118cdc;
        case 0x118ce8u: goto label_118ce8;
        case 0x118cf8u: goto label_118cf8;
        case 0x118d10u: goto label_118d10;
        case 0x118d30u: goto label_118d30;
        case 0x118d6cu: goto label_118d6c;
        case 0x118d78u: goto label_118d78;
        default: break;
    }

    ctx->pc = 0x118b78u;

    // 0x118b78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x118b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x118b7c: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x118b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x118b80: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x118b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x118b84: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x118b84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118b88: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x118b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x118b8c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x118b8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118b90: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x118b90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118b94: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x118b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x118b98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x118b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118b9c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x118b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x118ba0: 0xc0461d2  jal         func_118748
    ctx->pc = 0x118BA0u;
    SET_GPR_U32(ctx, 31, 0x118BA8u);
    ctx->pc = 0x118BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118BA0u;
    // 0x118ba4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118748u, 0x118BA0u, 0x118BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118BA8u;
label_118ba8:
    // 0x118ba8: 0xde220008  ld          $v0, 0x8($s1)
    ctx->pc = 0x118ba8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x118bac: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x118bacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x118bb0: 0xde230000  ld          $v1, 0x0($s1)
    ctx->pc = 0x118bb0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x118bb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x118bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118bb8: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x118bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x118bbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x118bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118bc0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x118bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118bc4: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x118bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x118bc8: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x118BC8u;
    SET_GPR_U32(ctx, 31, 0x118BD0u);
    ctx->pc = 0x118BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118BC8u;
    // 0x118bcc: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x118BC8u, 0x118BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118BD0u;
label_118bd0:
    // 0x118bd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x118bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118bd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x118bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118bd8: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x118BD8u;
    SET_GPR_U32(ctx, 31, 0x118BE0u);
    ctx->pc = 0x118BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118BD8u;
    // 0x118bdc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x118BD8u, 0x118BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118BE0u;
label_118be0:
    // 0x118be0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x118be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x118be4: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x118be4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x118be8: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x118be8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x118bec: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x118becu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x118bf0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x118bf0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x118bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x118BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118BF4u;
        // 0x118bf8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118BFCu;
    // 0x118bfc: 0x0  nop
    ctx->pc = 0x118bfcu;
    // NOP
    // 0x118c00: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x118c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x118c04: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x118c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x118c08: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x118c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x118c0c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x118c0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118c10: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x118c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x118c14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x118c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118c18: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x118c18u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x118c1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x118c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118c20: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x118c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x118c24: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x118c24u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x118c28: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x118c28u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x118c2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x118c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118c30: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x118c30u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x118c34: 0xc046136  jal         func_1184D8
    ctx->pc = 0x118C34u;
    SET_GPR_U32(ctx, 31, 0x118C3Cu);
    ctx->pc = 0x118C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118C34u;
    // 0x118c38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184D8u, 0x118C34u, 0x118C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118C3Cu;
label_118c3c:
    // 0x118c3c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x118c3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x118c40: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x118c40u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x118c44: 0x46016034  c.lt.s      $f12, $f1
    ctx->pc = 0x118c44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x118c48: 0x0  nop
    ctx->pc = 0x118c48u;
    // NOP
    // 0x118c4c: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x118C4Cu;
    {
        const bool branch_taken_0x118c4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x118c4c) {
            ctx->pc = 0x118C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118C4Cu;
            // 0x118c50: 0xde020000  ld          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118C8Cu;
            goto label_118c8c;
        }
    }
    ctx->pc = 0x118C54u;
    // 0x118c54: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x118c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x118c58: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x118c58u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x118c5c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x118c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x118c60: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x118c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x118c64: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x118c64u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x118c68: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x118c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118c6c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x118c6cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x118c70: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x118c70u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x118c74: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x118c74u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x118c78: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x118c78u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x118c7c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x118c7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x118c80: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x118c80u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x118c84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x118C84u;
    {
        const bool branch_taken_0x118c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118C84u;
        // 0x118c88: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x118c84) {
            ctx->pc = 0x118C98u;
            goto label_118c98;
        }
    }
    ctx->pc = 0x118C8Cu;
label_118c8c:
    // 0x118c8c: 0xde030008  ld          $v1, 0x8($s0)
    ctx->pc = 0x118c8cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x118c90: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x118c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x118c94: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x118c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
label_118c98:
    // 0x118c98: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x118c98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x118c9c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x118c9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x118ca0: 0xc7818034  lwc1        $f1, -0x7FCC($gp)
    ctx->pc = 0x118ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x118ca4: 0x46156000  add.s       $f0, $f12, $f21
    ctx->pc = 0x118ca4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    // 0x118ca8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x118ca8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x118cac: 0x0  nop
    ctx->pc = 0x118cacu;
    // NOP
    // 0x118cb0: 0x4502001f  bc1fl       . + 4 + (0x1F << 2)
    ctx->pc = 0x118CB0u;
    {
        const bool branch_taken_0x118cb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x118cb0) {
            ctx->pc = 0x118CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118CB0u;
            // 0x118cb4: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x118D30u;
            goto label_118d30;
        }
    }
    ctx->pc = 0x118CB8u;
    // 0x118cb8: 0x460ca801  sub.s       $f0, $f21, $f12
    ctx->pc = 0x118cb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[12]);
    // 0x118cbc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x118cbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x118cc0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x118CC0u;
    {
        const bool branch_taken_0x118cc0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x118cc0) {
            ctx->pc = 0x118CD4u;
            goto label_118cd4;
        }
    }
    ctx->pc = 0x118CC8u;
    // 0x118cc8: 0x4616ad01  sub.s       $f20, $f21, $f22
    ctx->pc = 0x118cc8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
    // 0x118ccc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x118CCCu;
    {
        const bool branch_taken_0x118ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118CCCu;
        // 0x118cd0: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ccc) {
            ctx->pc = 0x118D1Cu;
            goto label_118d1c;
        }
    }
    ctx->pc = 0x118CD4u;
label_118cd4:
    // 0x118cd4: 0xc045bc8  jal         func_116F20
    ctx->pc = 0x118CD4u;
    SET_GPR_U32(ctx, 31, 0x118CDCu);
    ctx->pc = 0x116F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116F20u, 0x118CD4u, 0x118CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118CDCu;
label_118cdc:
    // 0x118cdc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x118cdcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x118ce0: 0xc045c8c  jal         func_117230
    ctx->pc = 0x118CE0u;
    SET_GPR_U32(ctx, 31, 0x118CE8u);
    ctx->pc = 0x118CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118CE0u;
    // 0x118ce4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x118CE0u, 0x118CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118CE8u;
label_118ce8:
    // 0x118ce8: 0x4616ab01  sub.s       $f12, $f21, $f22
    ctx->pc = 0x118ce8u;
    ctx->f[12] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
    // 0x118cec: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x118cecu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x118cf0: 0xc045c8c  jal         func_117230
    ctx->pc = 0x118CF0u;
    SET_GPR_U32(ctx, 31, 0x118CF8u);
    ctx->pc = 0x118CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118CF0u;
    // 0x118cf4: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x118CF0u, 0x118CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118CF8u;
label_118cf8:
    // 0x118cf8: 0x4616a302  mul.s       $f12, $f20, $f22
    ctx->pc = 0x118cf8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    // 0x118cfc: 0x0  nop
    ctx->pc = 0x118cfcu;
    // NOP
    // 0x118d00: 0x0  nop
    ctx->pc = 0x118d00u;
    // NOP
    // 0x118d04: 0x46150503  div.s       $f20, $f0, $f21
    ctx->pc = 0x118d04u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x118d08: 0xc045c8c  jal         func_117230
    ctx->pc = 0x118D08u;
    SET_GPR_U32(ctx, 31, 0x118D10u);
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x118D08u, 0x118D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118D10u;
label_118d10:
    // 0x118d10: 0x0  nop
    ctx->pc = 0x118d10u;
    // NOP
    // 0x118d14: 0x0  nop
    ctx->pc = 0x118d14u;
    // NOP
    // 0x118d18: 0x46150303  div.s       $f12, $f0, $f21
    ctx->pc = 0x118d18u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
label_118d1c:
    // 0x118d1c: 0xde220008  ld          $v0, 0x8($s1)
    ctx->pc = 0x118d1cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x118d20: 0xde230000  ld          $v1, 0x0($s1)
    ctx->pc = 0x118d20u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x118d24: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x118d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x118d28: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x118D28u;
    {
        const bool branch_taken_0x118d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118D28u;
        // 0x118d2c: 0xffa30010  sd          $v1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118d28) {
            ctx->pc = 0x118D7Cu;
            goto label_118d7c;
        }
    }
    ctx->pc = 0x118D30u;
label_118d30:
    // 0x118d30: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x118d30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x118d34: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x118d34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x118d38: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x118d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x118d3c: 0x46166301  sub.s       $f12, $f12, $f22
    ctx->pc = 0x118d3cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[22]);
    // 0x118d40: 0xc7948014  lwc1        $f20, -0x7FEC($gp)
    ctx->pc = 0x118d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x118d44: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x118d44u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x118d48: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x118d48u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x118d4c: 0xc603000c  lwc1        $f3, 0xC($s0)
    ctx->pc = 0x118d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x118d50: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x118d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118d54: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x118d54u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    // 0x118d58: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x118d58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x118d5c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x118d5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x118d60: 0xe7a20018  swc1        $f2, 0x18($sp)
    ctx->pc = 0x118d60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x118d64: 0xc0805be  jal         func_2016F8
    ctx->pc = 0x118D64u;
    SET_GPR_U32(ctx, 31, 0x118D6Cu);
    ctx->pc = 0x118D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118D64u;
    // 0x118d68: 0xe7a3001c  swc1        $f3, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2016F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2016F8u, 0x118D64u, 0x118D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118D6Cu;
label_118d6c:
    // 0x118d6c: 0x4614b302  mul.s       $f12, $f22, $f20
    ctx->pc = 0x118d6cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x118d70: 0xc0805be  jal         func_2016F8
    ctx->pc = 0x118D70u;
    SET_GPR_U32(ctx, 31, 0x118D78u);
    ctx->pc = 0x118D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118D70u;
    // 0x118d74: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2016F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2016F8u, 0x118D70u, 0x118D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118D78u;
label_118d78:
    // 0x118d78: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x118d78u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_118d7c:
    // 0x118d7c: 0xc7a60000  lwc1        $f6, 0x0($sp)
    ctx->pc = 0x118d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x118d80: 0xc7a70010  lwc1        $f7, 0x10($sp)
    ctx->pc = 0x118d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x118d84: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x118d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x118d88: 0x4606a182  mul.s       $f6, $f20, $f6
    ctx->pc = 0x118d88u;
    ctx->f[6] = FPU_MUL_S(ctx->f[20], ctx->f[6]);
    // 0x118d8c: 0xc7a50014  lwc1        $f5, 0x14($sp)
    ctx->pc = 0x118d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x118d90: 0x460761c2  mul.s       $f7, $f12, $f7
    ctx->pc = 0x118d90u;
    ctx->f[7] = FPU_MUL_S(ctx->f[12], ctx->f[7]);
    // 0x118d94: 0xc7a30008  lwc1        $f3, 0x8($sp)
    ctx->pc = 0x118d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x118d98: 0x4604a102  mul.s       $f4, $f20, $f4
    ctx->pc = 0x118d98u;
    ctx->f[4] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x118d9c: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x118d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x118da0: 0x46056142  mul.s       $f5, $f12, $f5
    ctx->pc = 0x118da0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[12], ctx->f[5]);
    // 0x118da4: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x118da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x118da8: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x118da8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x118dac: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x118dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118db0: 0x46026082  mul.s       $f2, $f12, $f2
    ctx->pc = 0x118db0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x118db4: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x118db4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x118db8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x118db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x118dbc: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x118dbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x118dc0: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x118dc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x118dc4: 0x46073180  add.s       $f6, $f6, $f7
    ctx->pc = 0x118dc4u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[7]);
    // 0x118dc8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x118dc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x118dcc: 0x46052100  add.s       $f4, $f4, $f5
    ctx->pc = 0x118dccu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
    // 0x118dd0: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x118dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x118dd4: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x118dd4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x118dd8: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x118dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x118ddc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x118ddcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x118de0: 0xe6460000  swc1        $f6, 0x0($s2)
    ctx->pc = 0x118de0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x118de4: 0xe6440004  swc1        $f4, 0x4($s2)
    ctx->pc = 0x118de4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x118de8: 0xe6430008  swc1        $f3, 0x8($s2)
    ctx->pc = 0x118de8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x118dec: 0xe641000c  swc1        $f1, 0xC($s2)
    ctx->pc = 0x118decu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x118df0: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x118df0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x118df4: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x118df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x118df8: 0x3e00008  jr          $ra
    ctx->pc = 0x118DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118DF8u;
        // 0x118dfc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118E00u;
}
