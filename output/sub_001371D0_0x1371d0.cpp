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

// Function: sub_001371D0
// Address: 0x1371d0 - 0x137230
void sub_001371D0_0x1371d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001371D0_0x1371d0");
#endif

    ctx->pc = 0x1371d0u;

    // 0x1371d0: 0x8f8390b4  lw          $v1, -0x6F4C($gp)
    ctx->pc = 0x1371d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938804)));
    // 0x1371d4: 0x28610200  slti        $at, $v1, 0x200
    ctx->pc = 0x1371d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x1371d8: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1371D8u;
    {
        const bool branch_taken_0x1371d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1371d8) {
            ctx->pc = 0x137228u;
            goto label_137228;
        }
    }
    ctx->pc = 0x1371E0u;
    // 0x1371e0: 0x8f8390bc  lw          $v1, -0x6F44($gp)
    ctx->pc = 0x1371e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x1371e4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1371E4u;
    {
        const bool branch_taken_0x1371e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1371e4) {
            ctx->pc = 0x137228u;
            goto label_137228;
        }
    }
    ctx->pc = 0x1371ECu;
    // 0x1371ec: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x1371ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x1371f0: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x1371f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x1371f4: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x1371f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x1371f8: 0xa0860049  sb          $a2, 0x49($a0)
    ctx->pc = 0x1371f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 73), (uint8_t)GPR_U32(ctx, 6));
    // 0x1371fc: 0x8f8690b4  lw          $a2, -0x6F4C($gp)
    ctx->pc = 0x1371fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938804)));
    // 0x137200: 0x8f8390bc  lw          $v1, -0x6F44($gp)
    ctx->pc = 0x137200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x137204: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x137204u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x137208: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x137208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x13720c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x13720cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x137210: 0xa0850048  sb          $a1, 0x48($a0)
    ctx->pc = 0x137210u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 72), (uint8_t)GPR_U32(ctx, 5));
    // 0x137214: 0xac870040  sw          $a3, 0x40($a0)
    ctx->pc = 0x137214u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 7));
    // 0x137218: 0xac880044  sw          $t0, 0x44($a0)
    ctx->pc = 0x137218u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 8));
    // 0x13721c: 0x8f8390b4  lw          $v1, -0x6F4C($gp)
    ctx->pc = 0x13721cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938804)));
    // 0x137220: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x137220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x137224: 0xaf8390b4  sw          $v1, -0x6F4C($gp)
    ctx->pc = 0x137224u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938804), GPR_U32(ctx, 3));
label_137228:
    // 0x137228: 0x3e00008  jr          $ra
    ctx->pc = 0x137228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137230u;
}
