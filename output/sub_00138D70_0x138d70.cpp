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

// Function: sub_00138D70
// Address: 0x138d70 - 0x138d90
void sub_00138D70_0x138d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138D70_0x138d70");
#endif

    switch (ctx->pc) {
        case 0x138d80u: goto label_138d80;
        default: break;
    }

    ctx->pc = 0x138d70u;

    // 0x138d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138d78: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138D78u;
    SET_GPR_U32(ctx, 31, 0x138D80u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138D78u, 0x138D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138D80u;
label_138d80:
    // 0x138d80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138d84: 0xc4400b48  lwc1        $f0, 0xB48($v0)
    ctx->pc = 0x138d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2888)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x138d88: 0x3e00008  jr          $ra
    ctx->pc = 0x138D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138D88u;
        // 0x138d8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138D90u;
}
