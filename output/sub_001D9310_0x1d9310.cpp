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

// Function: sub_001D9310
// Address: 0x1d9310 - 0x1d9360
void sub_001D9310_0x1d9310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9310_0x1d9310");
#endif

    switch (ctx->pc) {
        case 0x1d9344u: goto label_1d9344;
        default: break;
    }

    ctx->pc = 0x1d9310u;

    // 0x1d9310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d9310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d9314: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1d9314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1d9318: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d9318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d931c: 0x24a59360  addiu       $a1, $a1, -0x6CA0
    ctx->pc = 0x1d931cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939488));
    // 0x1d9320: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d9320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d9324: 0x240605b0  addiu       $a2, $zero, 0x5B0
    ctx->pc = 0x1d9324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1456));
    // 0x1d9328: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d9328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d932c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1d932cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d9330: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1d9330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1d9334: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1d9334u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d9338: 0x24849380  addiu       $a0, $a0, -0x6C80
    ctx->pc = 0x1d9338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939520));
    // 0x1d933c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1D933Cu;
    SET_GPR_U32(ctx, 31, 0x1D9344u);
    ctx->pc = 0x1D9340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D933Cu;
    // 0x1d9340: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1D933Cu, 0x1D9344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9344u;
label_1d9344:
    // 0x1d9344: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D9344u;
    {
        const bool branch_taken_0x1d9344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9344) {
            ctx->pc = 0x1D9350u;
            goto label_1d9350;
        }
    }
    ctx->pc = 0x1D934Cu;
    // 0x1d934c: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1d934cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
label_1d9350:
    // 0x1d9350: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d9350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d9354: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d9354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9358: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9358u;
        // 0x1d935c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9360u;
}
