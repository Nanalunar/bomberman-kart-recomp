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

// Function: sub_0013F6E0
// Address: 0x13f6e0 - 0x13f710
void sub_0013F6E0_0x13f6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F6E0_0x13f6e0");
#endif

    ctx->pc = 0x13f6e0u;

    // 0x13f6e0: 0x8f8490f8  lw          $a0, -0x6F08($gp)
    ctx->pc = 0x13f6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x13f6e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13f6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f6e8: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x13f6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x13f6ec: 0x24850020  addiu       $a1, $a0, 0x20
    ctx->pc = 0x13f6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x13f6f0: 0x90840020  lbu         $a0, 0x20($a0)
    ctx->pc = 0x13f6f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x13f6f4: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x13F6F4u;
    {
        const bool branch_taken_0x13f6f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x13F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F6F4u;
        // 0x13f6f8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f6f4) {
            ctx->pc = 0x13F700u;
            goto label_13f700;
        }
    }
    ctx->pc = 0x13F6FCu;
    // 0x13f6fc: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x13f6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_13f700:
    // 0x13f700: 0x3e00008  jr          $ra
    ctx->pc = 0x13F700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F708u;
    // 0x13f708: 0x0  nop
    ctx->pc = 0x13f708u;
    // NOP
    // 0x13f70c: 0x0  nop
    ctx->pc = 0x13f70cu;
    // NOP
    ctx->pc = 0x13f710u;
}
