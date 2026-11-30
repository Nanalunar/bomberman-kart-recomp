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

// Function: sub_00190CA0
// Address: 0x190ca0 - 0x190cc0
void sub_00190CA0_0x190ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190CA0_0x190ca0");
#endif

    ctx->pc = 0x190ca0u;

    // 0x190ca0: 0xe48c000c  swc1        $f12, 0xC($a0)
    ctx->pc = 0x190ca0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x190ca4: 0xe48c001c  swc1        $f12, 0x1C($a0)
    ctx->pc = 0x190ca4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x190ca8: 0xe48c002c  swc1        $f12, 0x2C($a0)
    ctx->pc = 0x190ca8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x190cac: 0x3e00008  jr          $ra
    ctx->pc = 0x190CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190CACu;
        // 0x190cb0: 0xe48c003c  swc1        $f12, 0x3C($a0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190CB4u;
    // 0x190cb4: 0x0  nop
    ctx->pc = 0x190cb4u;
    // NOP
    // 0x190cb8: 0x0  nop
    ctx->pc = 0x190cb8u;
    // NOP
    // 0x190cbc: 0x0  nop
    ctx->pc = 0x190cbcu;
    // NOP
    ctx->pc = 0x190cc0u;
}
