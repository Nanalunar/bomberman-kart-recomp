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

// Function: sub_00166410
// Address: 0x166410 - 0x166450
void sub_00166410_0x166410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166410_0x166410");
#endif

    switch (ctx->pc) {
        case 0x166428u: goto label_166428;
        default: break;
    }

    ctx->pc = 0x166410u;

    // 0x166410: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x166410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x166414: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x166414u;
    {
        const bool branch_taken_0x166414 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x166414) {
            ctx->pc = 0x166428u;
            goto label_166428;
        }
    }
    ctx->pc = 0x16641Cu;
    // 0x16641c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x16641cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x166420: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x166420u;
    {
        const bool branch_taken_0x166420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166420u;
        // 0x166424: 0xaca30004  sw          $v1, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166420) {
            ctx->pc = 0x166430u;
            goto label_166430;
        }
    }
    ctx->pc = 0x166428u;
label_166428:
    // 0x166428: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x166428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x16642c: 0xaf8391c4  sw          $v1, -0x6E3C($gp)
    ctx->pc = 0x16642cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939076), GPR_U32(ctx, 3));
label_166430:
    // 0x166430: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x166430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x166434: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x166434u;
    {
        const bool branch_taken_0x166434 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x166434) {
            ctx->pc = 0x166444u;
            goto label_166444;
        }
    }
    ctx->pc = 0x16643Cu;
    // 0x16643c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x16643cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x166440: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x166440u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_166444:
    // 0x166444: 0x3e00008  jr          $ra
    ctx->pc = 0x166444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16644Cu;
    // 0x16644c: 0x0  nop
    ctx->pc = 0x16644cu;
    // NOP
    ctx->pc = 0x166450u;
}
