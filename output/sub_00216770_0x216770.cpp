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

// Function: sub_00216770
// Address: 0x216770 - 0x2167b0
void sub_00216770_0x216770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216770_0x216770");
#endif

    ctx->pc = 0x216770u;

    // 0x216770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x216770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x216774: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x216774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x216778: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x216778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x21677c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x21677cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216780: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x216780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216784: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x216784u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x216788: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x216788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21678c: 0x2463eaf0  addiu       $v1, $v1, -0x1510
    ctx->pc = 0x21678cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961904));
    // 0x216790: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x216790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x216794: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x216794u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x216798: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x216798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21679c: 0x3e00008  jr          $ra
    ctx->pc = 0x21679Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21679Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2167A4u;
    // 0x2167a4: 0x0  nop
    ctx->pc = 0x2167a4u;
    // NOP
    // 0x2167a8: 0x0  nop
    ctx->pc = 0x2167a8u;
    // NOP
    // 0x2167ac: 0x0  nop
    ctx->pc = 0x2167acu;
    // NOP
    ctx->pc = 0x2167b0u;
}
