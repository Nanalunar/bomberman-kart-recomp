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

// Function: sub_00137850
// Address: 0x137850 - 0x137880
void sub_00137850_0x137850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137850_0x137850");
#endif

    switch (ctx->pc) {
        case 0x13786cu: goto label_13786c;
        default: break;
    }

    ctx->pc = 0x137850u;

    // 0x137850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x137850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x137854: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x137854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x137858: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x137858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13785c: 0xaf8090b0  sw          $zero, -0x6F50($gp)
    ctx->pc = 0x13785cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938800), GPR_U32(ctx, 0));
    // 0x137860: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x137860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137864: 0xc0500e0  jal         func_140380
    ctx->pc = 0x137864u;
    SET_GPR_U32(ctx, 31, 0x13786Cu);
    ctx->pc = 0x137868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137864u;
    // 0x137868: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x137864u, 0x13786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13786Cu;
label_13786c:
    // 0x13786c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x13786cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x137870: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x137870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137874: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137878: 0x3e00008  jr          $ra
    ctx->pc = 0x137878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137878u;
        // 0x13787c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137880u;
}
