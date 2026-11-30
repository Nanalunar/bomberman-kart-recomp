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

// Function: sub_00195CC0
// Address: 0x195cc0 - 0x195cf0
void sub_00195CC0_0x195cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195CC0_0x195cc0");
#endif

    switch (ctx->pc) {
        case 0x195cd4u: goto label_195cd4;
        case 0x195ce0u: goto label_195ce0;
        default: break;
    }

    ctx->pc = 0x195cc0u;

    // 0x195cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x195cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x195cc4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x195cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x195cc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x195cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x195ccc: 0xc051008  jal         func_144020
    ctx->pc = 0x195CCCu;
    SET_GPR_U32(ctx, 31, 0x195CD4u);
    ctx->pc = 0x195CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195CCCu;
    // 0x195cd0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x195CCCu, 0x195CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195CD4u;
label_195cd4:
    // 0x195cd4: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x195cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x195cd8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x195CD8u;
    SET_GPR_U32(ctx, 31, 0x195CE0u);
    ctx->pc = 0x195CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195CD8u;
    // 0x195cdc: 0x24845cf0  addiu       $a0, $a0, 0x5CF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x195CD8u, 0x195CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195CE0u;
label_195ce0:
    // 0x195ce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x195ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195ce4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x195ce4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x195CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195CE8u;
        // 0x195cec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195CF0u;
}
