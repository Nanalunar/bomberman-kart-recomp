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

// Function: sub_001462A0
// Address: 0x1462a0 - 0x1462f0
void sub_001462A0_0x1462a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001462A0_0x1462a0");
#endif

    switch (ctx->pc) {
        case 0x1462d0u: goto label_1462d0;
        case 0x1462dcu: goto label_1462dc;
        default: break;
    }

    ctx->pc = 0x1462a0u;

    // 0x1462a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1462a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1462a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1462a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1462a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1462a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1462ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1462acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1462b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1462b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1462b4: 0xac85004c  sw          $a1, 0x4C($a0)
    ctx->pc = 0x1462b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 5));
    // 0x1462b8: 0x8ca20030  lw          $v0, 0x30($a1)
    ctx->pc = 0x1462b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1462bc: 0x8ca30034  lw          $v1, 0x34($a1)
    ctx->pc = 0x1462bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x1462c0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1462c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1462c4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1462c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1462c8: 0xc0518a0  jal         func_146280
    ctx->pc = 0x1462C8u;
    SET_GPR_U32(ctx, 31, 0x1462D0u);
    ctx->pc = 0x1462CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1462C8u;
    // 0x1462cc: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146280u, 0x1462C8u, 0x1462D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1462D0u;
label_1462d0:
    // 0x1462d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1462d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1462d4: 0xc0518a4  jal         func_146290
    ctx->pc = 0x1462D4u;
    SET_GPR_U32(ctx, 31, 0x1462DCu);
    ctx->pc = 0x1462D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1462D4u;
    // 0x1462d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146290u, 0x1462D4u, 0x1462DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1462DCu;
label_1462dc:
    // 0x1462dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1462dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1462e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1462e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1462e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1462e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1462e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1462E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1462ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1462E8u;
        // 0x1462ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1462E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1462F0u;
}
