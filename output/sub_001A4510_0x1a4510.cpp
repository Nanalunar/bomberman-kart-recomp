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

// Function: sub_001A4510
// Address: 0x1a4510 - 0x1a4550
void sub_001A4510_0x1a4510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4510_0x1a4510");
#endif

    switch (ctx->pc) {
        case 0x1a4520u: goto label_1a4520;
        default: break;
    }

    ctx->pc = 0x1a4510u;

    // 0x1a4510: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1a4510u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1a4514: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a4514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4518: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4518u;
    {
        const bool branch_taken_0x1a4518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4518u;
        // 0x1a451c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4518) {
            ctx->pc = 0x1A4530u;
            goto label_1a4530;
        }
    }
    ctx->pc = 0x1A4520u;
label_1a4520:
    // 0x1a4520: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1a4520u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1a4524: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x1a4524u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1a4528: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x1a4528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1a452c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1a452cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
label_1a4530:
    // 0x1a4530: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x1a4530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x1a4534: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a4534u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a4538: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x1a4538u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1a453c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A453Cu;
    {
        const bool branch_taken_0x1a453c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A453Cu;
        // 0x1a4540: 0x24c30001  addiu       $v1, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a453c) {
            ctx->pc = 0x1A4520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4520;
        }
    }
    ctx->pc = 0x1A4544u;
    // 0x1a4544: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A454Cu;
    // 0x1a454c: 0x0  nop
    ctx->pc = 0x1a454cu;
    // NOP
    ctx->pc = 0x1a4550u;
}
