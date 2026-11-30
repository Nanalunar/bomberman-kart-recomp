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

// Function: sub_00128B20
// Address: 0x128b20 - 0x128b70
void sub_00128B20_0x128b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128B20_0x128b20");
#endif

    ctx->pc = 0x128b20u;

    // 0x128b20: 0xc4800108  lwc1        $f0, 0x108($a0)
    ctx->pc = 0x128b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128b24: 0xc4810118  lwc1        $f1, 0x118($a0)
    ctx->pc = 0x128b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128b28: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x128b28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128b2c: 0x0  nop
    ctx->pc = 0x128b2cu;
    // NOP
    // 0x128b30: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x128B30u;
    {
        const bool branch_taken_0x128b30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x128b30) {
            ctx->pc = 0x128B3Cu;
            goto label_128b3c;
        }
    }
    ctx->pc = 0x128B38u;
    // 0x128b38: 0xe4810108  swc1        $f1, 0x108($a0)
    ctx->pc = 0x128b38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 264), bits); }
label_128b3c:
    // 0x128b3c: 0xc4810118  lwc1        $f1, 0x118($a0)
    ctx->pc = 0x128b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128b40: 0xc4800108  lwc1        $f0, 0x108($a0)
    ctx->pc = 0x128b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128b44: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x128b44u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x128b48: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x128b48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128b4c: 0x0  nop
    ctx->pc = 0x128b4cu;
    // NOP
    // 0x128b50: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x128B50u;
    {
        const bool branch_taken_0x128b50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x128b50) {
            ctx->pc = 0x128B5Cu;
            goto label_128b5c;
        }
    }
    ctx->pc = 0x128B58u;
    // 0x128b58: 0xe4810108  swc1        $f1, 0x108($a0)
    ctx->pc = 0x128b58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 264), bits); }
label_128b5c:
    // 0x128b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x128B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128B64u;
    // 0x128b64: 0x0  nop
    ctx->pc = 0x128b64u;
    // NOP
    // 0x128b68: 0x0  nop
    ctx->pc = 0x128b68u;
    // NOP
    // 0x128b6c: 0x0  nop
    ctx->pc = 0x128b6cu;
    // NOP
    ctx->pc = 0x128b70u;
}
