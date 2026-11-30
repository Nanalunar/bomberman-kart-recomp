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

// Function: sub_001CB7C0
// Address: 0x1cb7c0 - 0x1cb7f0
void sub_001CB7C0_0x1cb7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB7C0_0x1cb7c0");
#endif

    switch (ctx->pc) {
        case 0x1cb7d8u: goto label_1cb7d8;
        default: break;
    }

    ctx->pc = 0x1cb7c0u;

    // 0x1cb7c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cb7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cb7c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cb7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cb7c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cb7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cb7cc: 0x8ca418e4  lw          $a0, 0x18E4($a1)
    ctx->pc = 0x1cb7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6372)));
    // 0x1cb7d0: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1CB7D0u;
    SET_GPR_U32(ctx, 31, 0x1CB7D8u);
    ctx->pc = 0x1CB7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB7D0u;
    // 0x1cb7d4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1CB7D0u, 0x1CB7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB7D8u;
label_1cb7d8:
    // 0x1cb7d8: 0xae0218e4  sw          $v0, 0x18E4($s0)
    ctx->pc = 0x1cb7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6372), GPR_U32(ctx, 2));
    // 0x1cb7dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cb7dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cb7e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cb7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb7e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cb7e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cb7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB7E8u;
        // 0x1cb7ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB7F0u;
}
