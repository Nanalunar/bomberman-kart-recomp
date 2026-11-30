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

// Function: sub_0021C660
// Address: 0x21c660 - 0x21c6b0
void sub_0021C660_0x21c660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C660_0x21c660");
#endif

    switch (ctx->pc) {
        case 0x21c674u: goto label_21c674;
        case 0x21c680u: goto label_21c680;
        case 0x21c68cu: goto label_21c68c;
        case 0x21c698u: goto label_21c698;
        default: break;
    }

    ctx->pc = 0x21c660u;

    // 0x21c660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21c660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21c664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21c664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21c668: 0x8f849510  lw          $a0, -0x6AF0($gp)
    ctx->pc = 0x21c668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939920)));
    // 0x21c66c: 0xc08304c  jal         func_20C130
    ctx->pc = 0x21C66Cu;
    SET_GPR_U32(ctx, 31, 0x21C674u);
    ctx->pc = 0x20C130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C130u, 0x21C66Cu, 0x21C674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C674u;
label_21c674:
    // 0x21c674: 0x8f849514  lw          $a0, -0x6AEC($gp)
    ctx->pc = 0x21c674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939924)));
    // 0x21c678: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x21C678u;
    SET_GPR_U32(ctx, 31, 0x21C680u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x21C678u, 0x21C680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C680u;
label_21c680:
    // 0x21c680: 0x8f849518  lw          $a0, -0x6AE8($gp)
    ctx->pc = 0x21c680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939928)));
    // 0x21c684: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x21C684u;
    SET_GPR_U32(ctx, 31, 0x21C68Cu);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x21C684u, 0x21C68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C68Cu;
label_21c68c:
    // 0x21c68c: 0x8f84951c  lw          $a0, -0x6AE4($gp)
    ctx->pc = 0x21c68cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939932)));
    // 0x21c690: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x21C690u;
    SET_GPR_U32(ctx, 31, 0x21C698u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x21C690u, 0x21C698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C698u;
label_21c698:
    // 0x21c698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21c698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c69c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21c69cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21c6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x21C6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C6A8u;
    // 0x21c6a8: 0x0  nop
    ctx->pc = 0x21c6a8u;
    // NOP
    // 0x21c6ac: 0x0  nop
    ctx->pc = 0x21c6acu;
    // NOP
    ctx->pc = 0x21c6b0u;
}
