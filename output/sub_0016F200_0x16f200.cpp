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

// Function: sub_0016F200
// Address: 0x16f200 - 0x16f320
void sub_0016F200_0x16f200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F200_0x16f200");
#endif

    switch (ctx->pc) {
        case 0x16f268u: goto label_16f268;
        case 0x16f274u: goto label_16f274;
        case 0x16f27cu: goto label_16f27c;
        case 0x16f2e0u: goto label_16f2e0;
        default: break;
    }

    ctx->pc = 0x16f200u;

    // 0x16f200: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x16f200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x16f204: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x16f204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x16f208: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x16f208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x16f20c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x16f20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x16f210: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x16f210u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f214: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x16f214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x16f218: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x16f218u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f21c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x16f21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x16f220: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x16f220u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f224: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x16f224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x16f228: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x16f228u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f22c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x16f22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x16f230: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x16f230u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f234: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x16f234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x16f238: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16f238u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f23c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x16f23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x16f240: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16f240u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f244: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x16f244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x16f248: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x16f248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f24c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x16f24cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x16f250: 0x8f9091e0  lw          $s0, -0x6E20($gp)
    ctx->pc = 0x16f250u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x16f254: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x16F254u;
    {
        const bool branch_taken_0x16f254 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F254u;
        // 0x16f258: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f254) {
            ctx->pc = 0x16F2B8u;
            goto label_16f2b8;
        }
    }
    ctx->pc = 0x16F25Cu;
    // 0x16f25c: 0x87a500b0  lh          $a1, 0xB0($sp)
    ctx->pc = 0x16f25cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x16f260: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16F260u;
    SET_GPR_U32(ctx, 31, 0x16F268u);
    ctx->pc = 0x16F264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F260u;
    // 0x16f264: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16F260u, 0x16F268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F268u;
label_16f268:
    // 0x16f268: 0x87a500b8  lh          $a1, 0xB8($sp)
    ctx->pc = 0x16f268u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x16f26c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16F26Cu;
    SET_GPR_U32(ctx, 31, 0x16F274u);
    ctx->pc = 0x16F270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F26Cu;
    // 0x16f270: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16F26Cu, 0x16F274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F274u;
label_16f274:
    // 0x16f274: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16F274u;
    SET_GPR_U32(ctx, 31, 0x16F27Cu);
    ctx->pc = 0x16F278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F274u;
    // 0x16f278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16F274u, 0x16F27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F27Cu;
label_16f27c:
    // 0x16f27c: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x16f27cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16f280: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x16f280u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x16f284: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x16f284u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x16f288: 0xaf8291d8  sw          $v0, -0x6E28($gp)
    ctx->pc = 0x16f288u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 2));
    // 0x16f28c: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x16f28cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x16f290: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f290u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f294: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x16f294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x16f298: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x16f298u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x16f29c: 0x49c3c  dsll32      $s3, $a0, 16
    ctx->pc = 0x16f29cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) << (32 + 16));
    // 0x16f2a0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16f2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f2a4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x16f2a4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x16f2a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f2a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f2ac: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x16f2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x16f2b0: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x16f2b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f2b4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x16f2b4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_16f2b8:
    // 0x16f2b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16f2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f2bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16f2bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f2c0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16f2c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f2c4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x16f2c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f2c8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x16f2c8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x16f2cc: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x16f2ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f2d0: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x16f2d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f2d4: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x16f2d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f2d8: 0xc05bb10  jal         func_16EC40
    ctx->pc = 0x16F2D8u;
    SET_GPR_U32(ctx, 31, 0x16F2E0u);
    ctx->pc = 0x16F2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F2D8u;
    // 0x16f2dc: 0x3c0582d  daddu       $t3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EC40u, 0x16F2D8u, 0x16F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F2E0u;
label_16f2e0:
    // 0x16f2e0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x16f2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x16f2e4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x16f2e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16f2e8: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x16f2e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x16f2ec: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x16f2ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16f2f0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x16f2f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16f2f4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x16f2f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16f2f8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x16f2f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16f2fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x16f2fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16f300: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x16f300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16f304: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x16f304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f308: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x16f308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f30c: 0x3e00008  jr          $ra
    ctx->pc = 0x16F30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F30Cu;
        // 0x16f310: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F314u;
    // 0x16f314: 0x0  nop
    ctx->pc = 0x16f314u;
    // NOP
    // 0x16f318: 0x0  nop
    ctx->pc = 0x16f318u;
    // NOP
    // 0x16f31c: 0x0  nop
    ctx->pc = 0x16f31cu;
    // NOP
    ctx->pc = 0x16f320u;
}
