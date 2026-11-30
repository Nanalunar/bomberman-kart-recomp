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

// Function: sub_00140410
// Address: 0x140410 - 0x140440
void sub_00140410_0x140410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140410_0x140410");
#endif

    ctx->pc = 0x140410u;

    // 0x140410: 0x8f8590f8  lw          $a1, -0x6F08($gp)
    ctx->pc = 0x140410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x140414: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x140414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x140418: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x140418u;
    {
        const bool branch_taken_0x140418 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x140418) {
            ctx->pc = 0x140430u;
            goto label_140430;
        }
    }
    ctx->pc = 0x140420u;
    // 0x140420: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x140420u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x140424: 0x8f8390f8  lw          $v1, -0x6F08($gp)
    ctx->pc = 0x140424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938872)));
    // 0x140428: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x140428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14042c: 0xa064003d  sb          $a0, 0x3D($v1)
    ctx->pc = 0x14042cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 61), (uint8_t)GPR_U32(ctx, 4));
label_140430:
    // 0x140430: 0x3e00008  jr          $ra
    ctx->pc = 0x140430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140438u;
    // 0x140438: 0x0  nop
    ctx->pc = 0x140438u;
    // NOP
    // 0x14043c: 0x0  nop
    ctx->pc = 0x14043cu;
    // NOP
    ctx->pc = 0x140440u;
}
