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

// Function: sub_00208910
// Address: 0x208910 - 0x208970
void sub_00208910_0x208910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208910_0x208910");
#endif

    switch (ctx->pc) {
        case 0x208924u: goto label_208924;
        case 0x208930u: goto label_208930;
        case 0x20895cu: goto label_20895c;
        default: break;
    }

    ctx->pc = 0x208910u;

    // 0x208910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x208910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x208914: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x208914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x208918: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x208918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20891c: 0xc083100  jal         func_20C400
    ctx->pc = 0x20891Cu;
    SET_GPR_U32(ctx, 31, 0x208924u);
    ctx->pc = 0x20C400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C400u, 0x20891Cu, 0x208924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208924u;
label_208924:
    // 0x208924: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x208924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208928: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x208928u;
    {
        const bool branch_taken_0x208928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x208928) {
            ctx->pc = 0x208948u;
            goto label_208948;
        }
    }
    ctx->pc = 0x208930u;
label_208930:
    // 0x208930: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x208930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x208934: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x208934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x208938: 0x278293f0  addiu       $v0, $gp, -0x6C10
    ctx->pc = 0x208938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939632));
    // 0x20893c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20893cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208940: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x208940u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x208944: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x208944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_208948:
    // 0x208948: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x208948u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x20894c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x20894Cu;
    {
        const bool branch_taken_0x20894c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20894c) {
            ctx->pc = 0x208930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208930;
        }
    }
    ctx->pc = 0x208954u;
    // 0x208954: 0xc08225c  jal         func_208970
    ctx->pc = 0x208954u;
    SET_GPR_U32(ctx, 31, 0x20895Cu);
    ctx->pc = 0x208970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208970u, 0x208954u, 0x20895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20895Cu;
label_20895c:
    // 0x20895c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20895cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x208960: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x208960u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208964: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x208964u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x208968: 0x3e00008  jr          $ra
    ctx->pc = 0x208968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208970u;
}
