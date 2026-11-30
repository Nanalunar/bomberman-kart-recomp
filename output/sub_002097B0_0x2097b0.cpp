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

// Function: sub_002097B0
// Address: 0x2097b0 - 0x209800
void sub_002097B0_0x2097b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002097B0_0x2097b0");
#endif

    switch (ctx->pc) {
        case 0x2097d4u: goto label_2097d4;
        default: break;
    }

    ctx->pc = 0x2097b0u;

    // 0x2097b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2097b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2097b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2097b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2097b8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2097b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2097bc: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x2097bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x2097c0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2097c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2097c4: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x2097c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x2097c8: 0x87a50020  lh          $a1, 0x20($sp)
    ctx->pc = 0x2097c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2097cc: 0xc0825b4  jal         func_2096D0
    ctx->pc = 0x2097CCu;
    SET_GPR_U32(ctx, 31, 0x2097D4u);
    ctx->pc = 0x2096D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2096D0u, 0x2097CCu, 0x2097D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2097D4u;
label_2097d4:
    // 0x2097d4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2097d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2097d8: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x2097d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x2097dc: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x2097dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2097e0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2097e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2097e4: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x2097e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x2097e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2097e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2097ec: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2097ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2097f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2097F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2097F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2097F8u;
    // 0x2097f8: 0x0  nop
    ctx->pc = 0x2097f8u;
    // NOP
    // 0x2097fc: 0x0  nop
    ctx->pc = 0x2097fcu;
    // NOP
    ctx->pc = 0x209800u;
}
