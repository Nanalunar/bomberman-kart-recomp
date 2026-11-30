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

// Function: sub_00141110
// Address: 0x141110 - 0x141150
void sub_00141110_0x141110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141110_0x141110");
#endif

    switch (ctx->pc) {
        case 0x141140u: goto label_141140;
        default: break;
    }

    ctx->pc = 0x141110u;

    // 0x141110: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x141110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x141114: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x141114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x141118: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x141118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x14111c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x14111cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x141120: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x141120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x141124: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x141124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x141128: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x141128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14112c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x14112cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x141130: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x141130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x141134: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141138: 0xc050224  jal         func_140890
    ctx->pc = 0x141138u;
    SET_GPR_U32(ctx, 31, 0x141140u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x141138u, 0x141140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141140u;
label_141140:
    // 0x141140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x141140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141144: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x141144u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x141148: 0x3e00008  jr          $ra
    ctx->pc = 0x141148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141150u;
}
