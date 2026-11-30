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

// Function: sub_002065D0
// Address: 0x2065d0 - 0x206610
void sub_002065D0_0x2065d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002065D0_0x2065d0");
#endif

    switch (ctx->pc) {
        case 0x2065e8u: goto label_2065e8;
        case 0x2065f8u: goto label_2065f8;
        default: break;
    }

    ctx->pc = 0x2065d0u;

    // 0x2065d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2065d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2065d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2065d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2065d8: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x2065d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x2065dc: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x2065dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2065e0: 0xc051008  jal         func_144020
    ctx->pc = 0x2065E0u;
    SET_GPR_U32(ctx, 31, 0x2065E8u);
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x2065E0u, 0x2065E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2065E8u;
label_2065e8:
    // 0x2065e8: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x2065e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x2065ec: 0x24846550  addiu       $a0, $a0, 0x6550
    ctx->pc = 0x2065ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25936));
    // 0x2065f0: 0xc0500b4  jal         func_1402D0
    ctx->pc = 0x2065F0u;
    SET_GPR_U32(ctx, 31, 0x2065F8u);
    ctx->pc = 0x1402D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402D0u, 0x2065F0u, 0x2065F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2065F8u;
label_2065f8:
    // 0x2065f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2065f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2065fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2065fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206600: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x206600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x206604: 0x3e00008  jr          $ra
    ctx->pc = 0x206604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20660Cu;
    // 0x20660c: 0x0  nop
    ctx->pc = 0x20660cu;
    // NOP
    ctx->pc = 0x206610u;
}
