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

// Function: sub_001891A0
// Address: 0x1891a0 - 0x1891c0
void sub_001891A0_0x1891a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001891A0_0x1891a0");
#endif

    ctx->pc = 0x1891a0u;

    // 0x1891a0: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1891a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1891a4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1891a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1891a8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1891a8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1891ac: 0x24630e08  addiu       $v1, $v1, 0xE08
    ctx->pc = 0x1891acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3592));
    // 0x1891b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1891b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1891b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1891B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1891B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1891B4u;
        // 0x1891b8: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1891B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1891BCu;
    // 0x1891bc: 0x0  nop
    ctx->pc = 0x1891bcu;
    // NOP
    ctx->pc = 0x1891c0u;
}
