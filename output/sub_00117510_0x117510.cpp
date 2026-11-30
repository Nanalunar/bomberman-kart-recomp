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

// Function: sub_00117510
// Address: 0x117510 - 0x117590
void sub_00117510_0x117510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117510_0x117510");
#endif

    switch (ctx->pc) {
        case 0x117530u: goto label_117530;
        case 0x11753cu: goto label_11753c;
        default: break;
    }

    ctx->pc = 0x117510u;

    // 0x117510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x117510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x117514: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x117514u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x117518: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x117518u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x11751c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11751cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117520: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x117520u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x117524: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x117524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x117528: 0xc045c8c  jal         func_117230
    ctx->pc = 0x117528u;
    SET_GPR_U32(ctx, 31, 0x117530u);
    ctx->pc = 0x11752Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117528u;
    // 0x11752c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x117528u, 0x117530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117530u;
label_117530:
    // 0x117530: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x117530u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x117534: 0xc045c4c  jal         func_117130
    ctx->pc = 0x117534u;
    SET_GPR_U32(ctx, 31, 0x11753Cu);
    ctx->pc = 0x117538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117534u;
    // 0x117538: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x117534u, 0x11753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11753Cu;
label_11753c:
    // 0x11753c: 0x4600a887  neg.s       $f2, $f21
    ctx->pc = 0x11753cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[21]);
    // 0x117540: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x117540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x117544: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x117544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x117548: 0xe6150018  swc1        $f21, 0x18($s0)
    ctx->pc = 0x117548u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x11754c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x11754cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x117550: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x117550u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x117554: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x117554u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x117558: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x117558u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x11755c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x11755cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x117560: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x117560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x117564: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x117564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x117568: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x117568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x11756c: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x11756cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x117570: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x117570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x117574: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x117574u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x117578: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x117578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11757c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11757cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117580: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x117580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x117584: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x117584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x117588: 0x3e00008  jr          $ra
    ctx->pc = 0x117588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117588u;
        // 0x11758c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117590u;
}
