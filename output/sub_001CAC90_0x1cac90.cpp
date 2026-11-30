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

// Function: sub_001CAC90
// Address: 0x1cac90 - 0x1cacf0
void sub_001CAC90_0x1cac90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CAC90_0x1cac90");
#endif

    switch (ctx->pc) {
        case 0x1caca4u: goto label_1caca4;
        default: break;
    }

    ctx->pc = 0x1cac90u;

    // 0x1cac90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cac90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cac94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cac94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cac98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cac98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cac9c: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CAC9Cu;
    SET_GPR_U32(ctx, 31, 0x1CACA4u);
    ctx->pc = 0x1CACA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAC9Cu;
    // 0x1caca0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CAC9Cu, 0x1CACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CACA4u;
label_1caca4:
    // 0x1caca4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1caca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1caca8: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1caca8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cacac: 0x24639c00  addiu       $v1, $v1, -0x6400
    ctx->pc = 0x1cacacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941696));
    // 0x1cacb0: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1cacb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1cacb4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1cacb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1cacb8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1cacb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1cacbc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1cacbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cacc0: 0x24429d00  addiu       $v0, $v0, -0x6300
    ctx->pc = 0x1cacc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941952));
    // 0x1cacc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cacc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cacc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cacc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1caccc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cacccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cacd0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1cacd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cacd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cacd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cacd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cacd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cacdc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1cacdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cace0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CACE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CACE0u;
        // 0x1cace4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CACE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CACE8u;
    // 0x1cace8: 0x0  nop
    ctx->pc = 0x1cace8u;
    // NOP
    // 0x1cacec: 0x0  nop
    ctx->pc = 0x1cacecu;
    // NOP
    ctx->pc = 0x1cacf0u;
}
