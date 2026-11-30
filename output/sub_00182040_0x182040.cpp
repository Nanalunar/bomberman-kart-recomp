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

// Function: sub_00182040
// Address: 0x182040 - 0x182060
void sub_00182040_0x182040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182040_0x182040");
#endif

    ctx->pc = 0x182040u;

    // 0x182040: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x182040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x182044: 0x24630dd8  addiu       $v1, $v1, 0xDD8
    ctx->pc = 0x182044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3544));
    // 0x182048: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x182048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18204c: 0x3e00008  jr          $ra
    ctx->pc = 0x18204Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18204Cu;
        // 0x182050: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18204Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182054u;
    // 0x182054: 0x0  nop
    ctx->pc = 0x182054u;
    // NOP
    // 0x182058: 0x0  nop
    ctx->pc = 0x182058u;
    // NOP
    // 0x18205c: 0x0  nop
    ctx->pc = 0x18205cu;
    // NOP
    ctx->pc = 0x182060u;
}
