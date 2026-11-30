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

// Function: sub_002025F0
// Address: 0x2025f0 - 0x202620
void sub_002025F0_0x2025f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002025F0_0x2025f0");
#endif

    switch (ctx->pc) {
        case 0x202604u: goto label_202604;
        case 0x202610u: goto label_202610;
        default: break;
    }

    ctx->pc = 0x2025f0u;

    // 0x2025f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2025f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2025f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2025f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2025f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2025f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2025fc: 0xc080b00  jal         func_202C00
    ctx->pc = 0x2025FCu;
    SET_GPR_U32(ctx, 31, 0x202604u);
    ctx->pc = 0x202600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2025FCu;
    // 0x202600: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202C00u, 0x2025FCu, 0x202604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202604u;
label_202604:
    // 0x202604: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202604u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202608: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202608u;
    SET_GPR_U32(ctx, 31, 0x202610u);
    ctx->pc = 0x20260Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202608u;
    // 0x20260c: 0x24842590  addiu       $a0, $a0, 0x2590 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202608u, 0x202610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202610u;
label_202610:
    // 0x202610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x202610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202614: 0x3e00008  jr          $ra
    ctx->pc = 0x202614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202614u;
        // 0x202618: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20261Cu;
    // 0x20261c: 0x0  nop
    ctx->pc = 0x20261cu;
    // NOP
    ctx->pc = 0x202620u;
}
