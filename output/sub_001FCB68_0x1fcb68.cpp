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

// Function: sub_001FCB68
// Address: 0x1fcb68 - 0x1fcba0
void sub_001FCB68_0x1fcb68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FCB68_0x1fcb68");
#endif

    switch (ctx->pc) {
        case 0x1fcb80u: goto label_1fcb80;
        default: break;
    }

    ctx->pc = 0x1fcb68u;

    // 0x1fcb68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fcb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fcb6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fcb6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fcb70: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1fcb70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcb74: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1fcb74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1fcb78: 0xc07f1c6  jal         func_1FC718
    ctx->pc = 0x1FCB78u;
    SET_GPR_U32(ctx, 31, 0x1FCB80u);
    ctx->pc = 0x1FCB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCB78u;
    // 0x1fcb7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC718u, 0x1FCB78u, 0x1FCB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCB80u;
label_1fcb80:
    // 0x1fcb80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fcb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fcb84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fcb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcb88: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1fcb88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fcb8c: 0xac900014  sw          $s0, 0x14($a0)
    ctx->pc = 0x1fcb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 16));
    // 0x1fcb90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fcb90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fcb94: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x1fcb94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
    // 0x1fcb98: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FCB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCB98u;
        // 0x1fcb9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCBA0u;
}
