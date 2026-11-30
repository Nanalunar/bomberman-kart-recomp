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

// Function: sub_00138910
// Address: 0x138910 - 0x138940
void sub_00138910_0x138910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138910_0x138910");
#endif

    switch (ctx->pc) {
        case 0x138920u: goto label_138920;
        case 0x138928u: goto label_138928;
        default: break;
    }

    ctx->pc = 0x138910u;

    // 0x138910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138914: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138918: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138918u;
    SET_GPR_U32(ctx, 31, 0x138920u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138918u, 0x138920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138920u;
label_138920:
    // 0x138920: 0xc049a24  jal         func_126890
    ctx->pc = 0x138920u;
    SET_GPR_U32(ctx, 31, 0x138928u);
    ctx->pc = 0x138924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138920u;
    // 0x138924: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126890u, 0x138920u, 0x138928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138928u;
label_138928:
    // 0x138928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13892c: 0x3e00008  jr          $ra
    ctx->pc = 0x13892Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13892Cu;
        // 0x138930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13892Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138934u;
    // 0x138934: 0x0  nop
    ctx->pc = 0x138934u;
    // NOP
    // 0x138938: 0x0  nop
    ctx->pc = 0x138938u;
    // NOP
    // 0x13893c: 0x0  nop
    ctx->pc = 0x13893cu;
    // NOP
    ctx->pc = 0x138940u;
}
