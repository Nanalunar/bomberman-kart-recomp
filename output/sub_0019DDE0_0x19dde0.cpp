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

// Function: sub_0019DDE0
// Address: 0x19dde0 - 0x19de20
void sub_0019DDE0_0x19dde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DDE0_0x19dde0");
#endif

    switch (ctx->pc) {
        case 0x19dde8u: goto label_19dde8;
        default: break;
    }

    ctx->pc = 0x19dde0u;

    // 0x19dde0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19DDE0u;
    {
        const bool branch_taken_0x19dde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DDE0u;
        // 0x19dde4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dde0) {
            ctx->pc = 0x19DDF8u;
            goto label_19ddf8;
        }
    }
    ctx->pc = 0x19DDE8u;
label_19dde8:
    // 0x19dde8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x19dde8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x19ddec: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x19ddecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19ddf0: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x19ddf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x19ddf4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x19ddf4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_19ddf8:
    // 0x19ddf8: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x19ddf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x19ddfc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19ddfcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19de00: 0x28630100  slti        $v1, $v1, 0x100
    ctx->pc = 0x19de00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x19de04: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x19DE04u;
    {
        const bool branch_taken_0x19de04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE04u;
        // 0x19de08: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19de04) {
            ctx->pc = 0x19DDE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19dde8;
        }
    }
    ctx->pc = 0x19DE0Cu;
    // 0x19de0c: 0x3e00008  jr          $ra
    ctx->pc = 0x19DE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DE14u;
    // 0x19de14: 0x0  nop
    ctx->pc = 0x19de14u;
    // NOP
    // 0x19de18: 0x0  nop
    ctx->pc = 0x19de18u;
    // NOP
    // 0x19de1c: 0x0  nop
    ctx->pc = 0x19de1cu;
    // NOP
    ctx->pc = 0x19de20u;
}
