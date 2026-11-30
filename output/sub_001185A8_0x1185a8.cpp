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

// Function: sub_001185A8
// Address: 0x1185a8 - 0x118658
void sub_001185A8_0x1185a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001185A8_0x1185a8");
#endif

    switch (ctx->pc) {
        case 0x1185d4u: goto label_1185d4;
        case 0x1185e8u: goto label_1185e8;
        case 0x118600u: goto label_118600;
        case 0x118630u: goto label_118630;
        case 0x118640u: goto label_118640;
        default: break;
    }

    ctx->pc = 0x1185a8u;

    // 0x1185a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1185a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1185ac: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1185acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1185b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1185b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1185b4: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x1185b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1185b8: 0x46006502  mul.s       $f20, $f12, $f0
    ctx->pc = 0x1185b8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1185bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1185bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1185c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1185c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1185c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1185c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1185c8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1185c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1185cc: 0xc045c8c  jal         func_117230
    ctx->pc = 0x1185CCu;
    SET_GPR_U32(ctx, 31, 0x1185D4u);
    ctx->pc = 0x1185D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1185CCu;
    // 0x1185d0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x1185CCu, 0x1185D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1185D4u;
label_1185d4:
    // 0x1185d4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1185d4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1185d8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1185d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1185dc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1185dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1185e0: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1185E0u;
    SET_GPR_U32(ctx, 31, 0x1185E8u);
    ctx->pc = 0x1185E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1185E0u;
    // 0x1185e4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1185E0u, 0x1185E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1185E8u;
label_1185e8:
    // 0x1185e8: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1185e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x1185ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1185ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1185f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1185f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1185f4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1185f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1185f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1185F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1185FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1185F8u;
        // 0x1185fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1185F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118600u;
label_118600:
    // 0x118600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x118600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x118604: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x118604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x118608: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x118608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11860c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x11860cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x118610: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x118610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x118614: 0x46006502  mul.s       $f20, $f12, $f0
    ctx->pc = 0x118614u;
    ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x118618: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x118618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11861c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11861cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x118620: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x118620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x118624: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x118624u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x118628: 0xc045c8c  jal         func_117230
    ctx->pc = 0x118628u;
    SET_GPR_U32(ctx, 31, 0x118630u);
    ctx->pc = 0x11862Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118628u;
    // 0x11862c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x118628u, 0x118630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118630u;
label_118630:
    // 0x118630: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x118630u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x118634: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x118634u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x118638: 0xc045c4c  jal         func_117130
    ctx->pc = 0x118638u;
    SET_GPR_U32(ctx, 31, 0x118640u);
    ctx->pc = 0x11863Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118638u;
    // 0x11863c: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x118638u, 0x118640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118640u;
label_118640:
    // 0x118640: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x118640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x118644: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x118644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x118648: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x118648u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11864c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x11864cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x118650: 0x3e00008  jr          $ra
    ctx->pc = 0x118650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118650u;
        // 0x118654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118658u;
}
