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

// Function: sub_00145F90
// Address: 0x145f90 - 0x145fd0
void sub_00145F90_0x145f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145F90_0x145f90");
#endif

    switch (ctx->pc) {
        case 0x145fb0u: goto label_145fb0;
        default: break;
    }

    ctx->pc = 0x145f90u;

    // 0x145f90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x145f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x145f94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x145f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x145f98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x145f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x145f9c: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x145f9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x145fa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x145fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145fa4: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x145fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x145fa8: 0xc051824  jal         func_146090
    ctx->pc = 0x145FA8u;
    SET_GPR_U32(ctx, 31, 0x145FB0u);
    ctx->pc = 0x145FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145FA8u;
    // 0x145fac: 0x27a4002c  addiu       $a0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146090u, 0x145FA8u, 0x145FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145FB0u;
label_145fb0:
    // 0x145fb0: 0x87a3002c  lh          $v1, 0x2C($sp)
    ctx->pc = 0x145fb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x145fb4: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x145fb4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x145fb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x145fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145fbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x145fbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x145FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145FC0u;
        // 0x145fc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145FC8u;
    // 0x145fc8: 0x0  nop
    ctx->pc = 0x145fc8u;
    // NOP
    // 0x145fcc: 0x0  nop
    ctx->pc = 0x145fccu;
    // NOP
    ctx->pc = 0x145fd0u;
}
