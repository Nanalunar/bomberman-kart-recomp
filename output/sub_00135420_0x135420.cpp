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

// Function: sub_00135420
// Address: 0x135420 - 0x135450
void sub_00135420_0x135420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00135420_0x135420");
#endif

    switch (ctx->pc) {
        case 0x135430u: goto label_135430;
        case 0x135444u: goto label_135444;
        default: break;
    }

    ctx->pc = 0x135420u;

    // 0x135420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x135420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x135424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x135424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x135428: 0xc04e4e4  jal         func_139390
    ctx->pc = 0x135428u;
    SET_GPR_U32(ctx, 31, 0x135430u);
    ctx->pc = 0x139390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139390u, 0x135428u, 0x135430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135430u;
label_135430:
    // 0x135430: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x135430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135434: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x135434u;
    {
        const bool branch_taken_0x135434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x135438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135434u;
        // 0x135438: 0x3c040013  lui         $a0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135434) {
            ctx->pc = 0x135444u;
            goto label_135444;
        }
    }
    ctx->pc = 0x13543Cu;
    // 0x13543c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x13543Cu;
    SET_GPR_U32(ctx, 31, 0x135444u);
    ctx->pc = 0x135440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13543Cu;
    // 0x135440: 0x24845450  addiu       $a0, $a0, 0x5450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x13543Cu, 0x135444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135444u;
label_135444:
    // 0x135444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x135444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x135448: 0x3e00008  jr          $ra
    ctx->pc = 0x135448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135448u;
        // 0x13544c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x135450u;
}
