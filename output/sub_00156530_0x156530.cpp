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

// Function: sub_00156530
// Address: 0x156530 - 0x156560
void sub_00156530_0x156530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156530_0x156530");
#endif

    switch (ctx->pc) {
        case 0x156540u: goto label_156540;
        case 0x156548u: goto label_156548;
        default: break;
    }

    ctx->pc = 0x156530u;

    // 0x156530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x156530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x156534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x156534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x156538: 0xc055928  jal         func_1564A0
    ctx->pc = 0x156538u;
    SET_GPR_U32(ctx, 31, 0x156540u);
    ctx->pc = 0x1564A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1564A0u, 0x156538u, 0x156540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156540u;
label_156540:
    // 0x156540: 0xc051b1c  jal         func_146C70
    ctx->pc = 0x156540u;
    SET_GPR_U32(ctx, 31, 0x156548u);
    ctx->pc = 0x156544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156540u;
    // 0x156544: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C70u, 0x156540u, 0x156548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156548u;
label_156548:
    // 0x156548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x156548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15654c: 0x3e00008  jr          $ra
    ctx->pc = 0x15654Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15654Cu;
        // 0x156550: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15654Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156554u;
    // 0x156554: 0x0  nop
    ctx->pc = 0x156554u;
    // NOP
    // 0x156558: 0x0  nop
    ctx->pc = 0x156558u;
    // NOP
    // 0x15655c: 0x0  nop
    ctx->pc = 0x15655cu;
    // NOP
    ctx->pc = 0x156560u;
}
