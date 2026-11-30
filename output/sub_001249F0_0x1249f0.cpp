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

// Function: sub_001249F0
// Address: 0x1249f0 - 0x124a30
void sub_001249F0_0x1249f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001249F0_0x1249f0");
#endif

    switch (ctx->pc) {
        case 0x124a00u: goto label_124a00;
        default: break;
    }

    ctx->pc = 0x1249f0u;

    // 0x1249f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1249f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1249f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1249f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1249f8: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1249F8u;
    SET_GPR_U32(ctx, 31, 0x124A00u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1249F8u, 0x124A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124A00u;
label_124a00:
    // 0x124a00: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124a04: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x124a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x124a08: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x124a08u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124a0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x124a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124a10: 0xac24fa70  sw          $a0, -0x590($at)
    ctx->pc = 0x124a10u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965872), GPR_U32(ctx, 4));
    // 0x124a14: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124a18: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x124a18u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124a1c: 0xa023fa9c  sb          $v1, -0x564($at)
    ctx->pc = 0x124a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965916), (uint8_t)GPR_U32(ctx, 3));
    // 0x124a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x124a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124a24: 0x3e00008  jr          $ra
    ctx->pc = 0x124A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124A24u;
        // 0x124a28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124A2Cu;
    // 0x124a2c: 0x0  nop
    ctx->pc = 0x124a2cu;
    // NOP
    ctx->pc = 0x124a30u;
}
