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

// Function: sub_0013F880
// Address: 0x13f880 - 0x13f8d0
void sub_0013F880_0x13f880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F880_0x13f880");
#endif

    switch (ctx->pc) {
        case 0x13f898u: goto label_13f898;
        case 0x13f8acu: goto label_13f8ac;
        default: break;
    }

    ctx->pc = 0x13f880u;

    // 0x13f880: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13f880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13f884: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13f884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x13f888: 0x8c255a94  lw          $a1, 0x5A94($at)
    ctx->pc = 0x13f888u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x2A5A94u));
    // 0x13f88c: 0x24635a90  addiu       $v1, $v1, 0x5A90
    ctx->pc = 0x13f88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23184));
    // 0x13f890: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13F890u;
    {
        const bool branch_taken_0x13f890 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x13f890) {
            ctx->pc = 0x13F8B8u;
            goto label_13f8b8;
        }
    }
    ctx->pc = 0x13F898u;
label_13f898:
    // 0x13f898: 0x8ca20040  lw          $v0, 0x40($a1)
    ctx->pc = 0x13f898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x13f89c: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F89Cu;
    {
        const bool branch_taken_0x13f89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x13F8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F89Cu;
        // 0x13f8a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f89c) {
            ctx->pc = 0x13F8ACu;
            goto label_13f8ac;
        }
    }
    ctx->pc = 0x13F8A4u;
    // 0x13f8a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13F8A4u;
    {
        const bool branch_taken_0x13f8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f8a4) {
            ctx->pc = 0x13F8BCu;
            goto label_13f8bc;
        }
    }
    ctx->pc = 0x13F8ACu;
label_13f8ac:
    // 0x13f8ac: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x13f8acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x13f8b0: 0x14a3fff9  bne         $a1, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13F8B0u;
    {
        const bool branch_taken_0x13f8b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x13f8b0) {
            ctx->pc = 0x13F898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f898;
        }
    }
    ctx->pc = 0x13F8B8u;
label_13f8b8:
    // 0x13f8b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13f8b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13f8bc:
    // 0x13f8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x13F8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F8C4u;
    // 0x13f8c4: 0x0  nop
    ctx->pc = 0x13f8c4u;
    // NOP
    // 0x13f8c8: 0x0  nop
    ctx->pc = 0x13f8c8u;
    // NOP
    // 0x13f8cc: 0x0  nop
    ctx->pc = 0x13f8ccu;
    // NOP
    ctx->pc = 0x13f8d0u;
}
