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

// Function: sub_00189420
// Address: 0x189420 - 0x189530
void sub_00189420_0x189420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189420_0x189420");
#endif

    switch (ctx->pc) {
        case 0x189468u: goto label_189468;
        case 0x18947cu: goto label_18947c;
        case 0x189484u: goto label_189484;
        case 0x189490u: goto label_189490;
        case 0x18949cu: goto label_18949c;
        case 0x1894a8u: goto label_1894a8;
        case 0x1894b4u: goto label_1894b4;
        case 0x1894c0u: goto label_1894c0;
        default: break;
    }

    ctx->pc = 0x189420u;

    // 0x189420: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x189420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x189424: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x189424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x189428: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x189428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18942c: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18942cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x189430: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x189430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x189434: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x189434u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x189438: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x189438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18943c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18943cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189440: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x189440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x189444: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x189444u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189448: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x189448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18944c: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18944cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x189450: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x189450u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x189454: 0x24849350  addiu       $a0, $a0, -0x6CB0
    ctx->pc = 0x189454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939472));
    // 0x189458: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x189458u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18945c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18945cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189460: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x189460u;
    SET_GPR_U32(ctx, 31, 0x189468u);
    ctx->pc = 0x189464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189460u;
    // 0x189464: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x189460u, 0x189468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189468u;
label_189468:
    // 0x189468: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x189468u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18946c: 0x12200026  beqz        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x18946Cu;
    {
        const bool branch_taken_0x18946c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x18946c) {
            ctx->pc = 0x189508u;
            goto label_189508;
        }
    }
    ctx->pc = 0x189474u;
    // 0x189474: 0xc051a90  jal         func_146A40
    ctx->pc = 0x189474u;
    SET_GPR_U32(ctx, 31, 0x18947Cu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x189474u, 0x18947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18947Cu;
label_18947c:
    // 0x18947c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18947Cu;
    SET_GPR_U32(ctx, 31, 0x189484u);
    ctx->pc = 0x189480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18947Cu;
    // 0x189480: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18947Cu, 0x189484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189484u;
label_189484:
    // 0x189484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x189484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189488: 0xc06248c  jal         func_189230
    ctx->pc = 0x189488u;
    SET_GPR_U32(ctx, 31, 0x189490u);
    ctx->pc = 0x18948Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189488u;
    // 0x18948c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189230u, 0x189488u, 0x189490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189490u;
label_189490:
    // 0x189490: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x189490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x189494: 0xc0599dc  jal         func_166770
    ctx->pc = 0x189494u;
    SET_GPR_U32(ctx, 31, 0x18949Cu);
    ctx->pc = 0x189498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189494u;
    // 0x189498: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x189494u, 0x18949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18949Cu;
label_18949c:
    // 0x18949c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x18949cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1894a0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1894A0u;
    SET_GPR_U32(ctx, 31, 0x1894A8u);
    ctx->pc = 0x1894A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1894A0u;
    // 0x1894a4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1894A0u, 0x1894A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1894A8u;
label_1894a8:
    // 0x1894a8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1894a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1894ac: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1894ACu;
    SET_GPR_U32(ctx, 31, 0x1894B4u);
    ctx->pc = 0x1894B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1894ACu;
    // 0x1894b0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1894ACu, 0x1894B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1894B4u;
label_1894b4:
    // 0x1894b4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1894b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x1894b8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1894B8u;
    SET_GPR_U32(ctx, 31, 0x1894C0u);
    ctx->pc = 0x1894BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1894B8u;
    // 0x1894bc: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1894B8u, 0x1894C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1894C0u;
label_1894c0:
    // 0x1894c0: 0x3c034110  lui         $v1, 0x4110
    ctx->pc = 0x1894c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16656 << 16));
    // 0x1894c4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x1894c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x1894c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1894c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1894cc: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1894ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1894d0: 0xa2240010  sb          $a0, 0x10($s1)
    ctx->pc = 0x1894d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1894d4: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x1894d4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1894d8: 0xa2240011  sb          $a0, 0x11($s1)
    ctx->pc = 0x1894d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 17), (uint8_t)GPR_U32(ctx, 4));
    // 0x1894dc: 0xa2240012  sb          $a0, 0x12($s1)
    ctx->pc = 0x1894dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 18), (uint8_t)GPR_U32(ctx, 4));
    // 0x1894e0: 0xa2240013  sb          $a0, 0x13($s1)
    ctx->pc = 0x1894e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 19), (uint8_t)GPR_U32(ctx, 4));
    // 0x1894e4: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x1894e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x1894e8: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x1894e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x1894ec: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x1894ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x1894f0: 0x7a630000  lq          $v1, 0x0($s3)
    ctx->pc = 0x1894f0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1894f4: 0x7e230020  sq          $v1, 0x20($s1)
    ctx->pc = 0x1894f4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 3));
    // 0x1894f8: 0x7a430000  lq          $v1, 0x0($s2)
    ctx->pc = 0x1894f8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1894fc: 0x7e230030  sq          $v1, 0x30($s1)
    ctx->pc = 0x1894fcu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 3));
    // 0x189500: 0xa6200050  sh          $zero, 0x50($s1)
    ctx->pc = 0x189500u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 80), (uint16_t)GPR_U32(ctx, 0));
    // 0x189504: 0xa6200052  sh          $zero, 0x52($s1)
    ctx->pc = 0x189504u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 82), (uint16_t)GPR_U32(ctx, 0));
label_189508:
    // 0x189508: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x189508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18950c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18950cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x189510: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x189510u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x189514: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x189514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x189518: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x189518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18951c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18951cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189520: 0x3e00008  jr          $ra
    ctx->pc = 0x189520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189520u;
        // 0x189524: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189528u;
    // 0x189528: 0x0  nop
    ctx->pc = 0x189528u;
    // NOP
    // 0x18952c: 0x0  nop
    ctx->pc = 0x18952cu;
    // NOP
    ctx->pc = 0x189530u;
}
