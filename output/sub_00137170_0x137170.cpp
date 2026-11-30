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

// Function: sub_00137170
// Address: 0x137170 - 0x1371d0
void sub_00137170_0x137170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137170_0x137170");
#endif

    ctx->pc = 0x137170u;

    // 0x137170: 0x8f8390b4  lw          $v1, -0x6F4C($gp)
    ctx->pc = 0x137170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938804)));
    // 0x137174: 0x28610200  slti        $at, $v1, 0x200
    ctx->pc = 0x137174u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x137178: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x137178u;
    {
        const bool branch_taken_0x137178 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x137178) {
            ctx->pc = 0x1371C8u;
            goto label_1371c8;
        }
    }
    ctx->pc = 0x137180u;
    // 0x137180: 0x8f8390bc  lw          $v1, -0x6F44($gp)
    ctx->pc = 0x137180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x137184: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x137184u;
    {
        const bool branch_taken_0x137184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x137184) {
            ctx->pc = 0x1371C8u;
            goto label_1371c8;
        }
    }
    ctx->pc = 0x13718Cu;
    // 0x13718c: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x13718cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x137190: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x137190u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x137194: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x137194u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x137198: 0xa0860049  sb          $a2, 0x49($a0)
    ctx->pc = 0x137198u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 73), (uint8_t)GPR_U32(ctx, 6));
    // 0x13719c: 0x8f8690b4  lw          $a2, -0x6F4C($gp)
    ctx->pc = 0x13719cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938804)));
    // 0x1371a0: 0x8f8390bc  lw          $v1, -0x6F44($gp)
    ctx->pc = 0x1371a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x1371a4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1371a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1371a8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1371a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1371ac: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1371acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1371b0: 0xa0850048  sb          $a1, 0x48($a0)
    ctx->pc = 0x1371b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 72), (uint8_t)GPR_U32(ctx, 5));
    // 0x1371b4: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x1371b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x1371b8: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x1371b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x1371bc: 0x8f8390b4  lw          $v1, -0x6F4C($gp)
    ctx->pc = 0x1371bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938804)));
    // 0x1371c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1371c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1371c4: 0xaf8390b4  sw          $v1, -0x6F4C($gp)
    ctx->pc = 0x1371c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938804), GPR_U32(ctx, 3));
label_1371c8:
    // 0x1371c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1371C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1371C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1371D0u;
}
