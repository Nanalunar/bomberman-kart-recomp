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

// Function: sub_00206170
// Address: 0x206170 - 0x2061c0
void sub_00206170_0x206170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206170_0x206170");
#endif

    switch (ctx->pc) {
        case 0x206188u: goto label_206188;
        case 0x2061a0u: goto label_2061a0;
        case 0x2061b0u: goto label_2061b0;
        default: break;
    }

    ctx->pc = 0x206170u;

    // 0x206170: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x206170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x206174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x206174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x206178: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x206178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20617c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x20617cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x206180: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x206180u;
    SET_GPR_U32(ctx, 31, 0x206188u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x206180u, 0x206188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206188u;
label_206188:
    // 0x206188: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x206188u;
    {
        const bool branch_taken_0x206188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x206188) {
            ctx->pc = 0x2061B0u;
            goto label_2061b0;
        }
    }
    ctx->pc = 0x206190u;
    // 0x206190: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x206190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x206194: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x206194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206198: 0xc056eac  jal         func_15BAB0
    ctx->pc = 0x206198u;
    SET_GPR_U32(ctx, 31, 0x2061A0u);
    ctx->pc = 0x15BAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BAB0u, 0x206198u, 0x2061A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2061A0u;
label_2061a0:
    // 0x2061a0: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x2061a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x2061a4: 0x248461c0  addiu       $a0, $a0, 0x61C0
    ctx->pc = 0x2061a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25024));
    // 0x2061a8: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x2061A8u;
    SET_GPR_U32(ctx, 31, 0x2061B0u);
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x2061A8u, 0x2061B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2061B0u;
label_2061b0:
    // 0x2061b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2061b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2061b4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2061b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2061b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2061B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2061B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2061C0u;
}
