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

// Function: sub_001E82B0
// Address: 0x1e82b0 - 0x1e8300
void sub_001E82B0_0x1e82b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E82B0_0x1e82b0");
#endif

    switch (ctx->pc) {
        case 0x1e82ccu: goto label_1e82cc;
        case 0x1e82dcu: goto label_1e82dc;
        default: break;
    }

    ctx->pc = 0x1e82b0u;

    // 0x1e82b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e82b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e82b4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e82b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e82b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e82b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e82bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e82bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e82c0: 0x8c24c4f8  lw          $a0, -0x3B08($at)
    ctx->pc = 0x1e82c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x26C4F8u));
    // 0x1e82c4: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1E82C4u;
    SET_GPR_U32(ctx, 31, 0x1E82CCu);
    ctx->pc = 0x1E82C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E82C4u;
    // 0x1e82c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1E82C4u, 0x1E82CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E82CCu;
label_1e82cc:
    // 0x1e82cc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e82ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e82d0: 0x8c24c508  lw          $a0, -0x3AF8($at)
    ctx->pc = 0x1e82d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x26C508u));
    // 0x1e82d4: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1E82D4u;
    SET_GPR_U32(ctx, 31, 0x1E82DCu);
    ctx->pc = 0x1E82D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E82D4u;
    // 0x1e82d8: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1E82D4u, 0x1E82DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E82DCu;
label_1e82dc:
    // 0x1e82dc: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x1e82dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x1e82e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e82e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e82e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e82e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e82e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e82e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e82ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1E82ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E82F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E82ECu;
        // 0x1e82f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E82ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E82F4u;
    // 0x1e82f4: 0x0  nop
    ctx->pc = 0x1e82f4u;
    // NOP
    // 0x1e82f8: 0x0  nop
    ctx->pc = 0x1e82f8u;
    // NOP
    // 0x1e82fc: 0x0  nop
    ctx->pc = 0x1e82fcu;
    // NOP
    ctx->pc = 0x1e8300u;
}
