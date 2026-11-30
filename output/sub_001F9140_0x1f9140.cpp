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

// Function: sub_001F9140
// Address: 0x1f9140 - 0x1f9190
void sub_001F9140_0x1f9140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9140_0x1f9140");
#endif

    switch (ctx->pc) {
        case 0x1f915cu: goto label_1f915c;
        case 0x1f916cu: goto label_1f916c;
        default: break;
    }

    ctx->pc = 0x1f9140u;

    // 0x1f9140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f9140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f9144: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f9144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f9148: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f9148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f914c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f914cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f9150: 0x8c24d180  lw          $a0, -0x2E80($at)
    ctx->pc = 0x1f9150u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x26D180u));
    // 0x1f9154: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1F9154u;
    SET_GPR_U32(ctx, 31, 0x1F915Cu);
    ctx->pc = 0x1F9158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9154u;
    // 0x1f9158: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1F9154u, 0x1F915Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F915Cu;
label_1f915c:
    // 0x1f915c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1f915cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1f9160: 0x8c24d184  lw          $a0, -0x2E7C($at)
    ctx->pc = 0x1f9160u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x26D184u));
    // 0x1f9164: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1F9164u;
    SET_GPR_U32(ctx, 31, 0x1F916Cu);
    ctx->pc = 0x1F9168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9164u;
    // 0x1f9168: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1F9164u, 0x1F916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F916Cu;
label_1f916c:
    // 0x1f916c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1f916cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1f9170: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f9170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f9174: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f9174u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9178: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f9178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f917c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F917Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F917Cu;
        // 0x1f9180: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F917Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F9184u;
    // 0x1f9184: 0x0  nop
    ctx->pc = 0x1f9184u;
    // NOP
    // 0x1f9188: 0x0  nop
    ctx->pc = 0x1f9188u;
    // NOP
    // 0x1f918c: 0x0  nop
    ctx->pc = 0x1f918cu;
    // NOP
    ctx->pc = 0x1f9190u;
}
