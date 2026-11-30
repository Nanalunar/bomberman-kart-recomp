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

// Function: sub_00138650
// Address: 0x138650 - 0x138690
void sub_00138650_0x138650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138650_0x138650");
#endif

    switch (ctx->pc) {
        case 0x13866cu: goto label_13866c;
        case 0x13867cu: goto label_13867c;
        default: break;
    }

    ctx->pc = 0x138650u;

    // 0x138650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x138650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x138654: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x138654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x138658: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x138658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13865c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13865cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x138660: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x138660u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138664: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138664u;
    SET_GPR_U32(ctx, 31, 0x13866Cu);
    ctx->pc = 0x138668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138664u;
    // 0x138668: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138664u, 0x13866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13866Cu;
label_13866c:
    // 0x13866c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13866cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138670: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x138670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138674: 0xc049918  jal         func_126460
    ctx->pc = 0x138674u;
    SET_GPR_U32(ctx, 31, 0x13867Cu);
    ctx->pc = 0x138678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138674u;
    // 0x138678: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126460u, 0x138674u, 0x13867Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13867Cu;
label_13867c:
    // 0x13867c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13867cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138680: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x138680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138684: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x138684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138688: 0x3e00008  jr          $ra
    ctx->pc = 0x138688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13868Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138688u;
        // 0x13868c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138690u;
}
