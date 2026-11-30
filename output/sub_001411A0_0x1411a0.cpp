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

// Function: sub_001411A0
// Address: 0x1411a0 - 0x1411f0
void sub_001411A0_0x1411a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001411A0_0x1411a0");
#endif

    switch (ctx->pc) {
        case 0x1411dcu: goto label_1411dc;
        default: break;
    }

    ctx->pc = 0x1411a0u;

    // 0x1411a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1411a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1411a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1411a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1411a8: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x1411a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x1411ac: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x1411acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x1411b0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1411b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1411b4: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x1411b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x1411b8: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x1411b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x1411bc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1411bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1411c0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1411c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1411c4: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1411c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1411c8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1411c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1411cc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1411ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1411d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1411d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1411d4: 0xc050224  jal         func_140890
    ctx->pc = 0x1411D4u;
    SET_GPR_U32(ctx, 31, 0x1411DCu);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x1411D4u, 0x1411DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1411DCu;
label_1411dc:
    // 0x1411dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1411dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1411e0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1411e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1411e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1411E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1411E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1411ECu;
    // 0x1411ec: 0x0  nop
    ctx->pc = 0x1411ecu;
    // NOP
    ctx->pc = 0x1411f0u;
}
