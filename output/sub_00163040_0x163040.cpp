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

// Function: sub_00163040
// Address: 0x163040 - 0x163070
void sub_00163040_0x163040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163040_0x163040");
#endif

    switch (ctx->pc) {
        case 0x163058u: goto label_163058;
        default: break;
    }

    ctx->pc = 0x163040u;

    // 0x163040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x163044: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x163044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x163048: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x163048u;
    {
        const bool branch_taken_0x163048 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x16304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163048u;
        // 0x16304c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163048) {
            ctx->pc = 0x163058u;
            goto label_163058;
        }
    }
    ctx->pc = 0x163050u;
    // 0x163050: 0xc040734  jal         func_101CD0
    ctx->pc = 0x163050u;
    SET_GPR_U32(ctx, 31, 0x163058u);
    ctx->pc = 0x163054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163050u;
    // 0x163054: 0x8f8491a8  lw          $a0, -0x6E58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CD0u, 0x163050u, 0x163058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163058u;
label_163058:
    // 0x163058: 0xf  sync
    ctx->pc = 0x163058u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x16305c: 0x42000038  ei
    ctx->pc = 0x16305cu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x163060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x163060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163064: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x163064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x163068: 0x3e00008  jr          $ra
    ctx->pc = 0x163068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163068u;
        // 0x16306c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163070u;
}
