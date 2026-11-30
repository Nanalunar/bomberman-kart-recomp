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

// Function: sub_0019F690
// Address: 0x19f690 - 0x19f6c0
void sub_0019F690_0x19f690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F690_0x19f690");
#endif

    ctx->pc = 0x19f690u;

    // 0x19f690: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x19f690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x19f694: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19F694u;
    {
        const bool branch_taken_0x19f694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x19F698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F694u;
        // 0x19f698: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f694) {
            ctx->pc = 0x19F6A8u;
            goto label_19f6a8;
        }
    }
    ctx->pc = 0x19F69Cu;
    // 0x19f69c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19f69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f6a0: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x19F6A0u;
    {
        const bool branch_taken_0x19f6a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19f6a0) {
            ctx->pc = 0x19F6ACu;
            goto label_19f6ac;
        }
    }
    ctx->pc = 0x19F6A8u;
label_19f6a8:
    // 0x19f6a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19f6ac:
    // 0x19f6ac: 0x3e00008  jr          $ra
    ctx->pc = 0x19F6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F6B4u;
    // 0x19f6b4: 0x0  nop
    ctx->pc = 0x19f6b4u;
    // NOP
    // 0x19f6b8: 0x0  nop
    ctx->pc = 0x19f6b8u;
    // NOP
    // 0x19f6bc: 0x0  nop
    ctx->pc = 0x19f6bcu;
    // NOP
    ctx->pc = 0x19f6c0u;
}
