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

// Function: sub_0015E0E0
// Address: 0x15e0e0 - 0x15e120
void sub_0015E0E0_0x15e0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E0E0_0x15e0e0");
#endif

    switch (ctx->pc) {
        case 0x15e100u: goto label_15e100;
        default: break;
    }

    ctx->pc = 0x15e0e0u;

    // 0x15e0e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e0e4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x15e0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x15e0e8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x15e0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e0ec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E0ECu;
    {
        const bool branch_taken_0x15e0ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e0ec) {
            ctx->pc = 0x15E100u;
            goto label_15e100;
        }
    }
    ctx->pc = 0x15E0F4u;
    // 0x15e0f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15e0f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e0f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x15E0F8u;
    {
        const bool branch_taken_0x15e0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e0f8) {
            ctx->pc = 0x15E10Cu;
            goto label_15e10c;
        }
    }
    ctx->pc = 0x15E100u;
label_15e100:
    // 0x15e100: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x15e100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e104: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x15e104u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15e108: 0x0  nop
    ctx->pc = 0x15e108u;
    // NOP
label_15e10c:
    // 0x15e10c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15e10cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15e110: 0x3e00008  jr          $ra
    ctx->pc = 0x15E110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E118u;
    // 0x15e118: 0x0  nop
    ctx->pc = 0x15e118u;
    // NOP
    // 0x15e11c: 0x0  nop
    ctx->pc = 0x15e11cu;
    // NOP
    ctx->pc = 0x15e120u;
}
