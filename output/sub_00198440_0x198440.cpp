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

// Function: sub_00198440
// Address: 0x198440 - 0x198470
void sub_00198440_0x198440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198440_0x198440");
#endif

    switch (ctx->pc) {
        case 0x198454u: goto label_198454;
        case 0x19845cu: goto label_19845c;
        default: break;
    }

    ctx->pc = 0x198440u;

    // 0x198440: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x198444: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x198444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x198448: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x198448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19844c: 0xc06611c  jal         func_198470
    ctx->pc = 0x19844Cu;
    SET_GPR_U32(ctx, 31, 0x198454u);
    ctx->pc = 0x198450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19844Cu;
    // 0x198450: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198470u, 0x19844Cu, 0x198454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198454u;
label_198454:
    // 0x198454: 0xc0500e0  jal         func_140380
    ctx->pc = 0x198454u;
    SET_GPR_U32(ctx, 31, 0x19845Cu);
    ctx->pc = 0x198458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198454u;
    // 0x198458: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x198454u, 0x19845Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19845Cu;
label_19845c:
    // 0x19845c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19845cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198460: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x198460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198464: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x198464u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198468: 0x3e00008  jr          $ra
    ctx->pc = 0x198468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198468u;
        // 0x19846c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198470u;
}
