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

// Function: sub_0011A630
// Address: 0x11a630 - 0x11a670
void sub_0011A630_0x11a630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A630_0x11a630");
#endif

    switch (ctx->pc) {
        case 0x11a654u: goto label_11a654;
        default: break;
    }

    ctx->pc = 0x11a630u;

    // 0x11a630: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x11a630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x11a634: 0x2442a580  addiu       $v0, $v0, -0x5A80
    ctx->pc = 0x11a634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944128));
    // 0x11a638: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x11a638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11a63c: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x11a63cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11a640: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11a640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a644: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11A644u;
    {
        const bool branch_taken_0x11a644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A644u;
        // 0x11a648: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a644) {
            ctx->pc = 0x11A654u;
            goto label_11a654;
        }
    }
    ctx->pc = 0x11A64Cu;
    // 0x11a64c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11A64Cu;
    {
        const bool branch_taken_0x11a64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A64Cu;
        // 0x11a650: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a64c) {
            ctx->pc = 0x11A660u;
            goto label_11a660;
        }
    }
    ctx->pc = 0x11A654u;
label_11a654:
    // 0x11a654: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x11a654u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x11a658: 0x2442ec30  addiu       $v0, $v0, -0x13D0
    ctx->pc = 0x11a658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962224));
    // 0x11a65c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11a65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_11a660:
    // 0x11a660: 0x3e00008  jr          $ra
    ctx->pc = 0x11A660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A668u;
    // 0x11a668: 0x0  nop
    ctx->pc = 0x11a668u;
    // NOP
    // 0x11a66c: 0x0  nop
    ctx->pc = 0x11a66cu;
    // NOP
    ctx->pc = 0x11a670u;
}
