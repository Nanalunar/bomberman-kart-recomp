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

// Function: sub_001919F0
// Address: 0x1919f0 - 0x191a10
void sub_001919F0_0x1919f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001919F0_0x1919f0");
#endif

    ctx->pc = 0x1919f0u;

    // 0x1919f0: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1919f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1919f4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1919f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1919f8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1919f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1919fc: 0x24630e78  addiu       $v1, $v1, 0xE78
    ctx->pc = 0x1919fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3704));
    // 0x191a00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x191a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x191a04: 0x3e00008  jr          $ra
    ctx->pc = 0x191A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A04u;
        // 0x191a08: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191A0Cu;
    // 0x191a0c: 0x0  nop
    ctx->pc = 0x191a0cu;
    // NOP
    ctx->pc = 0x191a10u;
}
