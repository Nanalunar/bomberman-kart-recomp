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

// Function: sub_00138090
// Address: 0x138090 - 0x1380b0
void sub_00138090_0x138090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138090_0x138090");
#endif

    switch (ctx->pc) {
        case 0x1380a0u: goto label_1380a0;
        default: break;
    }

    ctx->pc = 0x138090u;

    // 0x138090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138098: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138098u;
    SET_GPR_U32(ctx, 31, 0x1380A0u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138098u, 0x1380A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1380A0u;
label_1380a0:
    // 0x1380a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1380a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1380a4: 0xc44006f0  lwc1        $f0, 0x6F0($v0)
    ctx->pc = 0x1380a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1380a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1380A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1380ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1380A8u;
        // 0x1380ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1380A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1380B0u;
}
