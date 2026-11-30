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

// Function: sub_002504C0
// Address: 0x2504c0 - 0x250500
void sub_002504C0_0x2504c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002504C0_0x2504c0");
#endif

    switch (ctx->pc) {
        case 0x2504e8u: goto label_2504e8;
        default: break;
    }

    ctx->pc = 0x2504c0u;

    // 0x2504c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2504c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2504c4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2504c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2504c8: 0x8f838e80  lw          $v1, -0x7180($gp)
    ctx->pc = 0x2504c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938240)));
    // 0x2504cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2504ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2504d0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2504d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2504d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2504D4u;
    {
        const bool branch_taken_0x2504d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2504d4) {
            ctx->pc = 0x2504E8u;
            goto label_2504e8;
        }
    }
    ctx->pc = 0x2504DCu;
    // 0x2504dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2504dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2504e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2504E0u;
    {
        const bool branch_taken_0x2504e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2504e0) {
            ctx->pc = 0x2504ECu;
            goto label_2504ec;
        }
    }
    ctx->pc = 0x2504E8u;
label_2504e8:
    // 0x2504e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2504e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2504ec:
    // 0x2504ec: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2504ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2504f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2504F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2504F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2504F8u;
    // 0x2504f8: 0x0  nop
    ctx->pc = 0x2504f8u;
    // NOP
    // 0x2504fc: 0x0  nop
    ctx->pc = 0x2504fcu;
    // NOP
    ctx->pc = 0x250500u;
}
