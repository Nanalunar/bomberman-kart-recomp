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

// Function: sub_00206800
// Address: 0x206800 - 0x206890
void sub_00206800_0x206800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206800_0x206800");
#endif

    switch (ctx->pc) {
        case 0x206818u: goto label_206818;
        case 0x206828u: goto label_206828;
        case 0x206858u: goto label_206858;
        default: break;
    }

    ctx->pc = 0x206800u;

    // 0x206800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x206800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x206804: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x206804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x206808: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x206808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20680c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20680cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x206810: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x206810u;
    SET_GPR_U32(ctx, 31, 0x206818u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x206810u, 0x206818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206818u;
label_206818:
    // 0x206818: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206818u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20681c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20681cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206820: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x206820u;
    {
        const bool branch_taken_0x206820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206820) {
            ctx->pc = 0x20685Cu;
            goto label_20685c;
        }
    }
    ctx->pc = 0x206828u;
label_206828:
    // 0x206828: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x206828u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x20682c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x20682cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x206830: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x206830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x206834: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x206834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x206838: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x206838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x20683c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x20683cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x206840: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x206840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x206844: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x206844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x206848: 0x8c640040  lw          $a0, 0x40($v1)
    ctx->pc = 0x206848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x20684c: 0x8c45003c  lw          $a1, 0x3C($v0)
    ctx->pc = 0x20684cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x206850: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x206850u;
    SET_GPR_U32(ctx, 31, 0x206858u);
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x206850u, 0x206858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206858u;
label_206858:
    // 0x206858: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x206858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20685c:
    // 0x20685c: 0x0  nop
    ctx->pc = 0x20685cu;
    // NOP
    // 0x206860: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x206860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x206864: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x206864u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x206868: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x206868u;
    {
        const bool branch_taken_0x206868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x206868) {
            ctx->pc = 0x206828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_206828;
        }
    }
    ctx->pc = 0x206870u;
    // 0x206870: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x206870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x206874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x206874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x206878: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x206878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20687c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x20687cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x206880: 0x3e00008  jr          $ra
    ctx->pc = 0x206880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206888u;
    // 0x206888: 0x0  nop
    ctx->pc = 0x206888u;
    // NOP
    // 0x20688c: 0x0  nop
    ctx->pc = 0x20688cu;
    // NOP
    ctx->pc = 0x206890u;
}
