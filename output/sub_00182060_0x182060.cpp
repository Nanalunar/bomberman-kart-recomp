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

// Function: sub_00182060
// Address: 0x182060 - 0x182080
void sub_00182060_0x182060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182060_0x182060");
#endif

    ctx->pc = 0x182060u;

    // 0x182060: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x182060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x182064: 0x24420dd8  addiu       $v0, $v0, 0xDD8
    ctx->pc = 0x182064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3544));
    // 0x182068: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x182068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x18206c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x18206cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x182070: 0x3e00008  jr          $ra
    ctx->pc = 0x182070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182070u;
        // 0x182074: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182078u;
    // 0x182078: 0x0  nop
    ctx->pc = 0x182078u;
    // NOP
    // 0x18207c: 0x0  nop
    ctx->pc = 0x18207cu;
    // NOP
    ctx->pc = 0x182080u;
}
