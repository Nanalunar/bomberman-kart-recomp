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

// Function: sub_0017E380
// Address: 0x17e380 - 0x17e3d0
void sub_0017E380_0x17e380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E380_0x17e380");
#endif

    switch (ctx->pc) {
        case 0x17e3b4u: goto label_17e3b4;
        default: break;
    }

    ctx->pc = 0x17e380u;

    // 0x17e380: 0x8c850220  lw          $a1, 0x220($a0)
    ctx->pc = 0x17e380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 544)));
    // 0x17e384: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17e384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17e388: 0x10a30004  beq         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17E388u;
    {
        const bool branch_taken_0x17e388 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x17e388) {
            ctx->pc = 0x17E39Cu;
            goto label_17e39c;
        }
    }
    ctx->pc = 0x17E390u;
    // 0x17e390: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17e390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17e394: 0x14a3000c  bne         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x17E394u;
    {
        const bool branch_taken_0x17e394 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x17e394) {
            ctx->pc = 0x17E3C8u;
            goto label_17e3c8;
        }
    }
    ctx->pc = 0x17E39Cu;
label_17e39c:
    // 0x17e39c: 0x8c850224  lw          $a1, 0x224($a0)
    ctx->pc = 0x17e39cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 548)));
    // 0x17e3a0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x17e3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x17e3a4: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E3A4u;
    {
        const bool branch_taken_0x17e3a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x17e3a4) {
            ctx->pc = 0x17E3B4u;
            goto label_17e3b4;
        }
    }
    ctx->pc = 0x17E3ACu;
    // 0x17e3ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17E3ACu;
    {
        const bool branch_taken_0x17e3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e3ac) {
            ctx->pc = 0x17E3C8u;
            goto label_17e3c8;
        }
    }
    ctx->pc = 0x17E3B4u;
label_17e3b4:
    // 0x17e3b4: 0x8c830218  lw          $v1, 0x218($a0)
    ctx->pc = 0x17e3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 536)));
    // 0x17e3b8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E3B8u;
    {
        const bool branch_taken_0x17e3b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e3b8) {
            ctx->pc = 0x17E3C8u;
            goto label_17e3c8;
        }
    }
    ctx->pc = 0x17E3C0u;
    // 0x17e3c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17e3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17e3c4: 0xa0830464  sb          $v1, 0x464($a0)
    ctx->pc = 0x17e3c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1124), (uint8_t)GPR_U32(ctx, 3));
label_17e3c8:
    // 0x17e3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x17E3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E3D0u;
}
