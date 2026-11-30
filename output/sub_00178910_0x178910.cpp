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

// Function: sub_00178910
// Address: 0x178910 - 0x178960
void sub_00178910_0x178910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178910_0x178910");
#endif

    switch (ctx->pc) {
        case 0x178930u: goto label_178930;
        default: break;
    }

    ctx->pc = 0x178910u;

    // 0x178910: 0x8f8391f8  lw          $v1, -0x6E08($gp)
    ctx->pc = 0x178910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939128)));
    // 0x178914: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x178914u;
    {
        const bool branch_taken_0x178914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x178914) {
            ctx->pc = 0x178958u;
            goto label_178958;
        }
    }
    ctx->pc = 0x17891Cu;
    // 0x17891c: 0x8c6601f0  lw          $a2, 0x1F0($v1)
    ctx->pc = 0x17891cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 496)));
    // 0x178920: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x178920u;
    {
        const bool branch_taken_0x178920 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x178924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178920u;
        // 0x178924: 0x246501f0  addiu       $a1, $v1, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178920) {
            ctx->pc = 0x178958u;
            goto label_178958;
        }
    }
    ctx->pc = 0x178928u;
    // 0x178928: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x178928u;
    {
        const bool branch_taken_0x178928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178928u;
        // 0x17892c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178928) {
            ctx->pc = 0x178940u;
            goto label_178940;
        }
    }
    ctx->pc = 0x178930u;
label_178930:
    // 0x178930: 0xa0c0000e  sb          $zero, 0xE($a2)
    ctx->pc = 0x178930u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x178934: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x178934u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x178938: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x178938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x17893c: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x17893cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
label_178940:
    // 0x178940: 0x84a30004  lh          $v1, 0x4($a1)
    ctx->pc = 0x178940u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x178944: 0x7243c  dsll32      $a0, $a3, 16
    ctx->pc = 0x178944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 16));
    // 0x178948: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x178948u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x17894c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x17894cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178950: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x178950u;
    {
        const bool branch_taken_0x178950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x178954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178950u;
        // 0x178954: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178950) {
            ctx->pc = 0x178930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178930;
        }
    }
    ctx->pc = 0x178958u;
label_178958:
    // 0x178958: 0x3e00008  jr          $ra
    ctx->pc = 0x178958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178960u;
}
