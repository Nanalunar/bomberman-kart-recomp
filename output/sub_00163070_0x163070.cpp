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

// Function: sub_00163070
// Address: 0x163070 - 0x1630a0
void sub_00163070_0x163070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163070_0x163070");
#endif

    switch (ctx->pc) {
        case 0x163088u: goto label_163088;
        default: break;
    }

    ctx->pc = 0x163070u;

    // 0x163070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x163074: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x163074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x163078: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x163078u;
    {
        const bool branch_taken_0x163078 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x16307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163078u;
        // 0x16307c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163078) {
            ctx->pc = 0x163088u;
            goto label_163088;
        }
    }
    ctx->pc = 0x163080u;
    // 0x163080: 0xc040734  jal         func_101CD0
    ctx->pc = 0x163080u;
    SET_GPR_U32(ctx, 31, 0x163088u);
    ctx->pc = 0x163084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163080u;
    // 0x163084: 0x8f8491a4  lw          $a0, -0x6E5C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939044)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CD0u, 0x163080u, 0x163088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163088u;
label_163088:
    // 0x163088: 0xf  sync
    ctx->pc = 0x163088u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x16308c: 0x42000038  ei
    ctx->pc = 0x16308cu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x163090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x163090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163094: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x163094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x163098: 0x3e00008  jr          $ra
    ctx->pc = 0x163098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163098u;
        // 0x16309c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1630A0u;
}
