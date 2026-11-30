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

// Function: sub_00250500
// Address: 0x250500 - 0x250550
void sub_00250500_0x250500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250500_0x250500");
#endif

    switch (ctx->pc) {
        case 0x250518u: goto label_250518;
        default: break;
    }

    ctx->pc = 0x250500u;

    // 0x250500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x250500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x250504: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x250504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x250508: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x250508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25050c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25050cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250510: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x250510u;
    {
        const bool branch_taken_0x250510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250510) {
            ctx->pc = 0x250530u;
            goto label_250530;
        }
    }
    ctx->pc = 0x250518u;
label_250518:
    // 0x250518: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x250518u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x25051c: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x25051cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x250520: 0x24631d90  addiu       $v1, $v1, 0x1D90
    ctx->pc = 0x250520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7568));
    // 0x250524: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x250524u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x250528: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x250528u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25052c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x25052cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_250530:
    // 0x250530: 0x2a030040  slti        $v1, $s0, 0x40
    ctx->pc = 0x250530u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x250534: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x250534u;
    {
        const bool branch_taken_0x250534 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x250534) {
            ctx->pc = 0x250518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250518;
        }
    }
    ctx->pc = 0x25053Cu;
    // 0x25053c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25053cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250540: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x250540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250544: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x250544u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x250548: 0x3e00008  jr          $ra
    ctx->pc = 0x250548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250550u;
}
