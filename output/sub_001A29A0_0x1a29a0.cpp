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

// Function: sub_001A29A0
// Address: 0x1a29a0 - 0x1a29e0
void sub_001A29A0_0x1a29a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A29A0_0x1a29a0");
#endif

    switch (ctx->pc) {
        case 0x1a29b0u: goto label_1a29b0;
        default: break;
    }

    ctx->pc = 0x1a29a0u;

    // 0x1a29a0: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1a29a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1a29a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a29a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a29a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A29A8u;
    {
        const bool branch_taken_0x1a29a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A29ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A29A8u;
        // 0x1a29ac: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a29a8) {
            ctx->pc = 0x1A29C0u;
            goto label_1a29c0;
        }
    }
    ctx->pc = 0x1A29B0u;
label_1a29b0:
    // 0x1a29b0: 0xa4800010  sh          $zero, 0x10($a0)
    ctx->pc = 0x1a29b0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a29b4: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x1a29b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1a29b8: 0x2484001a  addiu       $a0, $a0, 0x1A
    ctx->pc = 0x1a29b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26));
    // 0x1a29bc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1a29bcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
label_1a29c0:
    // 0x1a29c0: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x1a29c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x1a29c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1a29c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1a29c8: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x1a29c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1a29cc: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A29CCu;
    {
        const bool branch_taken_0x1a29cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A29D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A29CCu;
        // 0x1a29d0: 0x24c30001  addiu       $v1, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a29cc) {
            ctx->pc = 0x1A29B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a29b0;
        }
    }
    ctx->pc = 0x1A29D4u;
    // 0x1a29d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A29D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A29D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A29DCu;
    // 0x1a29dc: 0x0  nop
    ctx->pc = 0x1a29dcu;
    // NOP
    ctx->pc = 0x1a29e0u;
}
