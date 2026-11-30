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

// Function: sub_00232A20
// Address: 0x232a20 - 0x232a60
void sub_00232A20_0x232a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232A20_0x232a20");
#endif

    switch (ctx->pc) {
        case 0x232a38u: goto label_232a38;
        default: break;
    }

    ctx->pc = 0x232a20u;

    // 0x232a20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x232a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x232a24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x232a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x232a28: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x232a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x232a2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x232a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232a30: 0xc08c128  jal         func_2304A0
    ctx->pc = 0x232A30u;
    SET_GPR_U32(ctx, 31, 0x232A38u);
    ctx->pc = 0x2304A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2304A0u, 0x232A30u, 0x232A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A38u;
label_232a38:
    // 0x232a38: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x232a38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232a3c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x232a3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x232a40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x232a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232a44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x232a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232a48: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x232a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x232a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x232A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232A54u;
    // 0x232a54: 0x0  nop
    ctx->pc = 0x232a54u;
    // NOP
    // 0x232a58: 0x0  nop
    ctx->pc = 0x232a58u;
    // NOP
    // 0x232a5c: 0x0  nop
    ctx->pc = 0x232a5cu;
    // NOP
    ctx->pc = 0x232a60u;
}
