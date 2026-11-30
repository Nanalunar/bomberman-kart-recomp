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

// Function: sub_00136050
// Address: 0x136050 - 0x136080
void sub_00136050_0x136050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136050_0x136050");
#endif

    switch (ctx->pc) {
        case 0x136064u: goto label_136064;
        default: break;
    }

    ctx->pc = 0x136050u;

    // 0x136050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x136050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x136054: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x136054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x136058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x136058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13605c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x13605Cu;
    SET_GPR_U32(ctx, 31, 0x136064u);
    ctx->pc = 0x136060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13605Cu;
    // 0x136060: 0xaf8090ac  sw          $zero, -0x6F54($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938796), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x13605Cu, 0x136064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136064u;
label_136064:
    // 0x136064: 0xaf8290a8  sw          $v0, -0x6F58($gp)
    ctx->pc = 0x136064u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938792), GPR_U32(ctx, 2));
    // 0x136068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x136068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13606c: 0x3e00008  jr          $ra
    ctx->pc = 0x13606Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13606Cu;
        // 0x136070: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13606Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136074u;
    // 0x136074: 0x0  nop
    ctx->pc = 0x136074u;
    // NOP
    // 0x136078: 0x0  nop
    ctx->pc = 0x136078u;
    // NOP
    // 0x13607c: 0x0  nop
    ctx->pc = 0x13607cu;
    // NOP
    ctx->pc = 0x136080u;
}
