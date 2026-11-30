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

// Function: sub_00117638
// Address: 0x117638 - 0x1176b8
void sub_00117638_0x117638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117638_0x117638");
#endif

    switch (ctx->pc) {
        case 0x117658u: goto label_117658;
        case 0x117664u: goto label_117664;
        default: break;
    }

    ctx->pc = 0x117638u;

    // 0x117638: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x117638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11763c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x11763cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x117640: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x117640u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x117644: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x117644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117648: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x117648u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x11764c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11764cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x117650: 0xc045c8c  jal         func_117230
    ctx->pc = 0x117650u;
    SET_GPR_U32(ctx, 31, 0x117658u);
    ctx->pc = 0x117654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117650u;
    // 0x117654: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x117650u, 0x117658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117658u;
label_117658:
    // 0x117658: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x117658u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x11765c: 0xc045c4c  jal         func_117130
    ctx->pc = 0x11765Cu;
    SET_GPR_U32(ctx, 31, 0x117664u);
    ctx->pc = 0x117660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11765Cu;
    // 0x117660: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x11765Cu, 0x117664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117664u;
label_117664:
    // 0x117664: 0x4600a887  neg.s       $f2, $f21
    ctx->pc = 0x117664u;
    ctx->f[2] = FPU_NEG_S(ctx->f[21]);
    // 0x117668: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x117668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11766c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11766cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x117670: 0xe6150020  swc1        $f21, 0x20($s0)
    ctx->pc = 0x117670u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x117674: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x117674u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x117678: 0xe6020008  swc1        $f2, 0x8($s0)
    ctx->pc = 0x117678u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x11767c: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x11767cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x117680: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x117680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x117684: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x117684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x117688: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x117688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x11768c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x11768cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x117690: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x117690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x117694: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x117694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x117698: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x117698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x11769c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x11769cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x1176a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1176a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1176a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1176a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1176a8: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x1176a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1176ac: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1176acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1176b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1176B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1176B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1176B0u;
        // 0x1176b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1176B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1176B8u;
}
