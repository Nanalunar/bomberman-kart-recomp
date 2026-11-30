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

// Function: sub_001387B0
// Address: 0x1387b0 - 0x1387e0
void sub_001387B0_0x1387b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001387B0_0x1387b0");
#endif

    switch (ctx->pc) {
        case 0x1387c4u: goto label_1387c4;
        case 0x1387d0u: goto label_1387d0;
        default: break;
    }

    ctx->pc = 0x1387b0u;

    // 0x1387b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1387b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1387b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1387b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1387b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1387b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1387bc: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x1387BCu;
    SET_GPR_U32(ctx, 31, 0x1387C4u);
    ctx->pc = 0x1387C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1387BCu;
    // 0x1387c0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x1387BCu, 0x1387C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1387C4u;
label_1387c4:
    // 0x1387c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1387c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1387c8: 0xc049a00  jal         func_126800
    ctx->pc = 0x1387C8u;
    SET_GPR_U32(ctx, 31, 0x1387D0u);
    ctx->pc = 0x1387CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1387C8u;
    // 0x1387cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126800u, 0x1387C8u, 0x1387D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1387D0u;
label_1387d0:
    // 0x1387d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1387d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1387d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1387d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1387d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1387D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1387DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1387D8u;
        // 0x1387dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1387D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1387E0u;
}
