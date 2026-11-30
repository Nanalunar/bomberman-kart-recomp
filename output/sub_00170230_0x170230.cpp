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

// Function: sub_00170230
// Address: 0x170230 - 0x170290
void sub_00170230_0x170230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170230_0x170230");
#endif

    switch (ctx->pc) {
        case 0x170258u: goto label_170258;
        default: break;
    }

    ctx->pc = 0x170230u;

    // 0x170230: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x170230u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170234: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x170234u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x170238: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x170238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17023c: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x17023cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170240: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x170240u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x170244: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x170244u;
    {
        const bool branch_taken_0x170244 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x170248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170244u;
        // 0x170248: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x170244) {
            ctx->pc = 0x17027Cu;
            goto label_17027c;
        }
    }
    ctx->pc = 0x17024Cu;
    // 0x17024c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x17024cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x170250: 0xc04e264  jal         func_138990
    ctx->pc = 0x170250u;
    SET_GPR_U32(ctx, 31, 0x170258u);
    ctx->pc = 0x170254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170250u;
    // 0x170254: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x170250u, 0x170258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170258u;
label_170258:
    // 0x170258: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x170258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17025c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17025cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x170260: 0x0  nop
    ctx->pc = 0x170260u;
    // NOP
    // 0x170264: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x170264u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x170268: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x170268u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17026c: 0x0  nop
    ctx->pc = 0x17026cu;
    // NOP
    // 0x170270: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x170270u;
    {
        const bool branch_taken_0x170270 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x170270) {
            ctx->pc = 0x17027Cu;
            goto label_17027c;
        }
    }
    ctx->pc = 0x170278u;
    // 0x170278: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x170278u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_17027c:
    // 0x17027c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x17027cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x170280: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x170280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x170284: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x170284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x170288: 0x3e00008  jr          $ra
    ctx->pc = 0x170288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170288u;
        // 0x17028c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170290u;
}
