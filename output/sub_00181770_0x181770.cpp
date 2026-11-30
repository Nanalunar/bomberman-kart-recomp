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

// Function: sub_00181770
// Address: 0x181770 - 0x1817b0
void sub_00181770_0x181770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181770_0x181770");
#endif

    switch (ctx->pc) {
        case 0x181784u: goto label_181784;
        case 0x181798u: goto label_181798;
        default: break;
    }

    ctx->pc = 0x181770u;

    // 0x181770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x181774: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x181774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x181778: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x181778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18177c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x18177Cu;
    SET_GPR_U32(ctx, 31, 0x181784u);
    ctx->pc = 0x181780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18177Cu;
    // 0x181780: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x18177Cu, 0x181784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181784u;
label_181784:
    // 0x181784: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x181784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181788: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x181788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x18178c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x18178cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181790: 0xc060548  jal         func_181520
    ctx->pc = 0x181790u;
    SET_GPR_U32(ctx, 31, 0x181798u);
    ctx->pc = 0x181794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181790u;
    // 0x181794: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181520u, 0x181790u, 0x181798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181798u;
label_181798:
    // 0x181798: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x181798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18179c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18179cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1817a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1817A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1817A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1817A0u;
        // 0x1817a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1817A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1817A8u;
    // 0x1817a8: 0x0  nop
    ctx->pc = 0x1817a8u;
    // NOP
    // 0x1817ac: 0x0  nop
    ctx->pc = 0x1817acu;
    // NOP
    ctx->pc = 0x1817b0u;
}
