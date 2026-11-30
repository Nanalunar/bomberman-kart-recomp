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

// Function: sub_00117468
// Address: 0x117468 - 0x117510
void sub_00117468_0x117468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117468_0x117468");
#endif

    switch (ctx->pc) {
        case 0x1174acu: goto label_1174ac;
        case 0x1174b8u: goto label_1174b8;
        default: break;
    }

    ctx->pc = 0x117468u;

    // 0x117468: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x117468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11746c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x11746cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x117470: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x117470u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x117474: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x117474u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x117478: 0x4485a000  mtc1        $a1, $f20
    ctx->pc = 0x117478u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x11747c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x11747cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x117480: 0xc7818010  lwc1        $f1, -0x7FF0($gp)
    ctx->pc = 0x117480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x117484: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x117484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x117488: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x117488u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11748c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11748cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117490: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x117490u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x117494: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x117494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117498: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x117498u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x11749c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11749cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1174a0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1174a0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1174a4: 0xc045c8c  jal         func_117230
    ctx->pc = 0x1174A4u;
    SET_GPR_U32(ctx, 31, 0x1174ACu);
    ctx->pc = 0x1174A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1174A4u;
    // 0x1174a8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x1174A4u, 0x1174ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1174ACu;
label_1174ac:
    // 0x1174ac: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1174acu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1174b0: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1174B0u;
    SET_GPR_U32(ctx, 31, 0x1174B8u);
    ctx->pc = 0x1174B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1174B0u;
    // 0x1174b4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1174B0u, 0x1174B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1174B8u;
label_1174b8:
    // 0x1174b8: 0x4600a887  neg.s       $f2, $f21
    ctx->pc = 0x1174b8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[21]);
    // 0x1174bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1174bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1174c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1174c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1174c4: 0xe6150018  swc1        $f21, 0x18($s0)
    ctx->pc = 0x1174c4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x1174c8: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x1174c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x1174cc: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x1174ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1174d0: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x1174d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x1174d4: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x1174d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x1174d8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1174d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1174dc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1174dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1174e0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1174e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1174e4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1174e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x1174e8: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x1174e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x1174ec: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x1174ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x1174f0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x1174f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x1174f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1174f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1174f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1174f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1174fc: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x1174fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x117500: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x117500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x117504: 0x3e00008  jr          $ra
    ctx->pc = 0x117504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117504u;
        // 0x117508: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11750Cu;
    // 0x11750c: 0x0  nop
    ctx->pc = 0x11750cu;
    // NOP
    ctx->pc = 0x117510u;
}
