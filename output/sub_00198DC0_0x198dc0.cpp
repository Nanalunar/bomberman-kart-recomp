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

// Function: sub_00198DC0
// Address: 0x198dc0 - 0x198e00
void sub_00198DC0_0x198dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198DC0_0x198dc0");
#endif

    switch (ctx->pc) {
        case 0x198dd0u: goto label_198dd0;
        case 0x198dd8u: goto label_198dd8;
        case 0x198de4u: goto label_198de4;
        default: break;
    }

    ctx->pc = 0x198dc0u;

    // 0x198dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198dc8: 0xc0664b0  jal         func_1992C0
    ctx->pc = 0x198DC8u;
    SET_GPR_U32(ctx, 31, 0x198DD0u);
    ctx->pc = 0x198DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198DC8u;
    // 0x198dcc: 0x84a40034  lh          $a0, 0x34($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1992C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1992C0u, 0x198DC8u, 0x198DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198DD0u;
label_198dd0:
    // 0x198dd0: 0xc0663a8  jal         func_198EA0
    ctx->pc = 0x198DD0u;
    SET_GPR_U32(ctx, 31, 0x198DD8u);
    ctx->pc = 0x198EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198EA0u, 0x198DD0u, 0x198DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198DD8u;
label_198dd8:
    // 0x198dd8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x198dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x198ddc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x198DDCu;
    SET_GPR_U32(ctx, 31, 0x198DE4u);
    ctx->pc = 0x198DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198DDCu;
    // 0x198de0: 0x24848e00  addiu       $a0, $a0, -0x7200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x198DDCu, 0x198DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198DE4u;
label_198de4:
    // 0x198de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198de8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x198de8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198dec: 0x3e00008  jr          $ra
    ctx->pc = 0x198DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198DECu;
        // 0x198df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198DF4u;
    // 0x198df4: 0x0  nop
    ctx->pc = 0x198df4u;
    // NOP
    // 0x198df8: 0x0  nop
    ctx->pc = 0x198df8u;
    // NOP
    // 0x198dfc: 0x0  nop
    ctx->pc = 0x198dfcu;
    // NOP
    ctx->pc = 0x198e00u;
}
