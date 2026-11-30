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

// Function: sub_00197EB0
// Address: 0x197eb0 - 0x197ed0
void sub_00197EB0_0x197eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197EB0_0x197eb0");
#endif

    ctx->pc = 0x197eb0u;

    // 0x197eb0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x197eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x197eb4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x197eb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x197eb8: 0x84830034  lh          $v1, 0x34($a0)
    ctx->pc = 0x197eb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x197ebc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x197ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x197ec0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x197ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x197ec4: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x197ec4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x197ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x197EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197EC8u;
        // 0x197ecc: 0xa026f1b0  sb          $a2, -0xE50($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294963632), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197ED0u;
}
