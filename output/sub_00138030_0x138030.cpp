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

// Function: sub_00138030
// Address: 0x138030 - 0x138060
void sub_00138030_0x138030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138030_0x138030");
#endif

    switch (ctx->pc) {
        case 0x138040u: goto label_138040;
        case 0x138048u: goto label_138048;
        default: break;
    }

    ctx->pc = 0x138030u;

    // 0x138030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138038: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138038u;
    SET_GPR_U32(ctx, 31, 0x138040u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138038u, 0x138040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138040u;
label_138040:
    // 0x138040: 0xc04994c  jal         func_126530
    ctx->pc = 0x138040u;
    SET_GPR_U32(ctx, 31, 0x138048u);
    ctx->pc = 0x138044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138040u;
    // 0x138044: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x138040u, 0x138048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138048u;
label_138048:
    // 0x138048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13804c: 0x3e00008  jr          $ra
    ctx->pc = 0x13804Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13804Cu;
        // 0x138050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13804Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138054u;
    // 0x138054: 0x0  nop
    ctx->pc = 0x138054u;
    // NOP
    // 0x138058: 0x0  nop
    ctx->pc = 0x138058u;
    // NOP
    // 0x13805c: 0x0  nop
    ctx->pc = 0x13805cu;
    // NOP
    ctx->pc = 0x138060u;
}
