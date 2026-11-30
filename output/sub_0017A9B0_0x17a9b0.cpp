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

// Function: sub_0017A9B0
// Address: 0x17a9b0 - 0x17aa00
void sub_0017A9B0_0x17a9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A9B0_0x17a9b0");
#endif

    switch (ctx->pc) {
        case 0x17a9ecu: goto label_17a9ec;
        default: break;
    }

    ctx->pc = 0x17a9b0u;

    // 0x17a9b0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17a9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17a9b4: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x17A9B4u;
    {
        const bool branch_taken_0x17a9b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x17A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A9B4u;
        // 0x17a9b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a9b4) {
            ctx->pc = 0x17A9E4u;
            goto label_17a9e4;
        }
    }
    ctx->pc = 0x17A9BCu;
    // 0x17a9bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17a9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a9c0: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x17A9C0u;
    {
        const bool branch_taken_0x17a9c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x17A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A9C0u;
        // 0x17a9c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a9c0) {
            ctx->pc = 0x17A9F0u;
            goto label_17a9f0;
        }
    }
    ctx->pc = 0x17A9C8u;
    // 0x17a9c8: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x17A9C8u;
    {
        const bool branch_taken_0x17a9c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A9C8u;
        // 0x17a9cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a9c8) {
            ctx->pc = 0x17A9ECu;
            goto label_17a9ec;
        }
    }
    ctx->pc = 0x17A9D0u;
    // 0x17a9d0: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x17A9D0u;
    {
        const bool branch_taken_0x17a9d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x17a9d0) {
            ctx->pc = 0x17A9ECu;
            goto label_17a9ec;
        }
    }
    ctx->pc = 0x17A9D8u;
    // 0x17a9d8: 0x10a30004  beq         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17A9D8u;
    {
        const bool branch_taken_0x17a9d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x17a9d8) {
            ctx->pc = 0x17A9ECu;
            goto label_17a9ec;
        }
    }
    ctx->pc = 0x17A9E0u;
    // 0x17a9e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17a9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17a9e4:
    // 0x17a9e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17A9E4u;
    {
        const bool branch_taken_0x17a9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a9e4) {
            ctx->pc = 0x17A9F0u;
            goto label_17a9f0;
        }
    }
    ctx->pc = 0x17A9ECu;
label_17a9ec:
    // 0x17a9ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17a9ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17a9f0:
    // 0x17a9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x17A9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A9F8u;
    // 0x17a9f8: 0x0  nop
    ctx->pc = 0x17a9f8u;
    // NOP
    // 0x17a9fc: 0x0  nop
    ctx->pc = 0x17a9fcu;
    // NOP
    ctx->pc = 0x17aa00u;
}
