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

// Function: sub_001614C0
// Address: 0x1614c0 - 0x161500
void sub_001614C0_0x1614c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001614C0_0x1614c0");
#endif

    switch (ctx->pc) {
        case 0x1614e0u: goto label_1614e0;
        case 0x1614ecu: goto label_1614ec;
        default: break;
    }

    ctx->pc = 0x1614c0u;

    // 0x1614c0: 0x24a6000c  addiu       $a2, $a1, 0xC
    ctx->pc = 0x1614c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x1614c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1614c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1614c8: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1614c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1614cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1614ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1614d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1614d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1614d4: 0x24a53b30  addiu       $a1, $a1, 0x3B30
    ctx->pc = 0x1614d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15152));
    // 0x1614d8: 0xc0580fc  jal         func_1603F0
    ctx->pc = 0x1614D8u;
    SET_GPR_U32(ctx, 31, 0x1614E0u);
    ctx->pc = 0x1614DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1614D8u;
    // 0x1614dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1603F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1603F0u, 0x1614D8u, 0x1614E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1614E0u;
label_1614e0:
    // 0x1614e0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1614e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1614e4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1614E4u;
    SET_GPR_U32(ctx, 31, 0x1614ECu);
    ctx->pc = 0x1614E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1614E4u;
    // 0x1614e8: 0x248413e0  addiu       $a0, $a0, 0x13E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1614E4u, 0x1614ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1614ECu;
label_1614ec:
    // 0x1614ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1614ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1614f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1614F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1614F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1614F0u;
        // 0x1614f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1614F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1614F8u;
    // 0x1614f8: 0x0  nop
    ctx->pc = 0x1614f8u;
    // NOP
    // 0x1614fc: 0x0  nop
    ctx->pc = 0x1614fcu;
    // NOP
    ctx->pc = 0x161500u;
}
