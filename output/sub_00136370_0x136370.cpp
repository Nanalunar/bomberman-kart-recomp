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

// Function: sub_00136370
// Address: 0x136370 - 0x1363a0
void sub_00136370_0x136370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136370_0x136370");
#endif

    switch (ctx->pc) {
        case 0x136380u: goto label_136380;
        case 0x13638cu: goto label_13638c;
        default: break;
    }

    ctx->pc = 0x136370u;

    // 0x136370: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x136370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x136374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x136374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x136378: 0xc0500e0  jal         func_140380
    ctx->pc = 0x136378u;
    SET_GPR_U32(ctx, 31, 0x136380u);
    ctx->pc = 0x13637Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136378u;
    // 0x13637c: 0x8f8490bc  lw          $a0, -0x6F44($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x136378u, 0x136380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136380u;
label_136380:
    // 0x136380: 0x8f8490b8  lw          $a0, -0x6F48($gp)
    ctx->pc = 0x136380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938808)));
    // 0x136384: 0xc0500e0  jal         func_140380
    ctx->pc = 0x136384u;
    SET_GPR_U32(ctx, 31, 0x13638Cu);
    ctx->pc = 0x136388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136384u;
    // 0x136388: 0xaf8290bc  sw          $v0, -0x6F44($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938812), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x136384u, 0x13638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13638Cu;
label_13638c:
    // 0x13638c: 0xaf8290b8  sw          $v0, -0x6F48($gp)
    ctx->pc = 0x13638cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938808), GPR_U32(ctx, 2));
    // 0x136390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x136390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136394: 0x3e00008  jr          $ra
    ctx->pc = 0x136394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136394u;
        // 0x136398: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13639Cu;
    // 0x13639c: 0x0  nop
    ctx->pc = 0x13639cu;
    // NOP
    ctx->pc = 0x1363a0u;
}
