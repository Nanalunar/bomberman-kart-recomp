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

// Function: sub_002072A0
// Address: 0x2072a0 - 0x207300
void sub_002072A0_0x2072a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002072A0_0x2072a0");
#endif

    switch (ctx->pc) {
        case 0x2072c0u: goto label_2072c0;
        case 0x2072d0u: goto label_2072d0;
        default: break;
    }

    ctx->pc = 0x2072a0u;

    // 0x2072a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2072a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2072a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2072a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2072a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2072a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2072ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2072acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2072b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2072b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2072b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2072b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2072b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2072B8u;
    {
        const bool branch_taken_0x2072b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2072b8) {
            ctx->pc = 0x2072D8u;
            goto label_2072d8;
        }
    }
    ctx->pc = 0x2072C0u;
label_2072c0:
    // 0x2072c0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x2072c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2072c4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2072c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2072c8: 0xc081c8c  jal         func_207230
    ctx->pc = 0x2072C8u;
    SET_GPR_U32(ctx, 31, 0x2072D0u);
    ctx->pc = 0x207230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207230u, 0x2072C8u, 0x2072D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2072D0u;
label_2072d0:
    // 0x2072d0: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x2072d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2072d4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2072d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2072d8:
    // 0x2072d8: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x2072d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2072dc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2072DCu;
    {
        const bool branch_taken_0x2072dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2072dc) {
            ctx->pc = 0x2072C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2072c0;
        }
    }
    ctx->pc = 0x2072E4u;
    // 0x2072e4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2072e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2072e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2072e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2072ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2072ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2072f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2072f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2072f4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2072f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2072f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2072F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2072F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207300u;
}
