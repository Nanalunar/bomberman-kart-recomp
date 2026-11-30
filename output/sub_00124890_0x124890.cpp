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

// Function: sub_00124890
// Address: 0x124890 - 0x1248b0
void sub_00124890_0x124890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124890_0x124890");
#endif

    ctx->pc = 0x124890u;

    // 0x124890: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x124890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x124894: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x124894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124898: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x124898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x12489c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x12489cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1248a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1248a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1248a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1248A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1248A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1248A4u;
        // 0x1248a8: 0xa4660040  sh          $a2, 0x40($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 64), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1248A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1248ACu;
    // 0x1248ac: 0x0  nop
    ctx->pc = 0x1248acu;
    // NOP
    ctx->pc = 0x1248b0u;
}
