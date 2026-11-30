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

// Function: sub_00189F60
// Address: 0x189f60 - 0x189f80
void sub_00189F60_0x189f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189F60_0x189f60");
#endif

    ctx->pc = 0x189f60u;

    // 0x189f60: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x189f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x189f64: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x189f64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x189f68: 0x0  nop
    ctx->pc = 0x189f68u;
    // NOP
    // 0x189f6c: 0x8062794  j           func_189E50
    ctx->pc = 0x189F6Cu;
    ctx->pc = 0x189E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E50u, 0x189F6Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x189F74u;
    // 0x189f74: 0x0  nop
    ctx->pc = 0x189f74u;
    // NOP
    // 0x189f78: 0x0  nop
    ctx->pc = 0x189f78u;
    // NOP
    // 0x189f7c: 0x0  nop
    ctx->pc = 0x189f7cu;
    // NOP
    ctx->pc = 0x189f80u;
}
