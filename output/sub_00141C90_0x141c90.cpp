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

// Function: sub_00141C90
// Address: 0x141c90 - 0x141cd0
void sub_00141C90_0x141c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141C90_0x141c90");
#endif

    switch (ctx->pc) {
        case 0x141cacu: goto label_141cac;
        case 0x141cbcu: goto label_141cbc;
        default: break;
    }

    ctx->pc = 0x141c90u;

    // 0x141c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x141c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x141c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x141c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x141c98: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141c98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141c9c: 0xa0205bc0  sb          $zero, 0x5BC0($at)
    ctx->pc = 0x141c9cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A5BC0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2A5BC0u, _value); } while (0);
    // 0x141ca0: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x141ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x141ca4: 0xc0422de  jal         func_108B78
    ctx->pc = 0x141CA4u;
    SET_GPR_U32(ctx, 31, 0x141CACu);
    ctx->pc = 0x108B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108B78u, 0x141CA4u, 0x141CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141CACu;
label_141cac:
    // 0x141cac: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x141cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x141cb0: 0xac225bcc  sw          $v0, 0x5BCC($at)
    ctx->pc = 0x141cb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A5BCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A5BCCu, _value); } while (0);
    // 0x141cb4: 0xc0508e4  jal         func_142390
    ctx->pc = 0x141CB4u;
    SET_GPR_U32(ctx, 31, 0x141CBCu);
    ctx->pc = 0x142390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142390u, 0x141CB4u, 0x141CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141CBCu;
label_141cbc:
    // 0x141cbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x141cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141cc0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x141cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x141cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x141CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141CCCu;
    // 0x141ccc: 0x0  nop
    ctx->pc = 0x141cccu;
    // NOP
    ctx->pc = 0x141cd0u;
}
