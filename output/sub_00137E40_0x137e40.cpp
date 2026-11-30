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

// Function: sub_00137E40
// Address: 0x137e40 - 0x137e60
void sub_00137E40_0x137e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137E40_0x137e40");
#endif

    switch (ctx->pc) {
        case 0x137e50u: goto label_137e50;
        default: break;
    }

    ctx->pc = 0x137e40u;

    // 0x137e40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x137e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x137e44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x137e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x137e48: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x137E48u;
    SET_GPR_U32(ctx, 31, 0x137E50u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x137E48u, 0x137E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137E50u;
label_137e50:
    // 0x137e50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x137e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137e54: 0x90420b52  lbu         $v0, 0xB52($v0)
    ctx->pc = 0x137e54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2898)));
    // 0x137e58: 0x3e00008  jr          $ra
    ctx->pc = 0x137E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137E58u;
        // 0x137e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137E60u;
}
