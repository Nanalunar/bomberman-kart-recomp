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

// Function: sub_0010A998
// Address: 0x10a998 - 0x10a9d0
void sub_0010A998_0x10a998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A998_0x10a998");
#endif

    switch (ctx->pc) {
        case 0x10a9a8u: goto label_10a9a8;
        default: break;
    }

    ctx->pc = 0x10a998u;

    // 0x10a998: 0x63082  srl         $a2, $a2, 2
    ctx->pc = 0x10a998u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x10a99c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x10A99Cu;
    {
        const bool branch_taken_0x10a99c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A99Cu;
        // 0x10a9a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a99c) {
            ctx->pc = 0x10A9C8u;
            goto label_10a9c8;
        }
    }
    ctx->pc = 0x10A9A4u;
    // 0x10a9a4: 0x0  nop
    ctx->pc = 0x10a9a4u;
    // NOP
label_10a9a8:
    // 0x10a9a8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x10a9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10a9ac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x10a9acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x10a9b0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x10a9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x10a9b4: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x10a9b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10a9b8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x10a9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x10a9bc: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x10a9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x10a9c0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10A9C0u;
    {
        const bool branch_taken_0x10a9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a9c0) {
            ctx->pc = 0x10A9A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10a9a8;
        }
    }
    ctx->pc = 0x10A9C8u;
label_10a9c8:
    // 0x10a9c8: 0x3e00008  jr          $ra
    ctx->pc = 0x10A9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A9C8u;
        // 0x10a9cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A9D0u;
}
