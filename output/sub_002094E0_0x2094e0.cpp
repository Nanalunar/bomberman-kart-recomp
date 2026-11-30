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

// Function: sub_002094E0
// Address: 0x2094e0 - 0x209520
void sub_002094E0_0x2094e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002094E0_0x2094e0");
#endif

    switch (ctx->pc) {
        case 0x20950cu: goto label_20950c;
        default: break;
    }

    ctx->pc = 0x2094e0u;

    // 0x2094e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2094e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2094e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2094e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2094e8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2094e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2094ec: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2094ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2094f0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2094f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2094f4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2094f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2094f8: 0x2442db20  addiu       $v0, $v0, -0x24E0
    ctx->pc = 0x2094f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957856));
    // 0x2094fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2094fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209500: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x209500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x209504: 0xc0504c0  jal         func_141300
    ctx->pc = 0x209504u;
    SET_GPR_U32(ctx, 31, 0x20950Cu);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x209504u, 0x20950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20950Cu;
label_20950c:
    // 0x20950c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20950cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209510: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x209510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x209514: 0x3e00008  jr          $ra
    ctx->pc = 0x209514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20951Cu;
    // 0x20951c: 0x0  nop
    ctx->pc = 0x20951cu;
    // NOP
    ctx->pc = 0x209520u;
}
