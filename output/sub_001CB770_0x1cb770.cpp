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

// Function: sub_001CB770
// Address: 0x1cb770 - 0x1cb7c0
void sub_001CB770_0x1cb770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB770_0x1cb770");
#endif

    switch (ctx->pc) {
        case 0x1cb7a4u: goto label_1cb7a4;
        default: break;
    }

    ctx->pc = 0x1cb770u;

    // 0x1cb770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cb770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cb774: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1cb774u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1cb778: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cb778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cb77c: 0x24a5b7c0  addiu       $a1, $a1, -0x4840
    ctx->pc = 0x1cb77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948800));
    // 0x1cb780: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cb780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cb784: 0x24062120  addiu       $a2, $zero, 0x2120
    ctx->pc = 0x1cb784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8480));
    // 0x1cb788: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cb788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb78c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1cb78cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cb790: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1cb790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1cb794: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1cb794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb798: 0x2484b7f0  addiu       $a0, $a0, -0x4810
    ctx->pc = 0x1cb798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948848));
    // 0x1cb79c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1CB79Cu;
    SET_GPR_U32(ctx, 31, 0x1CB7A4u);
    ctx->pc = 0x1CB7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB79Cu;
    // 0x1cb7a0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1CB79Cu, 0x1CB7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB7A4u;
label_1cb7a4:
    // 0x1cb7a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB7A4u;
    {
        const bool branch_taken_0x1cb7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb7a4) {
            ctx->pc = 0x1CB7B0u;
            goto label_1cb7b0;
        }
    }
    ctx->pc = 0x1CB7ACu;
    // 0x1cb7ac: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1cb7acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
label_1cb7b0:
    // 0x1cb7b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cb7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cb7b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cb7b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cb7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB7B8u;
        // 0x1cb7bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB7C0u;
}
