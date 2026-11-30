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

// Function: sub_001BCF40
// Address: 0x1bcf40 - 0x1bcf80
void sub_001BCF40_0x1bcf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCF40_0x1bcf40");
#endif

    switch (ctx->pc) {
        case 0x1bcf58u: goto label_1bcf58;
        case 0x1bcf68u: goto label_1bcf68;
        default: break;
    }

    ctx->pc = 0x1bcf40u;

    // 0x1bcf40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bcf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bcf44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bcf44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bcf48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bcf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bcf4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bcf4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcf50: 0xc046112  jal         func_118448
    ctx->pc = 0x1BCF50u;
    SET_GPR_U32(ctx, 31, 0x1BCF58u);
    ctx->pc = 0x1BCF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCF50u;
    // 0x1bcf54: 0x26040080  addiu       $a0, $s0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1BCF50u, 0x1BCF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCF58u;
label_1bcf58:
    // 0x1bcf58: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x1bcf58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1bcf5c: 0x26060080  addiu       $a2, $s0, 0x80
    ctx->pc = 0x1bcf5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x1bcf60: 0xc04604a  jal         func_118128
    ctx->pc = 0x1BCF60u;
    SET_GPR_U32(ctx, 31, 0x1BCF68u);
    ctx->pc = 0x1BCF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCF60u;
    // 0x1bcf64: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1BCF60u, 0x1BCF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCF68u;
label_1bcf68:
    // 0x1bcf68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bcf68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bcf6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bcf6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bcf70: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCF70u;
        // 0x1bcf74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCF78u;
    // 0x1bcf78: 0x0  nop
    ctx->pc = 0x1bcf78u;
    // NOP
    // 0x1bcf7c: 0x0  nop
    ctx->pc = 0x1bcf7cu;
    // NOP
    ctx->pc = 0x1bcf80u;
}
