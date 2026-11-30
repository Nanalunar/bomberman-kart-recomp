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

// Function: sub_001A1D00
// Address: 0x1a1d00 - 0x1a1d30
void sub_001A1D00_0x1a1d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1D00_0x1a1d00");
#endif

    switch (ctx->pc) {
        case 0x1a1d18u: goto label_1a1d18;
        default: break;
    }

    ctx->pc = 0x1a1d00u;

    // 0x1a1d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1d04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a1d08: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1a1d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1a1d0c: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x1a1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1a1d10: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1A1D10u;
    SET_GPR_U32(ctx, 31, 0x1A1D18u);
    ctx->pc = 0x1A1D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1D10u;
    // 0x1a1d14: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1A1D10u, 0x1A1D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1D18u;
label_1a1d18:
    // 0x1a1d18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1d1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1d1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1d20: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D20u;
        // 0x1a1d24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1D28u;
    // 0x1a1d28: 0x0  nop
    ctx->pc = 0x1a1d28u;
    // NOP
    // 0x1a1d2c: 0x0  nop
    ctx->pc = 0x1a1d2cu;
    // NOP
    ctx->pc = 0x1a1d30u;
}
