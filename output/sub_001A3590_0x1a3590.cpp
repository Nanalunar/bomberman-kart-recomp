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

// Function: sub_001A3590
// Address: 0x1a3590 - 0x1a35c0
void sub_001A3590_0x1a3590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3590_0x1a3590");
#endif

    switch (ctx->pc) {
        case 0x1a35a0u: goto label_1a35a0;
        case 0x1a35acu: goto label_1a35ac;
        default: break;
    }

    ctx->pc = 0x1a3590u;

    // 0x1a3590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a3594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a3598: 0xc068d80  jal         func_1A3600
    ctx->pc = 0x1A3598u;
    SET_GPR_U32(ctx, 31, 0x1A35A0u);
    ctx->pc = 0x1A3600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3600u, 0x1A3598u, 0x1A35A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A35A0u;
label_1a35a0:
    // 0x1a35a0: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a35a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a35a4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A35A4u;
    SET_GPR_U32(ctx, 31, 0x1A35ACu);
    ctx->pc = 0x1A35A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A35A4u;
    // 0x1a35a8: 0x248435c0  addiu       $a0, $a0, 0x35C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A35A4u, 0x1A35ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A35ACu;
label_1a35ac:
    // 0x1a35ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a35acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a35b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a35b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a35b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A35B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A35B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A35B4u;
        // 0x1a35b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A35B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A35BCu;
    // 0x1a35bc: 0x0  nop
    ctx->pc = 0x1a35bcu;
    // NOP
    ctx->pc = 0x1a35c0u;
}
