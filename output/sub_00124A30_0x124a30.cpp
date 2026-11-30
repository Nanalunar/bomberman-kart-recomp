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

// Function: sub_00124A30
// Address: 0x124a30 - 0x124a60
void sub_00124A30_0x124a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124A30_0x124a30");
#endif

    switch (ctx->pc) {
        case 0x124a40u: goto label_124a40;
        default: break;
    }

    ctx->pc = 0x124a30u;

    // 0x124a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x124a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x124a34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x124a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x124a38: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x124A38u;
    SET_GPR_U32(ctx, 31, 0x124A40u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x124A38u, 0x124A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124A40u;
label_124a40:
    // 0x124a40: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124a40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124a44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x124a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124a48: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x124a48u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124a4c: 0x8022fa9c  lb          $v0, -0x564($at)
    ctx->pc = 0x124a4cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294965916)));
    // 0x124a50: 0x3e00008  jr          $ra
    ctx->pc = 0x124A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124A50u;
        // 0x124a54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124A58u;
    // 0x124a58: 0x0  nop
    ctx->pc = 0x124a58u;
    // NOP
    // 0x124a5c: 0x0  nop
    ctx->pc = 0x124a5cu;
    // NOP
    ctx->pc = 0x124a60u;
}
