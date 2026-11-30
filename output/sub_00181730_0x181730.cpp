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

// Function: sub_00181730
// Address: 0x181730 - 0x181770
void sub_00181730_0x181730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181730_0x181730");
#endif

    switch (ctx->pc) {
        case 0x181744u: goto label_181744;
        case 0x181758u: goto label_181758;
        default: break;
    }

    ctx->pc = 0x181730u;

    // 0x181730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x181734: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x181734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x181738: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x181738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18173c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x18173Cu;
    SET_GPR_U32(ctx, 31, 0x181744u);
    ctx->pc = 0x181740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18173Cu;
    // 0x181740: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x18173Cu, 0x181744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181744u;
label_181744:
    // 0x181744: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x181744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181748: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x181748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x18174c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x18174cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181750: 0xc060548  jal         func_181520
    ctx->pc = 0x181750u;
    SET_GPR_U32(ctx, 31, 0x181758u);
    ctx->pc = 0x181754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181750u;
    // 0x181754: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181520u, 0x181750u, 0x181758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181758u;
label_181758:
    // 0x181758: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x181758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18175c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18175cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181760: 0x3e00008  jr          $ra
    ctx->pc = 0x181760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181760u;
        // 0x181764: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181768u;
    // 0x181768: 0x0  nop
    ctx->pc = 0x181768u;
    // NOP
    // 0x18176c: 0x0  nop
    ctx->pc = 0x18176cu;
    // NOP
    ctx->pc = 0x181770u;
}
