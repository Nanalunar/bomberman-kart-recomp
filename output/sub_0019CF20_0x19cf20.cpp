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

// Function: sub_0019CF20
// Address: 0x19cf20 - 0x19cf70
void sub_0019CF20_0x19cf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CF20_0x19cf20");
#endif

    switch (ctx->pc) {
        case 0x19cf40u: goto label_19cf40;
        case 0x19cf48u: goto label_19cf48;
        default: break;
    }

    ctx->pc = 0x19cf20u;

    // 0x19cf20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19cf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19cf24: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19cf24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19cf28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19cf28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19cf2c: 0x938382a0  lbu         $v1, -0x7D60($gp)
    ctx->pc = 0x19cf2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935200)));
    // 0x19cf30: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19CF30u;
    {
        const bool branch_taken_0x19cf30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19CF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF30u;
        // 0x19cf34: 0x3c040073  lui         $a0, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)115 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cf30) {
            ctx->pc = 0x19CF40u;
            goto label_19cf40;
        }
    }
    ctx->pc = 0x19CF38u;
    // 0x19cf38: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19CF38u;
    {
        const bool branch_taken_0x19cf38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF38u;
        // 0x19cf3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cf38) {
            ctx->pc = 0x19CF5Cu;
            goto label_19cf5c;
        }
    }
    ctx->pc = 0x19CF40u;
label_19cf40:
    // 0x19cf40: 0xc0599a4  jal         func_166690
    ctx->pc = 0x19CF40u;
    SET_GPR_U32(ctx, 31, 0x19CF48u);
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x19CF40u, 0x19CF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CF48u;
label_19cf48:
    // 0x19cf48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19cf48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cf4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19cf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cf50: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x19cf50u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x19cf54: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x19cf54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x19cf58: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19cf58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_19cf5c:
    // 0x19cf5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19cf5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19cf60: 0x3e00008  jr          $ra
    ctx->pc = 0x19CF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF60u;
        // 0x19cf64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CF68u;
    // 0x19cf68: 0x0  nop
    ctx->pc = 0x19cf68u;
    // NOP
    // 0x19cf6c: 0x0  nop
    ctx->pc = 0x19cf6cu;
    // NOP
    ctx->pc = 0x19cf70u;
}
