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

// Function: sub_00146DC0
// Address: 0x146dc0 - 0x146de0
void sub_00146DC0_0x146dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146DC0_0x146dc0");
#endif

    ctx->pc = 0x146dc0u;

    // 0x146dc0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x146dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x146dc4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x146dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146dc8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x146dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x146dcc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x146dccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x146dd0: 0x24638576  addiu       $v1, $v1, -0x7A8A
    ctx->pc = 0x146dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935926));
    // 0x146dd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x146DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146DD8u;
        // 0x146ddc: 0xa4650000  sh          $a1, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146DE0u;
}
