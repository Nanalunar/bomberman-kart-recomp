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

// Function: sub_001BAB50
// Address: 0x1bab50 - 0x1baba0
void sub_001BAB50_0x1bab50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAB50_0x1bab50");
#endif

    switch (ctx->pc) {
        case 0x1bab84u: goto label_1bab84;
        default: break;
    }

    ctx->pc = 0x1bab50u;

    // 0x1bab50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bab50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bab54: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1bab54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1bab58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bab58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bab5c: 0x24a5aba0  addiu       $a1, $a1, -0x5460
    ctx->pc = 0x1bab5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945696));
    // 0x1bab60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bab60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bab64: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x1bab64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1bab68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bab68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bab6c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1bab6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bab70: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bab70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bab74: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1bab74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bab78: 0x2484abb0  addiu       $a0, $a0, -0x5450
    ctx->pc = 0x1bab78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945712));
    // 0x1bab7c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1BAB7Cu;
    SET_GPR_U32(ctx, 31, 0x1BAB84u);
    ctx->pc = 0x1BAB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAB7Cu;
    // 0x1bab80: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1BAB7Cu, 0x1BAB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAB84u;
label_1bab84:
    // 0x1bab84: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BAB84u;
    {
        const bool branch_taken_0x1bab84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bab84) {
            ctx->pc = 0x1BAB90u;
            goto label_1bab90;
        }
    }
    ctx->pc = 0x1BAB8Cu;
    // 0x1bab8c: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1bab8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
label_1bab90:
    // 0x1bab90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bab90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bab94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bab94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bab98: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAB98u;
        // 0x1bab9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BABA0u;
}
