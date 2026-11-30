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

// Function: sub_00202700
// Address: 0x202700 - 0x202740
void sub_00202700_0x202700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202700_0x202700");
#endif

    switch (ctx->pc) {
        case 0x202720u: goto label_202720;
        case 0x202728u: goto label_202728;
        default: break;
    }

    ctx->pc = 0x202700u;

    // 0x202700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x202700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x202704: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x202704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x202708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x202708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20270c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x20270cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x202710: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x202710u;
    {
        const bool branch_taken_0x202710 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x202710) {
            ctx->pc = 0x202728u;
            goto label_202728;
        }
    }
    ctx->pc = 0x202718u;
    // 0x202718: 0xc04fcac  jal         func_13F2B0
    ctx->pc = 0x202718u;
    SET_GPR_U32(ctx, 31, 0x202720u);
    ctx->pc = 0x13F2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2B0u, 0x202718u, 0x202720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202720u;
label_202720:
    // 0x202720: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x202720u;
    SET_GPR_U32(ctx, 31, 0x202728u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x202720u, 0x202728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202728u;
label_202728:
    // 0x202728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x202728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20272c: 0x3e00008  jr          $ra
    ctx->pc = 0x20272Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20272Cu;
        // 0x202730: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20272Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202734u;
    // 0x202734: 0x0  nop
    ctx->pc = 0x202734u;
    // NOP
    // 0x202738: 0x0  nop
    ctx->pc = 0x202738u;
    // NOP
    // 0x20273c: 0x0  nop
    ctx->pc = 0x20273cu;
    // NOP
    ctx->pc = 0x202740u;
}
