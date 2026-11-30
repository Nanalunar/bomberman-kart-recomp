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

// Function: sub_00206610
// Address: 0x206610 - 0x206640
void sub_00206610_0x206610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206610_0x206610");
#endif

    switch (ctx->pc) {
        case 0x206624u: goto label_206624;
        default: break;
    }

    ctx->pc = 0x206610u;

    // 0x206610: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x206610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x206614: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x206614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x206618: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x206618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20661c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x20661Cu;
    SET_GPR_U32(ctx, 31, 0x206624u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x20661Cu, 0x206624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206624u;
label_206624:
    // 0x206624: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x206624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206628: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x206628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20662c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20662cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x206630: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x206630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x206634: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x206634u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x206638: 0x3e00008  jr          $ra
    ctx->pc = 0x206638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206640u;
}
