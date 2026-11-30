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

// Function: sub_00210850
// Address: 0x210850 - 0x2108a0
void sub_00210850_0x210850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00210850_0x210850");
#endif

    switch (ctx->pc) {
        case 0x21087cu: goto label_21087c;
        default: break;
    }

    ctx->pc = 0x210850u;

    // 0x210850: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x210850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x210854: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x210854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x210858: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x210858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21085c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x21085cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x210860: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x210860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x210864: 0xa3808604  sb          $zero, -0x79FC($gp)
    ctx->pc = 0x210864u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936068), (uint8_t)GPR_U32(ctx, 0));
    // 0x210868: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x210868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21086c: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x21086cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x210870: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x210870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210874: 0xc084228  jal         func_2108A0
    ctx->pc = 0x210874u;
    SET_GPR_U32(ctx, 31, 0x21087Cu);
    ctx->pc = 0x2108A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2108A0u, 0x210874u, 0x21087Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21087Cu;
label_21087c:
    // 0x21087c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21087cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210880: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210884: 0xa3828604  sb          $v0, -0x79FC($gp)
    ctx->pc = 0x210884u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936068), (uint8_t)GPR_U32(ctx, 2));
    // 0x210888: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x210888u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21088c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21088cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x210890: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x210890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x210894: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x210894u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x210898: 0x3e00008  jr          $ra
    ctx->pc = 0x210898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2108A0u;
}
