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

// Function: sub_00113FD8
// Address: 0x113fd8 - 0x113ff8
void sub_00113FD8_0x113fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113FD8_0x113fd8");
#endif

    ctx->pc = 0x113fd8u;

    // 0x113fd8: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x113fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x113fdc: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x113fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x113fe0: 0x8c86001c  lw          $a2, 0x1C($a0)
    ctx->pc = 0x113fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x113fe4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x113fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x113fe8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x113fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x113fec: 0x3e00008  jr          $ra
    ctx->pc = 0x113FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113FECu;
        // 0x113ff0: 0xc21021  addu        $v0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113FF4u;
    // 0x113ff4: 0x0  nop
    ctx->pc = 0x113ff4u;
    // NOP
    ctx->pc = 0x113ff8u;
}
