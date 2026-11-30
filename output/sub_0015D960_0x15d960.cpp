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

// Function: sub_0015D960
// Address: 0x15d960 - 0x15d9a0
void sub_0015D960_0x15d960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D960_0x15d960");
#endif

    switch (ctx->pc) {
        case 0x15d990u: goto label_15d990;
        default: break;
    }

    ctx->pc = 0x15d960u;

    // 0x15d960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15d960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15d964: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x15d964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x15d968: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x15d968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15d96c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x15d96cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15d970: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15d970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15d974: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15d974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15d978: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15D978u;
    {
        const bool branch_taken_0x15d978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15d978) {
            ctx->pc = 0x15D990u;
            goto label_15d990;
        }
    }
    ctx->pc = 0x15D980u;
    // 0x15d980: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x15d980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15d984: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x15d984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x15d988: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15D988u;
    {
        const bool branch_taken_0x15d988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d988) {
            ctx->pc = 0x15D994u;
            goto label_15d994;
        }
    }
    ctx->pc = 0x15D990u;
label_15d990:
    // 0x15d990: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15d990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d994:
    // 0x15d994: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15d994u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15d998: 0x3e00008  jr          $ra
    ctx->pc = 0x15D998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D9A0u;
}
