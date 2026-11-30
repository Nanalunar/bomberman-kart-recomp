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

// Function: sub_0017C7A0
// Address: 0x17c7a0 - 0x17c7d0
void sub_0017C7A0_0x17c7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C7A0_0x17c7a0");
#endif

    switch (ctx->pc) {
        case 0x17c7acu: goto label_17c7ac;
        default: break;
    }

    ctx->pc = 0x17c7a0u;

    // 0x17c7a0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x17c7a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17c7a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17C7A4u;
    {
        const bool branch_taken_0x17c7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C7A4u;
        // 0x17c7a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c7a4) {
            ctx->pc = 0x17C7B8u;
            goto label_17c7b8;
        }
    }
    ctx->pc = 0x17C7ACu;
label_17c7ac:
    // 0x17c7ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17c7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17c7b0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x17c7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x17c7b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17c7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_17c7b8:
    // 0x17c7b8: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x17c7b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17c7bc: 0x14a3fffb  bne         $a1, $v1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x17C7BCu;
    {
        const bool branch_taken_0x17c7bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x17c7bc) {
            ctx->pc = 0x17C7ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17c7ac;
        }
    }
    ctx->pc = 0x17C7C4u;
    // 0x17c7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x17C7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C7CCu;
    // 0x17c7cc: 0x0  nop
    ctx->pc = 0x17c7ccu;
    // NOP
    ctx->pc = 0x17c7d0u;
}
