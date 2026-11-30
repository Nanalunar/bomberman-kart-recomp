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

// Function: sub_0015A6A0
// Address: 0x15a6a0 - 0x15a6d0
void sub_0015A6A0_0x15a6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A6A0_0x15a6a0");
#endif

    switch (ctx->pc) {
        case 0x15a6b0u: goto label_15a6b0;
        case 0x15a6bcu: goto label_15a6bc;
        default: break;
    }

    ctx->pc = 0x15a6a0u;

    // 0x15a6a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a6a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a6a8: 0xc0570e0  jal         func_15C380
    ctx->pc = 0x15A6A8u;
    SET_GPR_U32(ctx, 31, 0x15A6B0u);
    ctx->pc = 0x15A6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A6A8u;
    // 0x15a6ac: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C380u, 0x15A6A8u, 0x15A6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A6B0u;
label_15a6b0:
    // 0x15a6b0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15a6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15a6b4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15A6B4u;
    SET_GPR_U32(ctx, 31, 0x15A6BCu);
    ctx->pc = 0x15A6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A6B4u;
    // 0x15a6b8: 0x2484a0a0  addiu       $a0, $a0, -0x5F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15A6B4u, 0x15A6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A6BCu;
label_15a6bc:
    // 0x15a6bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a6bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a6c0: 0x3e00008  jr          $ra
    ctx->pc = 0x15A6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A6C0u;
        // 0x15a6c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A6C8u;
    // 0x15a6c8: 0x0  nop
    ctx->pc = 0x15a6c8u;
    // NOP
    // 0x15a6cc: 0x0  nop
    ctx->pc = 0x15a6ccu;
    // NOP
    ctx->pc = 0x15a6d0u;
}
