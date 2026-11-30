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

// Function: sub_0015E3C0
// Address: 0x15e3c0 - 0x15e410
void sub_0015E3C0_0x15e3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E3C0_0x15e3c0");
#endif

    switch (ctx->pc) {
        case 0x15e3f0u: goto label_15e3f0;
        default: break;
    }

    ctx->pc = 0x15e3c0u;

    // 0x15e3c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e3c4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x15e3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x15e3c8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x15e3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e3cc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E3CCu;
    {
        const bool branch_taken_0x15e3cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e3cc) {
            ctx->pc = 0x15E3E0u;
            goto label_15e3e0;
        }
    }
    ctx->pc = 0x15E3D4u;
    // 0x15e3d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15e3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e3d8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x15e3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e3dc: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x15e3dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
label_15e3e0:
    // 0x15e3e0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15e3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15e3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x15E3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E3ECu;
    // 0x15e3ec: 0x0  nop
    ctx->pc = 0x15e3ecu;
    // NOP
label_15e3f0:
    // 0x15e3f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e3f4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x15e3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x15e3f8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x15e3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e3fc: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x15e3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x15e400: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15e400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15e404: 0x3e00008  jr          $ra
    ctx->pc = 0x15E404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E40Cu;
    // 0x15e40c: 0x0  nop
    ctx->pc = 0x15e40cu;
    // NOP
    ctx->pc = 0x15e410u;
}
