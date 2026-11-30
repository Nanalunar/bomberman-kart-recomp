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

// Function: sub_001541A0
// Address: 0x1541a0 - 0x1541f0
void sub_001541A0_0x1541a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001541A0_0x1541a0");
#endif

    switch (ctx->pc) {
        case 0x1541b8u: goto label_1541b8;
        case 0x1541c0u: goto label_1541c0;
        case 0x1541c8u: goto label_1541c8;
        case 0x1541d0u: goto label_1541d0;
        case 0x1541dcu: goto label_1541dc;
        default: break;
    }

    ctx->pc = 0x1541a0u;

    // 0x1541a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1541a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1541a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1541a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1541a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1541a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1541ac: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1541acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1541b0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1541B0u;
    SET_GPR_U32(ctx, 31, 0x1541B8u);
    ctx->pc = 0x1541B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1541B0u;
    // 0x1541b4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1541B0u, 0x1541B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1541B8u;
label_1541b8:
    // 0x1541b8: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1541B8u;
    SET_GPR_U32(ctx, 31, 0x1541C0u);
    ctx->pc = 0x1541BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1541B8u;
    // 0x1541bc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1541B8u, 0x1541C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1541C0u;
label_1541c0:
    // 0x1541c0: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1541C0u;
    SET_GPR_U32(ctx, 31, 0x1541C8u);
    ctx->pc = 0x1541C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1541C0u;
    // 0x1541c4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1541C0u, 0x1541C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1541C8u;
label_1541c8:
    // 0x1541c8: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1541C8u;
    SET_GPR_U32(ctx, 31, 0x1541D0u);
    ctx->pc = 0x1541CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1541C8u;
    // 0x1541cc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1541C8u, 0x1541D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1541D0u;
label_1541d0:
    // 0x1541d0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1541d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1541d4: 0xc04fb5c  jal         func_13ED70
    ctx->pc = 0x1541D4u;
    SET_GPR_U32(ctx, 31, 0x1541DCu);
    ctx->pc = 0x1541D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1541D4u;
    // 0x1541d8: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ED70u, 0x1541D4u, 0x1541DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1541DCu;
label_1541dc:
    // 0x1541dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1541dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1541e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1541e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1541e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1541e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1541e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1541E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1541ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1541E8u;
        // 0x1541ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1541E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1541F0u;
}
