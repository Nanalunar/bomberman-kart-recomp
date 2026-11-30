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

// Function: sub_0013ED20
// Address: 0x13ed20 - 0x13ed70
void sub_0013ED20_0x13ed20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013ED20_0x13ed20");
#endif

    switch (ctx->pc) {
        case 0x13ed30u: goto label_13ed30;
        case 0x13ed38u: goto label_13ed38;
        case 0x13ed44u: goto label_13ed44;
        default: break;
    }

    ctx->pc = 0x13ed20u;

    // 0x13ed20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13ed20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13ed24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13ed24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13ed28: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x13ED28u;
    SET_GPR_U32(ctx, 31, 0x13ED30u);
    ctx->pc = 0x13ED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ED28u;
    // 0x13ed2c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x13ED28u, 0x13ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ED30u;
label_13ed30:
    // 0x13ed30: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x13ED30u;
    SET_GPR_U32(ctx, 31, 0x13ED38u);
    ctx->pc = 0x13ED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ED30u;
    // 0x13ed34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x13ED30u, 0x13ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ED38u;
label_13ed38:
    // 0x13ed38: 0x26050030  addiu       $a1, $s0, 0x30
    ctx->pc = 0x13ed38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x13ed3c: 0x24043c6f  addiu       $a0, $zero, 0x3C6F
    ctx->pc = 0x13ed3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15471));
    // 0x13ed40: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x13ed40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13ed44:
    // 0x13ed44: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x13ed44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x13ed48: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x13ed48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x13ed4c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x13ed4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x13ed50: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x13ed50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x13ed54: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x13ed54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x13ed58: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13ED58u;
    {
        const bool branch_taken_0x13ed58 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x13ed58) {
            ctx->pc = 0x13ED44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ed44;
        }
    }
    ctx->pc = 0x13ED60u;
    // 0x13ed60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13ed60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ed64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13ed64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ed68: 0x3e00008  jr          $ra
    ctx->pc = 0x13ED68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13ED6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED68u;
        // 0x13ed6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13ED68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13ED70u;
}
