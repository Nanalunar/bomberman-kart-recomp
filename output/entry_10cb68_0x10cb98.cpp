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

// Function: entry_10cb68
// Address: 0x10cb68 - 0x10cb98
void entry_10cb68_0x10cb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_10cb68_0x10cb98");
#endif

    ctx->pc = 0x10cb68u;

    // 0x10cb68: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x10cb68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x10cb6c: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x10cb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x10cb70: 0x24c6d040  addiu       $a2, $a2, -0x2FC0
    ctx->pc = 0x10cb70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955072));
    // 0x10cb74: 0x24427618  addiu       $v0, $v0, 0x7618
    ctx->pc = 0x10cb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30232));
    // 0x10cb78: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x10cb78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x10cb7c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x10cb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x10cb80: 0x3c040025  lui         $a0, 0x25
    ctx->pc = 0x10cb80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)37 << 16));
    // 0x10cb84: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10cb84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x10cb88: 0x8c83761c  lw          $v1, 0x761C($a0)
    ctx->pc = 0x10cb88u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x25761Cu));
    // 0x10cb8c: 0x2442ba80  addiu       $v0, $v0, -0x4580
    ctx->pc = 0x10cb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949504));
    // 0x10cb90: 0x3e00008  jr          $ra
    ctx->pc = 0x10CB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10CB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB90u;
        // 0x10cb94: 0xacc3003c  sw          $v1, 0x3C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10CB98u;
}
