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

// Function: sub_0017C6D0
// Address: 0x17c6d0 - 0x17c720
void sub_0017C6D0_0x17c6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C6D0_0x17c6d0");
#endif

    switch (ctx->pc) {
        case 0x17c6f8u: goto label_17c6f8;
        default: break;
    }

    ctx->pc = 0x17c6d0u;

    // 0x17c6d0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x17c6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17c6d4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x17c6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x17c6d8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x17c6d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17c6dc: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x17c6dcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x17c6e0: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x17c6e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17c6e4: 0x0  nop
    ctx->pc = 0x17c6e4u;
    // NOP
    // 0x17c6e8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x17C6E8u;
    {
        const bool branch_taken_0x17c6e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17c6e8) {
            ctx->pc = 0x17C6F8u;
            goto label_17c6f8;
        }
    }
    ctx->pc = 0x17C6F0u;
    // 0x17c6f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x17C6F0u;
    {
        const bool branch_taken_0x17c6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C6F0u;
        // 0x17c6f4: 0x46020841  sub.s       $f1, $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c6f0) {
            ctx->pc = 0x17C714u;
            goto label_17c714;
        }
    }
    ctx->pc = 0x17C6F8u;
label_17c6f8:
    // 0x17c6f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17c6f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17c6fc: 0x0  nop
    ctx->pc = 0x17c6fcu;
    // NOP
    // 0x17c700: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x17c700u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17c704: 0x0  nop
    ctx->pc = 0x17c704u;
    // NOP
    // 0x17c708: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x17C708u;
    {
        const bool branch_taken_0x17c708 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17c708) {
            ctx->pc = 0x17C714u;
            goto label_17c714;
        }
    }
    ctx->pc = 0x17C710u;
    // 0x17c710: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x17c710u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_17c714:
    // 0x17c714: 0x3e00008  jr          $ra
    ctx->pc = 0x17C714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C714u;
        // 0x17c718: 0xe4810000  swc1        $f1, 0x0($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C71Cu;
    // 0x17c71c: 0x0  nop
    ctx->pc = 0x17c71cu;
    // NOP
    ctx->pc = 0x17c720u;
}
