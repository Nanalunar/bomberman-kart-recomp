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

// Function: sub_001CE870
// Address: 0x1ce870 - 0x1ce8c0
void sub_001CE870_0x1ce870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE870_0x1ce870");
#endif

    switch (ctx->pc) {
        case 0x1ce8a4u: goto label_1ce8a4;
        default: break;
    }

    ctx->pc = 0x1ce870u;

    // 0x1ce870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ce870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ce874: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1ce874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1ce878: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ce878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ce87c: 0x24a5e8c0  addiu       $a1, $a1, -0x1740
    ctx->pc = 0x1ce87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961344));
    // 0x1ce880: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ce880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ce884: 0x24060580  addiu       $a2, $zero, 0x580
    ctx->pc = 0x1ce884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1408));
    // 0x1ce888: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ce888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce88c: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x1ce88cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1ce890: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1ce890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1ce894: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1ce894u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ce898: 0x2484e8e0  addiu       $a0, $a0, -0x1720
    ctx->pc = 0x1ce898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961376));
    // 0x1ce89c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1CE89Cu;
    SET_GPR_U32(ctx, 31, 0x1CE8A4u);
    ctx->pc = 0x1CE8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE89Cu;
    // 0x1ce8a0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1CE89Cu, 0x1CE8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE8A4u;
label_1ce8a4:
    // 0x1ce8a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE8A4u;
    {
        const bool branch_taken_0x1ce8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce8a4) {
            ctx->pc = 0x1CE8B0u;
            goto label_1ce8b0;
        }
    }
    ctx->pc = 0x1CE8ACu;
    // 0x1ce8ac: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1ce8acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
label_1ce8b0:
    // 0x1ce8b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ce8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce8b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ce8b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce8b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CE8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE8B8u;
        // 0x1ce8bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE8C0u;
}
