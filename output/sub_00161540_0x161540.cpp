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

// Function: sub_00161540
// Address: 0x161540 - 0x161560
void sub_00161540_0x161540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161540_0x161540");
#endif

    switch (ctx->pc) {
        case 0x161550u: goto label_161550;
        default: break;
    }

    ctx->pc = 0x161540u;

    // 0x161540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161544: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x161544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x161548: 0xc048034  jal         func_1200D0
    ctx->pc = 0x161548u;
    SET_GPR_U32(ctx, 31, 0x161550u);
    ctx->pc = 0x16154Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161548u;
    // 0x16154c: 0x8ca40014  lw          $a0, 0x14($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x161548u, 0x161550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161550u;
label_161550:
    // 0x161550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161554: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x161554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161558: 0x3e00008  jr          $ra
    ctx->pc = 0x161558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161558u;
        // 0x16155c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161560u;
}
