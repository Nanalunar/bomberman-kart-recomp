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

// Function: sub_00207000
// Address: 0x207000 - 0x207050
void sub_00207000_0x207000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207000_0x207000");
#endif

    switch (ctx->pc) {
        case 0x207014u: goto label_207014;
        case 0x207034u: goto label_207034;
        default: break;
    }

    ctx->pc = 0x207000u;

    // 0x207000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x207000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x207004: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x207004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x207008: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20700c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x20700Cu;
    SET_GPR_U32(ctx, 31, 0x207014u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x20700Cu, 0x207014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207014u;
label_207014:
    // 0x207014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207018: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x207018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x20701c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20701cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x207020: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x207020u;
    {
        const bool branch_taken_0x207020 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x207020) {
            ctx->pc = 0x20703Cu;
            goto label_20703c;
        }
    }
    ctx->pc = 0x207028u;
    // 0x207028: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20702c: 0xc05042c  jal         func_1410B0
    ctx->pc = 0x20702Cu;
    SET_GPR_U32(ctx, 31, 0x207034u);
    ctx->pc = 0x1410B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1410B0u, 0x20702Cu, 0x207034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207034u;
label_207034:
    // 0x207034: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x207034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x207038: 0xae03002c  sw          $v1, 0x2C($s0)
    ctx->pc = 0x207038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
label_20703c:
    // 0x20703c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20703cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207040: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x207040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207044: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x207044u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x207048: 0x3e00008  jr          $ra
    ctx->pc = 0x207048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207050u;
}
