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

// Function: sub_002181B0
// Address: 0x2181b0 - 0x218210
void sub_002181B0_0x2181b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002181B0_0x2181b0");
#endif

    switch (ctx->pc) {
        case 0x2181f0u: goto label_2181f0;
        default: break;
    }

    ctx->pc = 0x2181b0u;

    // 0x2181b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2181b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2181b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2181b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2181b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2181b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2181bc: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x2181bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2181c0: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x2181c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x2181c4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2181c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2181c8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2181c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2181cc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2181ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2181d0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2181d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2181d4: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2181d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2181d8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2181d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2181dc: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x2181dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2181e0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x2181e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2181e4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2181e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2181e8: 0xc085e60  jal         func_217980
    ctx->pc = 0x2181E8u;
    SET_GPR_U32(ctx, 31, 0x2181F0u);
    ctx->pc = 0x217980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217980u, 0x2181E8u, 0x2181F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181F0u;
label_2181f0:
    // 0x2181f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2181f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2181f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2181f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2181f8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2181f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2181fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2181FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2181FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218204u;
    // 0x218204: 0x0  nop
    ctx->pc = 0x218204u;
    // NOP
    // 0x218208: 0x0  nop
    ctx->pc = 0x218208u;
    // NOP
    // 0x21820c: 0x0  nop
    ctx->pc = 0x21820cu;
    // NOP
    ctx->pc = 0x218210u;
}
