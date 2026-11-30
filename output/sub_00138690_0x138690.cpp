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

// Function: sub_00138690
// Address: 0x138690 - 0x1386d0
void sub_00138690_0x138690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138690_0x138690");
#endif

    switch (ctx->pc) {
        case 0x1386acu: goto label_1386ac;
        case 0x1386bcu: goto label_1386bc;
        default: break;
    }

    ctx->pc = 0x138690u;

    // 0x138690: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x138690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x138694: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x138694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x138698: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x138698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13869c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13869cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1386a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1386a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1386a4: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x1386A4u;
    SET_GPR_U32(ctx, 31, 0x1386ACu);
    ctx->pc = 0x1386A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1386A4u;
    // 0x1386a8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x1386A4u, 0x1386ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1386ACu;
label_1386ac:
    // 0x1386ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1386acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1386b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1386b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1386b4: 0xc049938  jal         func_1264E0
    ctx->pc = 0x1386B4u;
    SET_GPR_U32(ctx, 31, 0x1386BCu);
    ctx->pc = 0x1386B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1386B4u;
    // 0x1386b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1264E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1264E0u, 0x1386B4u, 0x1386BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1386BCu;
label_1386bc:
    // 0x1386bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1386bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1386c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1386c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1386c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1386c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1386c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1386C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1386CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1386C8u;
        // 0x1386cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1386C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1386D0u;
}
