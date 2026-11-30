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

// Function: sub_001CF380
// Address: 0x1cf380 - 0x1cf3a0
void sub_001CF380_0x1cf380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF380_0x1cf380");
#endif

    switch (ctx->pc) {
        case 0x1cf390u: goto label_1cf390;
        default: break;
    }

    ctx->pc = 0x1cf380u;

    // 0x1cf380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cf380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cf384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1cf384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1cf388: 0xc075460  jal         func_1D5180
    ctx->pc = 0x1CF388u;
    SET_GPR_U32(ctx, 31, 0x1CF390u);
    ctx->pc = 0x1CF38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF388u;
    // 0x1cf38c: 0x24a41430  addiu       $a0, $a1, 0x1430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 5168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5180u, 0x1CF388u, 0x1CF390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF390u;
label_1cf390:
    // 0x1cf390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cf390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cf394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf398: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CF39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF398u;
        // 0x1cf39c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF3A0u;
}
