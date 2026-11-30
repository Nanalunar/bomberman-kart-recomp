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

// Function: sub_00138310
// Address: 0x138310 - 0x138340
void sub_00138310_0x138310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138310_0x138310");
#endif

    switch (ctx->pc) {
        case 0x138324u: goto label_138324;
        default: break;
    }

    ctx->pc = 0x138310u;

    // 0x138310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x138314: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x138318: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x138318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13831c: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x13831Cu;
    SET_GPR_U32(ctx, 31, 0x138324u);
    ctx->pc = 0x138320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13831Cu;
    // 0x138320: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x13831Cu, 0x138324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138324u;
label_138324:
    // 0x138324: 0xac500ab8  sw          $s0, 0xAB8($v0)
    ctx->pc = 0x138324u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2744), GPR_U32(ctx, 16));
    // 0x138328: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x138328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13832c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13832cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138330: 0x3e00008  jr          $ra
    ctx->pc = 0x138330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138330u;
        // 0x138334: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138338u;
    // 0x138338: 0x0  nop
    ctx->pc = 0x138338u;
    // NOP
    // 0x13833c: 0x0  nop
    ctx->pc = 0x13833cu;
    // NOP
    ctx->pc = 0x138340u;
}
