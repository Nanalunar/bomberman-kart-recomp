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

// Function: sub_00194EF0
// Address: 0x194ef0 - 0x194f30
void sub_00194EF0_0x194ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194EF0_0x194ef0");
#endif

    switch (ctx->pc) {
        case 0x194f00u: goto label_194f00;
        default: break;
    }

    ctx->pc = 0x194ef0u;

    // 0x194ef0: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x194ef0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x194ef4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x194ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194ef8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x194EF8u;
    {
        const bool branch_taken_0x194ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EF8u;
        // 0x194efc: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ef8) {
            ctx->pc = 0x194F10u;
            goto label_194f10;
        }
    }
    ctx->pc = 0x194F00u;
label_194f00:
    // 0x194f00: 0xa4800012  sh          $zero, 0x12($a0)
    ctx->pc = 0x194f00u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x194f04: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x194f04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x194f08: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x194f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x194f0c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x194f0cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
label_194f10:
    // 0x194f10: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x194f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x194f14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x194f14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x194f18: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x194f18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x194f1c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x194F1Cu;
    {
        const bool branch_taken_0x194f1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x194F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194F1Cu;
        // 0x194f20: 0x24c30001  addiu       $v1, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194f1c) {
            ctx->pc = 0x194F00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194f00;
        }
    }
    ctx->pc = 0x194F24u;
    // 0x194f24: 0x3e00008  jr          $ra
    ctx->pc = 0x194F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194F2Cu;
    // 0x194f2c: 0x0  nop
    ctx->pc = 0x194f2cu;
    // NOP
    ctx->pc = 0x194f30u;
}
