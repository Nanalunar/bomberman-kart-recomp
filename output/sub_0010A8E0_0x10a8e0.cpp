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

// Function: sub_0010A8E0
// Address: 0x10a8e0 - 0x10a928
void sub_0010A8E0_0x10a8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A8E0_0x10a8e0");
#endif

    switch (ctx->pc) {
        case 0x10a8f8u: goto label_10a8f8;
        case 0x10a91cu: goto label_10a91c;
        default: break;
    }

    ctx->pc = 0x10a8e0u;

    // 0x10a8e0: 0x40036000  mfc0        $v1, Status
    ctx->pc = 0x10a8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_status);
    // 0x10a8e4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x10a8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x10a8e8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x10a8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x10a8ec: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x10A8ECu;
    {
        const bool branch_taken_0x10a8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A8ECu;
        // 0x10a8f0: 0x3202b  sltu        $a0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a8ec) {
            ctx->pc = 0x10A91Cu;
            goto label_10a91c;
        }
    }
    ctx->pc = 0x10A8F4u;
    // 0x10a8f4: 0x0  nop
    ctx->pc = 0x10a8f4u;
    // NOP
label_10a8f8:
    // 0x10a8f8: 0x42000039  di
    ctx->pc = 0x10a8f8u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x10a8fc: 0x40f  sync.p
    ctx->pc = 0x10a8fcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x10a900: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x10a900u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x10a904: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x10a904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x10a908: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x10a908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x10a90c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10A90Cu;
    {
        const bool branch_taken_0x10a90c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a90c) {
            ctx->pc = 0x10A8F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a8f8;
        }
    }
    ctx->pc = 0x10A914u;
    // 0x10a914: 0x3e00008  jr          $ra
    ctx->pc = 0x10A914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A914u;
        // 0x10a918: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A91Cu;
label_10a91c:
    // 0x10a91c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x10a91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a920: 0x3e00008  jr          $ra
    ctx->pc = 0x10A920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A920u;
        // 0x10a924: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A928u;
}
