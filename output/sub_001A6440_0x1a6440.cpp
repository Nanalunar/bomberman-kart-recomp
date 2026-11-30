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

// Function: sub_001A6440
// Address: 0x1a6440 - 0x1a6470
void sub_001A6440_0x1a6440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6440_0x1a6440");
#endif

    switch (ctx->pc) {
        case 0x1a6450u: goto label_1a6450;
        default: break;
    }

    ctx->pc = 0x1a6440u;

    // 0x1a6440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a6440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a6444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a6444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a6448: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1A6448u;
    SET_GPR_U32(ctx, 31, 0x1A6450u);
    ctx->pc = 0x1A644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6448u;
    // 0x1a644c: 0x3c040004  lui         $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1A6448u, 0x1A6450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6450u;
label_1a6450:
    // 0x1a6450: 0xaf829224  sw          $v0, -0x6DDC($gp)
    ctx->pc = 0x1a6450u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939172), GPR_U32(ctx, 2));
    // 0x1a6454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a6454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6458: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a6458u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a645c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A645Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A645Cu;
        // 0x1a6460: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A645Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6464u;
    // 0x1a6464: 0x0  nop
    ctx->pc = 0x1a6464u;
    // NOP
    // 0x1a6468: 0x0  nop
    ctx->pc = 0x1a6468u;
    // NOP
    // 0x1a646c: 0x0  nop
    ctx->pc = 0x1a646cu;
    // NOP
    ctx->pc = 0x1a6470u;
}
