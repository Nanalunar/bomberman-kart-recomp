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

// Function: sub_001D4350
// Address: 0x1d4350 - 0x1d4380
void sub_001D4350_0x1d4350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4350_0x1d4350");
#endif

    switch (ctx->pc) {
        case 0x1d4364u: goto label_1d4364;
        default: break;
    }

    ctx->pc = 0x1d4350u;

    // 0x1d4350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d4350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d4354: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d4354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d4358: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d435c: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D435Cu;
    SET_GPR_U32(ctx, 31, 0x1D4364u);
    ctx->pc = 0x1D4360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D435Cu;
    // 0x1d4360: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D435Cu, 0x1D4364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4364u;
label_1d4364:
    // 0x1d4364: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D4364u;
    {
        const bool branch_taken_0x1d4364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4364) {
            ctx->pc = 0x1D4370u;
            goto label_1d4370;
        }
    }
    ctx->pc = 0x1D436Cu;
    // 0x1d436c: 0xa0500214  sb          $s0, 0x214($v0)
    ctx->pc = 0x1d436cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 532), (uint8_t)GPR_U32(ctx, 16));
label_1d4370:
    // 0x1d4370: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d4370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4374: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4378: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4378u;
        // 0x1d437c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4380u;
}
