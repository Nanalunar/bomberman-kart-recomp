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

// Function: sub_00117760
// Address: 0x117760 - 0x1177e0
void sub_00117760_0x117760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117760_0x117760");
#endif

    switch (ctx->pc) {
        case 0x117780u: goto label_117780;
        case 0x11778cu: goto label_11778c;
        default: break;
    }

    ctx->pc = 0x117760u;

    // 0x117760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x117760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x117764: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x117764u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x117768: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x117768u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x11776c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11776cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117770: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x117770u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x117774: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x117774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x117778: 0xc045c8c  jal         func_117230
    ctx->pc = 0x117778u;
    SET_GPR_U32(ctx, 31, 0x117780u);
    ctx->pc = 0x11777Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117778u;
    // 0x11777c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x117778u, 0x117780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117780u;
label_117780:
    // 0x117780: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x117780u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x117784: 0xc045c4c  jal         func_117130
    ctx->pc = 0x117784u;
    SET_GPR_U32(ctx, 31, 0x11778Cu);
    ctx->pc = 0x117788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117784u;
    // 0x117788: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x117784u, 0x11778Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11778Cu;
label_11778c:
    // 0x11778c: 0x4600a847  neg.s       $f1, $f21
    ctx->pc = 0x11778cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[21]);
    // 0x117790: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x117790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x117794: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x117794u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x117798: 0xe6150004  swc1        $f21, 0x4($s0)
    ctx->pc = 0x117798u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x11779c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x11779cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x1177a0: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x1177a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x1177a4: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x1177a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x1177a8: 0xe6020028  swc1        $f2, 0x28($s0)
    ctx->pc = 0x1177a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x1177ac: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1177acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1177b0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1177b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1177b4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1177b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1177b8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x1177b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x1177bc: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x1177bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x1177c0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x1177c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x1177c4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x1177c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x1177c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1177c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1177cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1177ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1177d0: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x1177d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1177d4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x1177d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1177d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1177D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1177DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1177D8u;
        // 0x1177dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1177D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1177E0u;
}
