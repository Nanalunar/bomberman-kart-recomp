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

// Function: sub_001777A0
// Address: 0x1777a0 - 0x1778b0
void sub_001777A0_0x1777a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001777A0_0x1777a0");
#endif

    switch (ctx->pc) {
        case 0x177804u: goto label_177804;
        case 0x177814u: goto label_177814;
        case 0x17781cu: goto label_17781c;
        case 0x177878u: goto label_177878;
        default: break;
    }

    ctx->pc = 0x1777a0u;

    // 0x1777a0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1777a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1777a4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1777a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1777a8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1777a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1777ac: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1777acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1777b0: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x1777b0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1777b4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1777b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1777b8: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x1777b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1777bc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1777bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1777c0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1777c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1777c4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1777c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1777c8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1777c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1777cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1777ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1777d0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1777d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1777d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1777d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1777d8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1777d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1777dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1777dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1777e0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1777e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1777e4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1777e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1777e8: 0x8f9091e0  lw          $s0, -0x6E20($gp)
    ctx->pc = 0x1777e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x1777ec: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1777ECu;
    {
        const bool branch_taken_0x1777ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1777F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1777ECu;
        // 0x1777f0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1777ec) {
            ctx->pc = 0x177858u;
            goto label_177858;
        }
    }
    ctx->pc = 0x1777F4u;
    // 0x1777f4: 0xa2c3c  dsll32      $a1, $t2, 16
    ctx->pc = 0x1777f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) << (32 + 16));
    // 0x1777f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1777f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1777fc: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1777FCu;
    SET_GPR_U32(ctx, 31, 0x177804u);
    ctx->pc = 0x177800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1777FCu;
    // 0x177800: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1777FCu, 0x177804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177804u;
label_177804:
    // 0x177804: 0x172c3c  dsll32      $a1, $s7, 16
    ctx->pc = 0x177804u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) << (32 + 16));
    // 0x177808: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x177808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17780c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x17780Cu;
    SET_GPR_U32(ctx, 31, 0x177814u);
    ctx->pc = 0x177810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17780Cu;
    // 0x177810: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x17780Cu, 0x177814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177814u;
label_177814:
    // 0x177814: 0xc050acc  jal         func_142B30
    ctx->pc = 0x177814u;
    SET_GPR_U32(ctx, 31, 0x17781Cu);
    ctx->pc = 0x177818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177814u;
    // 0x177818: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x177814u, 0x17781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17781Cu;
label_17781c:
    // 0x17781c: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x17781cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x177820: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x177820u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x177824: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x177824u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x177828: 0xaf8291d8  sw          $v0, -0x6E28($gp)
    ctx->pc = 0x177828u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 2));
    // 0x17782c: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x17782cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x177830: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x177830u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x177834: 0x2822021  addu        $a0, $s4, $v0
    ctx->pc = 0x177834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x177838: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x177838u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x17783c: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x17783cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x177840: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x177840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x177844: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x177844u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x177848: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x177848u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17784c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x17784cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x177850: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x177850u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x177854: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x177854u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_177858:
    // 0x177858: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x177858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17785c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x17785cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177860: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x177860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177864: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x177864u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177868: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x177868u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x17786c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x17786cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177870: 0xc05dc40  jal         func_177100
    ctx->pc = 0x177870u;
    SET_GPR_U32(ctx, 31, 0x177878u);
    ctx->pc = 0x177874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177870u;
    // 0x177874: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177100u, 0x177870u, 0x177878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177878u;
label_177878:
    // 0x177878: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x177878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x17787c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x17787cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x177880: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x177880u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x177884: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x177884u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x177888: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x177888u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17788c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x17788cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x177890: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x177890u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x177894: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x177894u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x177898: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x177898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17789c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17789cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1778a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1778A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1778A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1778A0u;
        // 0x1778a4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1778A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1778A8u;
    // 0x1778a8: 0x0  nop
    ctx->pc = 0x1778a8u;
    // NOP
    // 0x1778ac: 0x0  nop
    ctx->pc = 0x1778acu;
    // NOP
    ctx->pc = 0x1778b0u;
}
