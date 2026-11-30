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

// Function: sub_0013F8D0
// Address: 0x13f8d0 - 0x13f920
void sub_0013F8D0_0x13f8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F8D0_0x13f8d0");
#endif

    switch (ctx->pc) {
        case 0x13f8e8u: goto label_13f8e8;
        case 0x13f8fcu: goto label_13f8fc;
        default: break;
    }

    ctx->pc = 0x13f8d0u;

    // 0x13f8d0: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13f8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13f8d4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13f8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x13f8d8: 0x8c255a94  lw          $a1, 0x5A94($at)
    ctx->pc = 0x13f8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x2A5A94u));
    // 0x13f8dc: 0x24635a90  addiu       $v1, $v1, 0x5A90
    ctx->pc = 0x13f8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23184));
    // 0x13f8e0: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13F8E0u;
    {
        const bool branch_taken_0x13f8e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x13f8e0) {
            ctx->pc = 0x13F908u;
            goto label_13f908;
        }
    }
    ctx->pc = 0x13F8E8u;
label_13f8e8:
    // 0x13f8e8: 0x8ca20040  lw          $v0, 0x40($a1)
    ctx->pc = 0x13f8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x13f8ec: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F8ECu;
    {
        const bool branch_taken_0x13f8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x13f8ec) {
            ctx->pc = 0x13F8FCu;
            goto label_13f8fc;
        }
    }
    ctx->pc = 0x13F8F4u;
    // 0x13f8f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13F8F4u;
    {
        const bool branch_taken_0x13f8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F8F4u;
        // 0x13f8f8: 0x8ca20018  lw          $v0, 0x18($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f8f4) {
            ctx->pc = 0x13F90Cu;
            goto label_13f90c;
        }
    }
    ctx->pc = 0x13F8FCu;
label_13f8fc:
    // 0x13f8fc: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x13f8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x13f900: 0x14a3fff9  bne         $a1, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13F900u;
    {
        const bool branch_taken_0x13f900 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x13f900) {
            ctx->pc = 0x13F8E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f8e8;
        }
    }
    ctx->pc = 0x13F908u;
label_13f908:
    // 0x13f908: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13f908u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13f90c:
    // 0x13f90c: 0x3e00008  jr          $ra
    ctx->pc = 0x13F90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F914u;
    // 0x13f914: 0x0  nop
    ctx->pc = 0x13f914u;
    // NOP
    // 0x13f918: 0x0  nop
    ctx->pc = 0x13f918u;
    // NOP
    // 0x13f91c: 0x0  nop
    ctx->pc = 0x13f91cu;
    // NOP
    ctx->pc = 0x13f920u;
}
