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

// Function: sub_00128970
// Address: 0x128970 - 0x128980
void sub_00128970_0x128970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128970_0x128970");
#endif

    ctx->pc = 0x128970u;

    // 0x128970: 0x3e00008  jr          $ra
    ctx->pc = 0x128970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128970u;
        // 0x128974: 0xe48c0110  swc1        $f12, 0x110($a0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 272), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128978u;
    // 0x128978: 0x0  nop
    ctx->pc = 0x128978u;
    // NOP
    // 0x12897c: 0x0  nop
    ctx->pc = 0x12897cu;
    // NOP
    ctx->pc = 0x128980u;
}
