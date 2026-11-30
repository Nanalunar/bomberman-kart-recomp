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

// Function: sub_00124AA0
// Address: 0x124aa0 - 0x124ad0
void sub_00124AA0_0x124aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124AA0_0x124aa0");
#endif

    switch (ctx->pc) {
        case 0x124ab4u: goto label_124ab4;
        default: break;
    }

    ctx->pc = 0x124aa0u;

    // 0x124aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x124aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x124aa4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x124aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x124aa8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x124aac: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x124AACu;
    SET_GPR_U32(ctx, 31, 0x124AB4u);
    ctx->pc = 0x124AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124AACu;
    // 0x124ab0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x124AACu, 0x124AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124AB4u;
label_124ab4:
    // 0x124ab4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124ab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124ab8: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x124ab8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124abc: 0xac30fa88  sw          $s0, -0x578($at)
    ctx->pc = 0x124abcu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965896), GPR_U32(ctx, 16));
    // 0x124ac0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x124ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x124ac4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x124ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x124AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124AC8u;
        // 0x124acc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124AD0u;
}
