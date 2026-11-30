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

// Function: sub_001CD930
// Address: 0x1cd930 - 0x1cd960
void sub_001CD930_0x1cd930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD930_0x1cd930");
#endif

    ctx->pc = 0x1cd930u;

    // 0x1cd930: 0x8c8302c0  lw          $v1, 0x2C0($a0)
    ctx->pc = 0x1cd930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 704)));
    // 0x1cd934: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1cd934u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1cd938: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1cd938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1cd93c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cd93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cd940: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1cd940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1cd944: 0xac650040  sw          $a1, 0x40($v1)
    ctx->pc = 0x1cd944u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 5));
    // 0x1cd948: 0x8c8302c0  lw          $v1, 0x2C0($a0)
    ctx->pc = 0x1cd948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 704)));
    // 0x1cd94c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1cd94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1cd950: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cd950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cd954: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1cd954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1cd958: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD958u;
        // 0x1cd95c: 0xac660080  sw          $a2, 0x80($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 128), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD960u;
}
