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

// Function: sub_00138C00
// Address: 0x138c00 - 0x138c20
void sub_00138C00_0x138c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138C00_0x138c00");
#endif

    switch (ctx->pc) {
        case 0x138c10u: goto label_138c10;
        default: break;
    }

    ctx->pc = 0x138c00u;

    // 0x138c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138c04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138c08: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138C08u;
    SET_GPR_U32(ctx, 31, 0x138C10u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138C08u, 0x138C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C10u;
label_138c10:
    // 0x138c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138c14: 0x90420b5c  lbu         $v0, 0xB5C($v0)
    ctx->pc = 0x138c14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2908)));
    // 0x138c18: 0x3e00008  jr          $ra
    ctx->pc = 0x138C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C18u;
        // 0x138c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138C20u;
}
