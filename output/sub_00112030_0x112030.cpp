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

// Function: sub_00112030
// Address: 0x112030 - 0x112078
void sub_00112030_0x112030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112030_0x112030");
#endif

    switch (ctx->pc) {
        case 0x112048u: goto label_112048;
        default: break;
    }

    ctx->pc = 0x112030u;

    // 0x112030: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x112030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x112034: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x112034u;
    {
        const bool branch_taken_0x112034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x112038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112034u;
        // 0x112038: 0x24830010  addiu       $v1, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112034) {
            ctx->pc = 0x11206Cu;
            goto label_11206c;
        }
    }
    ctx->pc = 0x11203Cu;
    // 0x11203c: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x11203cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x112040: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x112040u;
    {
        const bool branch_taken_0x112040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x112044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112040u;
        // 0x112044: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112040) {
            ctx->pc = 0x112064u;
            goto label_112064;
        }
    }
    ctx->pc = 0x112048u;
label_112048:
    // 0x112048: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x112048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11204c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x11204cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x112050: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x112050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x112054: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x112054u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x112058: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x112058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x11205c: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11205Cu;
    {
        const bool branch_taken_0x11205c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x11205c) {
            ctx->pc = 0x112048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_112048;
        }
    }
    ctx->pc = 0x112064u;
label_112064:
    // 0x112064: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x112064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x112068: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x112068u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_11206c:
    // 0x11206c: 0x3e00008  jr          $ra
    ctx->pc = 0x11206Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11206Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112074u;
    // 0x112074: 0x0  nop
    ctx->pc = 0x112074u;
    // NOP
    ctx->pc = 0x112078u;
}
