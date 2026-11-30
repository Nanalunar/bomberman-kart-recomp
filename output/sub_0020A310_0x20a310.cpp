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

// Function: sub_0020A310
// Address: 0x20a310 - 0x20a360
void sub_0020A310_0x20a310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A310_0x20a310");
#endif

    ctx->pc = 0x20a310u;

    // 0x20a310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20a310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20a314: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x20a314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x20a318: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a31c: 0xac600054  sw          $zero, 0x54($v1)
    ctx->pc = 0x20a31cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 0));
    // 0x20a320: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a324: 0xa4600058  sh          $zero, 0x58($v1)
    ctx->pc = 0x20a324u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x20a328: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x20a328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x20a32c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a330: 0xa064005a  sb          $a0, 0x5A($v1)
    ctx->pc = 0x20a330u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 90), (uint8_t)GPR_U32(ctx, 4));
    // 0x20a334: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a338: 0xa460005c  sh          $zero, 0x5C($v1)
    ctx->pc = 0x20a338u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 92), (uint16_t)GPR_U32(ctx, 0));
    // 0x20a33c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a340: 0xa460005e  sh          $zero, 0x5E($v1)
    ctx->pc = 0x20a340u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 94), (uint16_t)GPR_U32(ctx, 0));
    // 0x20a344: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20a344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a348: 0xa4600060  sh          $zero, 0x60($v1)
    ctx->pc = 0x20a348u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 96), (uint16_t)GPR_U32(ctx, 0));
    // 0x20a34c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x20a34cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20a350: 0x3e00008  jr          $ra
    ctx->pc = 0x20A350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A358u;
    // 0x20a358: 0x0  nop
    ctx->pc = 0x20a358u;
    // NOP
    // 0x20a35c: 0x0  nop
    ctx->pc = 0x20a35cu;
    // NOP
    ctx->pc = 0x20a360u;
}
