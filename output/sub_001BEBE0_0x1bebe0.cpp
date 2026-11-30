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

// Function: sub_001BEBE0
// Address: 0x1bebe0 - 0x1bec10
void sub_001BEBE0_0x1bebe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BEBE0_0x1bebe0");
#endif

    switch (ctx->pc) {
        case 0x1bebfcu: goto label_1bebfc;
        default: break;
    }

    ctx->pc = 0x1bebe0u;

    // 0x1bebe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bebe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bebe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bebe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bebe8: 0x8ca20130  lw          $v0, 0x130($a1)
    ctx->pc = 0x1bebe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 304)));
    // 0x1bebec: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x1bebecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x1bebf0: 0xaca20130  sw          $v0, 0x130($a1)
    ctx->pc = 0x1bebf0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 304), GPR_U32(ctx, 2));
    // 0x1bebf4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1BEBF4u;
    SET_GPR_U32(ctx, 31, 0x1BEBFCu);
    ctx->pc = 0x1BEBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BEBF4u;
    // 0x1bebf8: 0xaca00134  sw          $zero, 0x134($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 308), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1BEBF4u, 0x1BEBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BEBFCu;
label_1bebfc:
    // 0x1bebfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bebfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bec00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bec00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bec04: 0x3e00008  jr          $ra
    ctx->pc = 0x1BEC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BEC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEC04u;
        // 0x1bec08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEC0Cu;
    // 0x1bec0c: 0x0  nop
    ctx->pc = 0x1bec0cu;
    // NOP
    ctx->pc = 0x1bec10u;
}
