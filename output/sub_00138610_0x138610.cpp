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

// Function: sub_00138610
// Address: 0x138610 - 0x138630
void sub_00138610_0x138610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138610_0x138610");
#endif

    switch (ctx->pc) {
        case 0x138620u: goto label_138620;
        default: break;
    }

    ctx->pc = 0x138610u;

    // 0x138610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138614: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138618: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138618u;
    SET_GPR_U32(ctx, 31, 0x138620u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138618u, 0x138620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138620u;
label_138620:
    // 0x138620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138624: 0xc4400134  lwc1        $f0, 0x134($v0)
    ctx->pc = 0x138624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x138628: 0x3e00008  jr          $ra
    ctx->pc = 0x138628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138628u;
        // 0x13862c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138630u;
}
