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

// Function: sub_00203530
// Address: 0x203530 - 0x203580
void sub_00203530_0x203530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203530_0x203530");
#endif

    switch (ctx->pc) {
        case 0x203540u: goto label_203540;
        case 0x20354cu: goto label_20354c;
        case 0x203560u: goto label_203560;
        default: break;
    }

    ctx->pc = 0x203530u;

    // 0x203530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x203530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x203534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x203534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x203538: 0xc081984  jal         func_206610
    ctx->pc = 0x203538u;
    SET_GPR_U32(ctx, 31, 0x203540u);
    ctx->pc = 0x206610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206610u, 0x203538u, 0x203540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203540u;
label_203540:
    // 0x203540: 0xaf829298  sw          $v0, -0x6D68($gp)
    ctx->pc = 0x203540u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939288), GPR_U32(ctx, 2));
    // 0x203544: 0xc081990  jal         func_206640
    ctx->pc = 0x203544u;
    SET_GPR_U32(ctx, 31, 0x20354Cu);
    ctx->pc = 0x206640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206640u, 0x203544u, 0x20354Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20354Cu;
label_20354c:
    // 0x20354c: 0xaf829294  sw          $v0, -0x6D6C($gp)
    ctx->pc = 0x20354cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939284), GPR_U32(ctx, 2));
    // 0x203550: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x203550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x203554: 0x34440001  ori         $a0, $v0, 0x1
    ctx->pc = 0x203554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x203558: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x203558u;
    SET_GPR_U32(ctx, 31, 0x203560u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x203558u, 0x203560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203560u;
label_203560:
    // 0x203560: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x203560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x203564: 0xaf839290  sw          $v1, -0x6D70($gp)
    ctx->pc = 0x203564u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939280), GPR_U32(ctx, 3));
    // 0x203568: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x203568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20356c: 0xa3839270  sb          $v1, -0x6D90($gp)
    ctx->pc = 0x20356cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939248), (uint8_t)GPR_U32(ctx, 3));
    // 0x203570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x203570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203574: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x203574u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x203578: 0x3e00008  jr          $ra
    ctx->pc = 0x203578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203580u;
}
