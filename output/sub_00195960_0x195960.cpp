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

// Function: sub_00195960
// Address: 0x195960 - 0x1959a0
void sub_00195960_0x195960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195960_0x195960");
#endif

    switch (ctx->pc) {
        case 0x195970u: goto label_195970;
        case 0x195980u: goto label_195980;
        case 0x195988u: goto label_195988;
        case 0x195994u: goto label_195994;
        default: break;
    }

    ctx->pc = 0x195960u;

    // 0x195960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x195960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x195964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x195964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x195968: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x195968u;
    SET_GPR_U32(ctx, 31, 0x195970u);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x195968u, 0x195970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195970u;
label_195970:
    // 0x195970: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x195970u;
    {
        const bool branch_taken_0x195970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x195974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195970u;
        // 0x195974: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195970) {
            ctx->pc = 0x195994u;
            goto label_195994;
        }
    }
    ctx->pc = 0x195978u;
    // 0x195978: 0xc0510c8  jal         func_144320
    ctx->pc = 0x195978u;
    SET_GPR_U32(ctx, 31, 0x195980u);
    ctx->pc = 0x19597Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195978u;
    // 0x19597c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x195978u, 0x195980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195980u;
label_195980:
    // 0x195980: 0xc057154  jal         func_15C550
    ctx->pc = 0x195980u;
    SET_GPR_U32(ctx, 31, 0x195988u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x195980u, 0x195988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195988u;
label_195988:
    // 0x195988: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x195988u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x19598c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19598Cu;
    SET_GPR_U32(ctx, 31, 0x195994u);
    ctx->pc = 0x195990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19598Cu;
    // 0x195990: 0x248459a0  addiu       $a0, $a0, 0x59A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19598Cu, 0x195994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195994u;
label_195994:
    // 0x195994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x195994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195998: 0x3e00008  jr          $ra
    ctx->pc = 0x195998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195998u;
        // 0x19599c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1959A0u;
}
