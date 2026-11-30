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

// Function: sub_00207CB0
// Address: 0x207cb0 - 0x207d10
void sub_00207CB0_0x207cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207CB0_0x207cb0");
#endif

    switch (ctx->pc) {
        case 0x207cc4u: goto label_207cc4;
        default: break;
    }

    ctx->pc = 0x207cb0u;

    // 0x207cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x207cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x207cb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x207cb8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x207cb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207cbc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x207CBCu;
    {
        const bool branch_taken_0x207cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x207cbc) {
            ctx->pc = 0x207CE4u;
            goto label_207ce4;
        }
    }
    ctx->pc = 0x207CC4u;
label_207cc4:
    // 0x207cc4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x207cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x207cc8: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x207cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x207ccc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x207cccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207cd0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x207cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x207cd4: 0x24637dd0  addiu       $v1, $v1, 0x7DD0
    ctx->pc = 0x207cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32208));
    // 0x207cd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207cdc: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x207cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x207ce0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x207ce0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_207ce4:
    // 0x207ce4: 0x0  nop
    ctx->pc = 0x207ce4u;
    // NOP
    // 0x207ce8: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x207ce8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x207cec: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x207CECu;
    {
        const bool branch_taken_0x207cec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x207cec) {
            ctx->pc = 0x207CC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207cc4;
        }
    }
    ctx->pc = 0x207CF4u;
    // 0x207cf4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x207cf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207cf8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x207cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x207cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x207CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207D04u;
    // 0x207d04: 0x0  nop
    ctx->pc = 0x207d04u;
    // NOP
    // 0x207d08: 0x0  nop
    ctx->pc = 0x207d08u;
    // NOP
    // 0x207d0c: 0x0  nop
    ctx->pc = 0x207d0cu;
    // NOP
    ctx->pc = 0x207d10u;
}
