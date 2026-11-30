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

// Function: sub_00176170
// Address: 0x176170 - 0x1761a0
void sub_00176170_0x176170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176170_0x176170");
#endif

    switch (ctx->pc) {
        case 0x176180u: goto label_176180;
        case 0x176188u: goto label_176188;
        default: break;
    }

    ctx->pc = 0x176170u;

    // 0x176170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x176170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x176174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x176174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x176178: 0xc05d834  jal         func_1760D0
    ctx->pc = 0x176178u;
    SET_GPR_U32(ctx, 31, 0x176180u);
    ctx->pc = 0x1760D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1760D0u, 0x176178u, 0x176180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176180u;
label_176180:
    // 0x176180: 0xc05d848  jal         func_176120
    ctx->pc = 0x176180u;
    SET_GPR_U32(ctx, 31, 0x176188u);
    ctx->pc = 0x176120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176120u, 0x176180u, 0x176188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176188u;
label_176188:
    // 0x176188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x176188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17618c: 0x3e00008  jr          $ra
    ctx->pc = 0x17618Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17618Cu;
        // 0x176190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17618Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x176194u;
    // 0x176194: 0x0  nop
    ctx->pc = 0x176194u;
    // NOP
    // 0x176198: 0x0  nop
    ctx->pc = 0x176198u;
    // NOP
    // 0x17619c: 0x0  nop
    ctx->pc = 0x17619cu;
    // NOP
    ctx->pc = 0x1761a0u;
}
