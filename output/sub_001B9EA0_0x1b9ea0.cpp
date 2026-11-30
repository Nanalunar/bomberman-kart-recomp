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

// Function: sub_001B9EA0
// Address: 0x1b9ea0 - 0x1b9ed0
void sub_001B9EA0_0x1b9ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9EA0_0x1b9ea0");
#endif

    switch (ctx->pc) {
        case 0x1b9eb4u: goto label_1b9eb4;
        default: break;
    }

    ctx->pc = 0x1b9ea0u;

    // 0x1b9ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9ea4: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b9ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b9ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b9ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b9eac: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1B9EACu;
    SET_GPR_U32(ctx, 31, 0x1B9EB4u);
    ctx->pc = 0x1B9EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9EACu;
    // 0x1b9eb0: 0x24849c10  addiu       $a0, $a0, -0x63F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1B9EACu, 0x1B9EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9EB4u;
label_1b9eb4:
    // 0x1b9eb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b9eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9eb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b9eb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9EBCu;
        // 0x1b9ec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9EC4u;
    // 0x1b9ec4: 0x0  nop
    ctx->pc = 0x1b9ec4u;
    // NOP
    // 0x1b9ec8: 0x0  nop
    ctx->pc = 0x1b9ec8u;
    // NOP
    // 0x1b9ecc: 0x0  nop
    ctx->pc = 0x1b9eccu;
    // NOP
    ctx->pc = 0x1b9ed0u;
}
