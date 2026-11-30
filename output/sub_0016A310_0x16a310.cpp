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

// Function: sub_0016A310
// Address: 0x16a310 - 0x16a3c0
void sub_0016A310_0x16a310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A310_0x16a310");
#endif

    switch (ctx->pc) {
        case 0x16a330u: goto label_16a330;
        case 0x16a340u: goto label_16a340;
        case 0x16a380u: goto label_16a380;
        case 0x16a388u: goto label_16a388;
        case 0x16a390u: goto label_16a390;
        default: break;
    }

    ctx->pc = 0x16a310u;

    // 0x16a310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16a310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16a314: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16a314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16a318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16a318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16a31c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16a31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16a320: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16a320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a324: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x16a324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16a328: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x16A328u;
    SET_GPR_U32(ctx, 31, 0x16A330u);
    ctx->pc = 0x16A32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A328u;
    // 0x16a32c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x16A328u, 0x16A330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A330u;
label_16a330:
    // 0x16a330: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x16a330u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x16a334: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x16a334u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x16a338: 0xc074f54  jal         func_1D3D50
    ctx->pc = 0x16A338u;
    SET_GPR_U32(ctx, 31, 0x16A340u);
    ctx->pc = 0x16A33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A338u;
    // 0x16a33c: 0xae22026c  sw          $v0, 0x26C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 620), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D50u, 0x16A338u, 0x16A340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A340u;
label_16a340:
    // 0x16a340: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x16A340u;
    {
        const bool branch_taken_0x16a340 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A340u;
        // 0x16a344: 0xe62000f0  swc1        $f0, 0xF0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 240), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a340) {
            ctx->pc = 0x16A3A8u;
            goto label_16a3a8;
        }
    }
    ctx->pc = 0x16A348u;
    // 0x16a348: 0xc62100f0  lwc1        $f1, 0xF0($s1)
    ctx->pc = 0x16a348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16a34c: 0xc62000f4  lwc1        $f0, 0xF4($s1)
    ctx->pc = 0x16a34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a350: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x16a350u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a354: 0x0  nop
    ctx->pc = 0x16a354u;
    // NOP
    // 0x16a358: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x16A358u;
    {
        const bool branch_taken_0x16a358 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16a358) {
            ctx->pc = 0x16A3A8u;
            goto label_16a3a8;
        }
    }
    ctx->pc = 0x16A360u;
    // 0x16a360: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16a360u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16a364: 0x0  nop
    ctx->pc = 0x16a364u;
    // NOP
    // 0x16a368: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x16a368u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16a36c: 0x0  nop
    ctx->pc = 0x16a36cu;
    // NOP
    // 0x16a370: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x16A370u;
    {
        const bool branch_taken_0x16a370 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16A374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A370u;
        // 0x16a374: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a370) {
            ctx->pc = 0x16A388u;
            goto label_16a388;
        }
    }
    ctx->pc = 0x16A378u;
    // 0x16a378: 0xc0504c0  jal         func_141300
    ctx->pc = 0x16A378u;
    SET_GPR_U32(ctx, 31, 0x16A380u);
    ctx->pc = 0x16A37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A378u;
    // 0x16a37c: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x16A378u, 0x16A380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A380u;
label_16a380:
    // 0x16a380: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16A380u;
    {
        const bool branch_taken_0x16a380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A380u;
        // 0x16a384: 0xc62100f4  lwc1        $f1, 0xF4($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a380) {
            ctx->pc = 0x16A394u;
            goto label_16a394;
        }
    }
    ctx->pc = 0x16A388u;
label_16a388:
    // 0x16a388: 0xc0504c0  jal         func_141300
    ctx->pc = 0x16A388u;
    SET_GPR_U32(ctx, 31, 0x16A390u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x16A388u, 0x16A390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A390u;
label_16a390:
    // 0x16a390: 0xc62100f4  lwc1        $f1, 0xF4($s1)
    ctx->pc = 0x16a390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_16a394:
    // 0x16a394: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16a394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16a398: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16a398u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16a39c: 0x0  nop
    ctx->pc = 0x16a39cu;
    // NOP
    // 0x16a3a0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x16a3a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x16a3a4: 0xe62000f4  swc1        $f0, 0xF4($s1)
    ctx->pc = 0x16a3a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 244), bits); }
label_16a3a8:
    // 0x16a3a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16a3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16a3ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16a3acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16a3b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16a3b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x16A3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A3B4u;
        // 0x16a3b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A3BCu;
    // 0x16a3bc: 0x0  nop
    ctx->pc = 0x16a3bcu;
    // NOP
    ctx->pc = 0x16a3c0u;
}
