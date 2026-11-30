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

// Function: sub_001540D0
// Address: 0x1540d0 - 0x154100
void sub_001540D0_0x1540d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001540D0_0x1540d0");
#endif

    switch (ctx->pc) {
        case 0x1540e0u: goto label_1540e0;
        case 0x1540ecu: goto label_1540ec;
        default: break;
    }

    ctx->pc = 0x1540d0u;

    // 0x1540d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1540d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1540d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1540d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1540d8: 0xc0570e0  jal         func_15C380
    ctx->pc = 0x1540D8u;
    SET_GPR_U32(ctx, 31, 0x1540E0u);
    ctx->pc = 0x1540DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1540D8u;
    // 0x1540dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C380u, 0x1540D8u, 0x1540E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1540E0u;
label_1540e0:
    // 0x1540e0: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x1540e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x1540e4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1540E4u;
    SET_GPR_U32(ctx, 31, 0x1540ECu);
    ctx->pc = 0x1540E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1540E4u;
    // 0x1540e8: 0x24843ef0  addiu       $a0, $a0, 0x3EF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1540E4u, 0x1540ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1540ECu;
label_1540ec:
    // 0x1540ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1540ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1540f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1540F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1540F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1540F0u;
        // 0x1540f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1540F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1540F8u;
    // 0x1540f8: 0x0  nop
    ctx->pc = 0x1540f8u;
    // NOP
    // 0x1540fc: 0x0  nop
    ctx->pc = 0x1540fcu;
    // NOP
    ctx->pc = 0x154100u;
}
