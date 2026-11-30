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

// Function: sub_00124A60
// Address: 0x124a60 - 0x124aa0
void sub_00124A60_0x124a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124A60_0x124a60");
#endif

    switch (ctx->pc) {
        case 0x124a74u: goto label_124a74;
        default: break;
    }

    ctx->pc = 0x124a60u;

    // 0x124a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x124a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x124a64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x124a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x124a68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x124a6c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x124A6Cu;
    SET_GPR_U32(ctx, 31, 0x124A74u);
    ctx->pc = 0x124A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124A6Cu;
    // 0x124a70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x124A6Cu, 0x124A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124A74u;
label_124a74:
    // 0x124a74: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124a78: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x124a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x124a7c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x124a7cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124a80: 0xac23fa70  sw          $v1, -0x590($at)
    ctx->pc = 0x124a80u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965872), GPR_U32(ctx, 3));
    // 0x124a84: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124a84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124a88: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x124a88u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124a8c: 0xa030fa9c  sb          $s0, -0x564($at)
    ctx->pc = 0x124a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294965916), (uint8_t)GPR_U32(ctx, 16));
    // 0x124a90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x124a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x124a94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x124a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124a98: 0x3e00008  jr          $ra
    ctx->pc = 0x124A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124A98u;
        // 0x124a9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124AA0u;
}
