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

// Function: sub_001B6980
// Address: 0x1b6980 - 0x1b69d0
void sub_001B6980_0x1b6980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6980_0x1b6980");
#endif

    switch (ctx->pc) {
        case 0x1b699cu: goto label_1b699c;
        case 0x1b69b4u: goto label_1b69b4;
        default: break;
    }

    ctx->pc = 0x1b6980u;

    // 0x1b6980: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b6980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b6984: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b6984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b6988: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b6988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b698c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b698cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b6990: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b6990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6994: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B6994u;
    SET_GPR_U32(ctx, 31, 0x1B699Cu);
    ctx->pc = 0x1B6998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6994u;
    // 0x1b6998: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B6994u, 0x1B699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B699Cu;
label_1b699c:
    // 0x1b699c: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x1b699cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b69a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b69a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b69a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b69a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b69a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b69a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b69ac: 0xc06da74  jal         func_1B69D0
    ctx->pc = 0x1B69ACu;
    SET_GPR_U32(ctx, 31, 0x1B69B4u);
    ctx->pc = 0x1B69B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B69ACu;
    // 0x1b69b0: 0x26070004  addiu       $a3, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B69D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B69D0u, 0x1B69ACu, 0x1B69B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B69B4u;
label_1b69b4:
    // 0x1b69b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b69b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b69b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b69b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b69bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b69bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b69c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B69C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B69C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B69C0u;
        // 0x1b69c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B69C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B69C8u;
    // 0x1b69c8: 0x0  nop
    ctx->pc = 0x1b69c8u;
    // NOP
    // 0x1b69cc: 0x0  nop
    ctx->pc = 0x1b69ccu;
    // NOP
    ctx->pc = 0x1b69d0u;
}
