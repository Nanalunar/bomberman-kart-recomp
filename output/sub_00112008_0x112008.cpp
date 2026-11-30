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

// Function: sub_00112008
// Address: 0x112008 - 0x112030
void sub_00112008_0x112008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112008_0x112008");
#endif

    ctx->pc = 0x112008u;

    // 0x112008: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x112008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x11200c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x11200cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x112010: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x112010u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x112014: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x112014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x112018: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x112018u;
    {
        const bool branch_taken_0x112018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x112018) {
            ctx->pc = 0x112028u;
            goto label_112028;
        }
    }
    ctx->pc = 0x112020u;
    // 0x112020: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x112020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x112024: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x112024u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_112028:
    // 0x112028: 0x3e00008  jr          $ra
    ctx->pc = 0x112028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112030u;
}
