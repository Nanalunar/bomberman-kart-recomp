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

// Function: sub_0010E800
// Address: 0x10e800 - 0x10e830
void sub_0010E800_0x10e800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E800_0x10e800");
#endif

    switch (ctx->pc) {
        case 0x10e820u: goto label_10e820;
        default: break;
    }

    ctx->pc = 0x10e800u;

    // 0x10e800: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x10e800u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x10e804: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x10e804u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x10e808: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x10e808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x10e80c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x10e80cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x10e810: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x10e810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x10e814: 0x34633c20  ori         $v1, $v1, 0x3C20
    ctx->pc = 0x10e814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15392);
    // 0x10e818: 0x3e00008  jr          $ra
    ctx->pc = 0x10E818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E818u;
        // 0x10e81c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E820u;
label_10e820:
    // 0x10e820: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x10e820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x10e824: 0x34633c20  ori         $v1, $v1, 0x3C20
    ctx->pc = 0x10e824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15392);
    // 0x10e828: 0x3e00008  jr          $ra
    ctx->pc = 0x10E828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E828u;
        // 0x10e82c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E830u;
}
