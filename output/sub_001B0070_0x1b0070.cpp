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

// Function: sub_001B0070
// Address: 0x1b0070 - 0x1b00b0
void sub_001B0070_0x1b0070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0070_0x1b0070");
#endif

    switch (ctx->pc) {
        case 0x1b007cu: goto label_1b007c;
        default: break;
    }

    ctx->pc = 0x1b0070u;

    // 0x1b0070: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b0070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0074: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b0074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0078: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1b0078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1b007c:
    // 0x1b007c: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x1b007cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1b0080: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x1b0080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1b0084: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0084u;
    {
        const bool branch_taken_0x1b0084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b0084) {
            ctx->pc = 0x1B009Cu;
            goto label_1b009c;
        }
    }
    ctx->pc = 0x1B008Cu;
    // 0x1b008c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b008cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b0090: 0x28430400  slti        $v1, $v0, 0x400
    ctx->pc = 0x1b0090u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1b0094: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B0094u;
    {
        const bool branch_taken_0x1b0094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0094u;
        // 0x1b0098: 0x24c60030  addiu       $a2, $a2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0094) {
            ctx->pc = 0x1B007Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b007c;
        }
    }
    ctx->pc = 0x1B009Cu;
label_1b009c:
    // 0x1b009c: 0x0  nop
    ctx->pc = 0x1b009cu;
    // NOP
    // 0x1b00a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B00A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B00A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B00A8u;
    // 0x1b00a8: 0x0  nop
    ctx->pc = 0x1b00a8u;
    // NOP
    // 0x1b00ac: 0x0  nop
    ctx->pc = 0x1b00acu;
    // NOP
    ctx->pc = 0x1b00b0u;
}
