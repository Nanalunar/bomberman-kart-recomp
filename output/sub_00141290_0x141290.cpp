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

// Function: sub_00141290
// Address: 0x141290 - 0x141300
void sub_00141290_0x141290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141290_0x141290");
#endif

    switch (ctx->pc) {
        case 0x1412a4u: goto label_1412a4;
        case 0x1412d8u: goto label_1412d8;
        default: break;
    }

    ctx->pc = 0x141290u;

    // 0x141290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x141290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x141294: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x141294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x141298: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x141298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14129c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x14129Cu;
    {
        const bool branch_taken_0x14129c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14129c) {
            ctx->pc = 0x1412DCu;
            goto label_1412dc;
        }
    }
    ctx->pc = 0x1412A4u;
label_1412a4:
    // 0x1412a4: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1412a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1412a8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1412a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1412ac: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x1412acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x1412b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1412b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1412b4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1412b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1412b8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1412B8u;
    {
        const bool branch_taken_0x1412b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1412b8) {
            ctx->pc = 0x1412D8u;
            goto label_1412d8;
        }
    }
    ctx->pc = 0x1412C0u;
    // 0x1412c0: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1412c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1412c4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1412c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1412c8: 0x24426c00  addiu       $v0, $v0, 0x6C00
    ctx->pc = 0x1412c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27648));
    // 0x1412cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1412ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1412d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1412D0u;
    {
        const bool branch_taken_0x1412d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1412d0) {
            ctx->pc = 0x1412F0u;
            goto label_1412f0;
        }
    }
    ctx->pc = 0x1412D8u;
label_1412d8:
    // 0x1412d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1412d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1412dc:
    // 0x1412dc: 0x0  nop
    ctx->pc = 0x1412dcu;
    // NOP
    // 0x1412e0: 0x2a020040  slti        $v0, $s0, 0x40
    ctx->pc = 0x1412e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1412e4: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1412E4u;
    {
        const bool branch_taken_0x1412e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1412e4) {
            ctx->pc = 0x1412A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1412a4;
        }
    }
    ctx->pc = 0x1412ECu;
    // 0x1412ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1412ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1412f0:
    // 0x1412f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1412f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1412f4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1412f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1412f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1412F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1412F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141300u;
}
