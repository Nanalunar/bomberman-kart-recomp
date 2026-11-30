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

// Function: sub_001638A0
// Address: 0x1638a0 - 0x1638f0
void sub_001638A0_0x1638a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001638A0_0x1638a0");
#endif

    switch (ctx->pc) {
        case 0x1638b8u: goto label_1638b8;
        case 0x1638c8u: goto label_1638c8;
        case 0x1638d0u: goto label_1638d0;
        case 0x1638d8u: goto label_1638d8;
        case 0x1638e0u: goto label_1638e0;
        default: break;
    }

    ctx->pc = 0x1638a0u;

    // 0x1638a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1638a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1638a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1638a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1638a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1638a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1638ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1638acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1638b0: 0xc04fe20  jal         func_13F880
    ctx->pc = 0x1638B0u;
    SET_GPR_U32(ctx, 31, 0x1638B8u);
    ctx->pc = 0x1638B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1638B0u;
    // 0x1638b4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F880u, 0x1638B0u, 0x1638B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1638B8u;
label_1638b8:
    // 0x1638b8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1638B8u;
    {
        const bool branch_taken_0x1638b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1638b8) {
            ctx->pc = 0x1638E0u;
            goto label_1638e0;
        }
    }
    ctx->pc = 0x1638C0u;
    // 0x1638c0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1638C0u;
    SET_GPR_U32(ctx, 31, 0x1638C8u);
    ctx->pc = 0x1638C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1638C0u;
    // 0x1638c4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1638C0u, 0x1638C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1638C8u;
label_1638c8:
    // 0x1638c8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1638C8u;
    SET_GPR_U32(ctx, 31, 0x1638D0u);
    ctx->pc = 0x1638CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1638C8u;
    // 0x1638cc: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1638C8u, 0x1638D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1638D0u;
label_1638d0:
    // 0x1638d0: 0xc0520a0  jal         func_148280
    ctx->pc = 0x1638D0u;
    SET_GPR_U32(ctx, 31, 0x1638D8u);
    ctx->pc = 0x1638D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1638D0u;
    // 0x1638d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148280u, 0x1638D0u, 0x1638D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1638D8u;
label_1638d8:
    // 0x1638d8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1638D8u;
    SET_GPR_U32(ctx, 31, 0x1638E0u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1638D8u, 0x1638E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1638E0u;
label_1638e0:
    // 0x1638e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1638e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1638e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1638e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1638e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1638E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1638ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1638E8u;
        // 0x1638ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1638E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1638F0u;
}
