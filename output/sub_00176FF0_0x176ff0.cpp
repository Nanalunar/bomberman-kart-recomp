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

// Function: sub_00176FF0
// Address: 0x176ff0 - 0x177100
void sub_00176FF0_0x176ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176FF0_0x176ff0");
#endif

    switch (ctx->pc) {
        case 0x177054u: goto label_177054;
        case 0x177064u: goto label_177064;
        case 0x17706cu: goto label_17706c;
        case 0x1770c8u: goto label_1770c8;
        default: break;
    }

    ctx->pc = 0x176ff0u;

    // 0x176ff0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x176ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x176ff4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x176ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x176ff8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x176ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x176ffc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x176ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x177000: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x177000u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177004: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x177004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x177008: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x177008u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17700c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x17700cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x177010: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x177010u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177014: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x177014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x177018: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x177018u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17701c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x17701cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x177020: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x177020u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177024: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x177024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x177028: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x177028u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17702c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17702cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x177030: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x177030u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177034: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x177034u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x177038: 0x8f9091e0  lw          $s0, -0x6E20($gp)
    ctx->pc = 0x177038u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x17703c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x17703Cu;
    {
        const bool branch_taken_0x17703c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x177040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17703Cu;
        // 0x177040: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17703c) {
            ctx->pc = 0x1770A8u;
            goto label_1770a8;
        }
    }
    ctx->pc = 0x177044u;
    // 0x177044: 0xa2c3c  dsll32      $a1, $t2, 16
    ctx->pc = 0x177044u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) << (32 + 16));
    // 0x177048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x177048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17704c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x17704Cu;
    SET_GPR_U32(ctx, 31, 0x177054u);
    ctx->pc = 0x177050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17704Cu;
    // 0x177050: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x17704Cu, 0x177054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177054u;
label_177054:
    // 0x177054: 0x172c3c  dsll32      $a1, $s7, 16
    ctx->pc = 0x177054u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) << (32 + 16));
    // 0x177058: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x177058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17705c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x17705Cu;
    SET_GPR_U32(ctx, 31, 0x177064u);
    ctx->pc = 0x177060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17705Cu;
    // 0x177060: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x17705Cu, 0x177064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177064u;
label_177064:
    // 0x177064: 0xc050acc  jal         func_142B30
    ctx->pc = 0x177064u;
    SET_GPR_U32(ctx, 31, 0x17706Cu);
    ctx->pc = 0x177068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177064u;
    // 0x177068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x177064u, 0x17706Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17706Cu;
label_17706c:
    // 0x17706c: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x17706cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x177070: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x177070u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x177074: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x177074u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x177078: 0xaf8291d8  sw          $v0, -0x6E28($gp)
    ctx->pc = 0x177078u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 2));
    // 0x17707c: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x17707cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x177080: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x177080u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x177084: 0x2822021  addu        $a0, $s4, $v0
    ctx->pc = 0x177084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x177088: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x177088u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x17708c: 0x4a43c  dsll32      $s4, $a0, 16
    ctx->pc = 0x17708cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) << (32 + 16));
    // 0x177090: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x177090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x177094: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x177094u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x177098: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x177098u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17709c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x17709cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1770a0: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1770a0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1770a4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1770a4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_1770a8:
    // 0x1770a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1770a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1770ac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1770acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1770b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1770b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1770b4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1770b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1770b8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1770b8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1770bc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1770bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1770c0: 0xc05da34  jal         func_1768D0
    ctx->pc = 0x1770C0u;
    SET_GPR_U32(ctx, 31, 0x1770C8u);
    ctx->pc = 0x1770C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1770C0u;
    // 0x1770c4: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1768D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1768D0u, 0x1770C0u, 0x1770C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1770C8u;
label_1770c8:
    // 0x1770c8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1770c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1770cc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1770ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1770d0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1770d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1770d4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1770d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1770d8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1770d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1770dc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1770dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1770e0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1770e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1770e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1770e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1770e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1770e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1770ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1770ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1770f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1770F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1770F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1770F0u;
        // 0x1770f4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1770F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1770F8u;
    // 0x1770f8: 0x0  nop
    ctx->pc = 0x1770f8u;
    // NOP
    // 0x1770fc: 0x0  nop
    ctx->pc = 0x1770fcu;
    // NOP
    ctx->pc = 0x177100u;
}
