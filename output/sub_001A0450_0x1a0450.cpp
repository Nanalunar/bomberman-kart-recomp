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

// Function: sub_001A0450
// Address: 0x1a0450 - 0x1a0480
void sub_001A0450_0x1a0450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0450_0x1a0450");
#endif

    ctx->pc = 0x1a0450u;

    // 0x1a0450: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x1a0450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x1a0454: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0454u;
    {
        const bool branch_taken_0x1a0454 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1A0458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0454u;
        // 0x1a0458: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0454) {
            ctx->pc = 0x1A0468u;
            goto label_1a0468;
        }
    }
    ctx->pc = 0x1A045Cu;
    // 0x1a045c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a045cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0460: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A0460u;
    {
        const bool branch_taken_0x1a0460 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a0460) {
            ctx->pc = 0x1A046Cu;
            goto label_1a046c;
        }
    }
    ctx->pc = 0x1A0468u;
label_1a0468:
    // 0x1a0468: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a0468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a046c:
    // 0x1a046c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A046Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A046Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0474u;
    // 0x1a0474: 0x0  nop
    ctx->pc = 0x1a0474u;
    // NOP
    // 0x1a0478: 0x0  nop
    ctx->pc = 0x1a0478u;
    // NOP
    // 0x1a047c: 0x0  nop
    ctx->pc = 0x1a047cu;
    // NOP
    ctx->pc = 0x1a0480u;
}
