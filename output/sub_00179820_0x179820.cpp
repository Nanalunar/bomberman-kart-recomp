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

// Function: sub_00179820
// Address: 0x179820 - 0x179840
void sub_00179820_0x179820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179820_0x179820");
#endif

    ctx->pc = 0x179820u;

    // 0x179820: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x179820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x179824: 0x2463fd20  addiu       $v1, $v1, -0x2E0
    ctx->pc = 0x179824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966560));
    // 0x179828: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x179828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17982c: 0x3e00008  jr          $ra
    ctx->pc = 0x17982Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17982Cu;
        // 0x179830: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17982Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179834u;
    // 0x179834: 0x0  nop
    ctx->pc = 0x179834u;
    // NOP
    // 0x179838: 0x0  nop
    ctx->pc = 0x179838u;
    // NOP
    // 0x17983c: 0x0  nop
    ctx->pc = 0x17983cu;
    // NOP
    ctx->pc = 0x179840u;
}
