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

// Function: sub_002094A0
// Address: 0x2094a0 - 0x2094e0
void sub_002094A0_0x2094a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002094A0_0x2094a0");
#endif

    switch (ctx->pc) {
        case 0x2094b4u: goto label_2094b4;
        case 0x2094c4u: goto label_2094c4;
        default: break;
    }

    ctx->pc = 0x2094a0u;

    // 0x2094a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2094a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2094a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2094a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2094a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2094a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2094ac: 0xc050444  jal         func_141110
    ctx->pc = 0x2094ACu;
    SET_GPR_U32(ctx, 31, 0x2094B4u);
    ctx->pc = 0x141110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141110u, 0x2094ACu, 0x2094B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2094B4u;
label_2094b4:
    // 0x2094b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2094b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2094b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2094b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2094bc: 0xc050454  jal         func_141150
    ctx->pc = 0x2094BCu;
    SET_GPR_U32(ctx, 31, 0x2094C4u);
    ctx->pc = 0x141150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141150u, 0x2094BCu, 0x2094C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2094C4u;
label_2094c4:
    // 0x2094c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2094c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2094c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2094c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2094cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2094CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2094CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2094D4u;
    // 0x2094d4: 0x0  nop
    ctx->pc = 0x2094d4u;
    // NOP
    // 0x2094d8: 0x0  nop
    ctx->pc = 0x2094d8u;
    // NOP
    // 0x2094dc: 0x0  nop
    ctx->pc = 0x2094dcu;
    // NOP
    ctx->pc = 0x2094e0u;
}
