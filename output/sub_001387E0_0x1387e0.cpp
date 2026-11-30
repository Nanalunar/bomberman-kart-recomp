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

// Function: sub_001387E0
// Address: 0x1387e0 - 0x138800
void sub_001387E0_0x1387e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001387E0_0x1387e0");
#endif

    switch (ctx->pc) {
        case 0x1387f0u: goto label_1387f0;
        default: break;
    }

    ctx->pc = 0x1387e0u;

    // 0x1387e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1387e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1387e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1387e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1387e8: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x1387E8u;
    SET_GPR_U32(ctx, 31, 0x1387F0u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x1387E8u, 0x1387F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1387F0u;
label_1387f0:
    // 0x1387f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1387f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1387f4: 0xc4400a64  lwc1        $f0, 0xA64($v0)
    ctx->pc = 0x1387f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1387f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1387F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1387FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1387F8u;
        // 0x1387fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1387F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138800u;
}
