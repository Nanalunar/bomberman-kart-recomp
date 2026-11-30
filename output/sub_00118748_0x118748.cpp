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

// Function: sub_00118748
// Address: 0x118748 - 0x118780
void sub_00118748_0x118748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118748_0x118748");
#endif

    ctx->pc = 0x118748u;

    // 0x118748: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x118748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11874c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x11874cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x118750: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x118750u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x118754: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x118754u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x118758: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x118758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11875c: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x11875cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x118760: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x118760u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x118764: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x118764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x118768: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x118768u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x11876c: 0xe4820008  swc1        $f2, 0x8($a0)
    ctx->pc = 0x11876cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x118770: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x118770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x118774: 0x3e00008  jr          $ra
    ctx->pc = 0x118774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118774u;
        // 0x118778: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11877Cu;
    // 0x11877c: 0x0  nop
    ctx->pc = 0x11877cu;
    // NOP
    ctx->pc = 0x118780u;
}
