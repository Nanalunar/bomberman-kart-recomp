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

// Function: sub_00189070
// Address: 0x189070 - 0x1890a0
void sub_00189070_0x189070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189070_0x189070");
#endif

    ctx->pc = 0x189070u;

    // 0x189070: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x189070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x189074: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x189074u;
    {
        const bool branch_taken_0x189074 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x189078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189074u;
        // 0x189078: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189074) {
            ctx->pc = 0x189094u;
            goto label_189094;
        }
    }
    ctx->pc = 0x18907Cu;
    // 0x18907c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18907cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x189080: 0x2442f7e0  addiu       $v0, $v0, -0x820
    ctx->pc = 0x189080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965216));
    // 0x189084: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x189084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x189088: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x189088u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18908c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x18908cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x189090: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x189090u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_189094:
    // 0x189094: 0x3e00008  jr          $ra
    ctx->pc = 0x189094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18909Cu;
    // 0x18909c: 0x0  nop
    ctx->pc = 0x18909cu;
    // NOP
    ctx->pc = 0x1890a0u;
}
