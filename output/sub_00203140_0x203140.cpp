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

// Function: sub_00203140
// Address: 0x203140 - 0x2031a0
void sub_00203140_0x203140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203140_0x203140");
#endif

    ctx->pc = 0x203140u;

    // 0x203140: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x203140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x203144: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x203144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x203148: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x203148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20314c: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x20314cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x203150: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x203150u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x203154: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x203154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x203158: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x203158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x20315c: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x20315cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x203160: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x203160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x203164: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x203164u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x203168: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x203168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x20316c: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x20316cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
    // 0x203170: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x203170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x203174: 0xfe020018  sd          $v0, 0x18($s0)
    ctx->pc = 0x203174u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 2));
    // 0x203178: 0xdfa20020  ld          $v0, 0x20($sp)
    ctx->pc = 0x203178u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20317c: 0xfe020010  sd          $v0, 0x10($s0)
    ctx->pc = 0x20317cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 2));
    // 0x203180: 0x26020020  addiu       $v0, $s0, 0x20
    ctx->pc = 0x203180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x203184: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x203184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203188: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x203188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20318c: 0x3e00008  jr          $ra
    ctx->pc = 0x20318Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20318Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203194u;
    // 0x203194: 0x0  nop
    ctx->pc = 0x203194u;
    // NOP
    // 0x203198: 0x0  nop
    ctx->pc = 0x203198u;
    // NOP
    // 0x20319c: 0x0  nop
    ctx->pc = 0x20319cu;
    // NOP
    ctx->pc = 0x2031a0u;
}
