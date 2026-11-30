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

// Function: sub_001B4E80
// Address: 0x1b4e80 - 0x1b4eb0
void sub_001B4E80_0x1b4e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4E80_0x1b4e80");
#endif

    ctx->pc = 0x1b4e80u;

    // 0x1b4e80: 0x8f839244  lw          $v1, -0x6DBC($gp)
    ctx->pc = 0x1b4e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939204)));
    // 0x1b4e84: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1b4e84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1b4e88: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B4E88u;
    {
        const bool branch_taken_0x1b4e88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4e88) {
            ctx->pc = 0x1B4E94u;
            goto label_1b4e94;
        }
    }
    ctx->pc = 0x1B4E90u;
    // 0x1b4e90: 0xaf849244  sw          $a0, -0x6DBC($gp)
    ctx->pc = 0x1b4e90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939204), GPR_U32(ctx, 4));
label_1b4e94:
    // 0x1b4e94: 0x8f839240  lw          $v1, -0x6DC0($gp)
    ctx->pc = 0x1b4e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939200)));
    // 0x1b4e98: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x1b4e98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1b4e9c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B4E9Cu;
    {
        const bool branch_taken_0x1b4e9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4e9c) {
            ctx->pc = 0x1B4EA8u;
            goto label_1b4ea8;
        }
    }
    ctx->pc = 0x1B4EA4u;
    // 0x1b4ea4: 0xaf859240  sw          $a1, -0x6DC0($gp)
    ctx->pc = 0x1b4ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939200), GPR_U32(ctx, 5));
label_1b4ea8:
    // 0x1b4ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4EB0u;
}
