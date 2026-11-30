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

// Function: sub_001EBA40
// Address: 0x1eba40 - 0x1eba70
void sub_001EBA40_0x1eba40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBA40_0x1eba40");
#endif

    switch (ctx->pc) {
        case 0x1eba54u: goto label_1eba54;
        default: break;
    }

    ctx->pc = 0x1eba40u;

    // 0x1eba40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eba40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eba44: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1eba44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1eba48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1eba48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1eba4c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1EBA4Cu;
    SET_GPR_U32(ctx, 31, 0x1EBA54u);
    ctx->pc = 0x1EBA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBA4Cu;
    // 0x1eba50: 0x2484b8f0  addiu       $a0, $a0, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1EBA4Cu, 0x1EBA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBA54u;
label_1eba54:
    // 0x1eba54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1eba54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eba58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1eba58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eba5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA5Cu;
        // 0x1eba60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBA64u;
    // 0x1eba64: 0x0  nop
    ctx->pc = 0x1eba64u;
    // NOP
    // 0x1eba68: 0x0  nop
    ctx->pc = 0x1eba68u;
    // NOP
    // 0x1eba6c: 0x0  nop
    ctx->pc = 0x1eba6cu;
    // NOP
    ctx->pc = 0x1eba70u;
}
