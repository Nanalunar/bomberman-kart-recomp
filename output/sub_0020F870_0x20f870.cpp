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

// Function: sub_0020F870
// Address: 0x20f870 - 0x20f8d0
void sub_0020F870_0x20f870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020F870_0x20f870");
#endif

    switch (ctx->pc) {
        case 0x20f8a0u: goto label_20f8a0;
        case 0x20f8b0u: goto label_20f8b0;
        default: break;
    }

    ctx->pc = 0x20f870u;

    // 0x20f870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20f870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20f874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20f874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20f878: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20f878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20f87c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20f87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f880: 0x9063046e  lbu         $v1, 0x46E($v1)
    ctx->pc = 0x20f880u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1134)));
    // 0x20f884: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x20f884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20f888: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x20F888u;
    {
        const bool branch_taken_0x20f888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f888) {
            ctx->pc = 0x20F8B8u;
            goto label_20f8b8;
        }
    }
    ctx->pc = 0x20F890u;
    // 0x20f890: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20f890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f894: 0x8c440428  lw          $a0, 0x428($v0)
    ctx->pc = 0x20f894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1064)));
    // 0x20f898: 0xc0828c4  jal         func_20A310
    ctx->pc = 0x20F898u;
    SET_GPR_U32(ctx, 31, 0x20F8A0u);
    ctx->pc = 0x20A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A310u, 0x20F898u, 0x20F8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F8A0u;
label_20f8a0:
    // 0x20f8a0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f8a4: 0x8c440428  lw          $a0, 0x428($v0)
    ctx->pc = 0x20f8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1064)));
    // 0x20f8a8: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x20F8A8u;
    SET_GPR_U32(ctx, 31, 0x20F8B0u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x20F8A8u, 0x20F8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F8B0u;
label_20f8b0:
    // 0x20f8b0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20f8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20f8b4: 0xa060046e  sb          $zero, 0x46E($v1)
    ctx->pc = 0x20f8b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1134), (uint8_t)GPR_U32(ctx, 0));
label_20f8b8:
    // 0x20f8b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20f8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20f8bc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20f8bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20f8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x20F8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F8C8u;
    // 0x20f8c8: 0x0  nop
    ctx->pc = 0x20f8c8u;
    // NOP
    // 0x20f8cc: 0x0  nop
    ctx->pc = 0x20f8ccu;
    // NOP
    ctx->pc = 0x20f8d0u;
}
