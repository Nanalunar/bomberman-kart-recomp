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

// Function: sub_001964A0
// Address: 0x1964a0 - 0x196520
void sub_001964A0_0x1964a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001964A0_0x1964a0");
#endif

    switch (ctx->pc) {
        case 0x1964ccu: goto label_1964cc;
        case 0x1964e0u: goto label_1964e0;
        case 0x1964f0u: goto label_1964f0;
        default: break;
    }

    ctx->pc = 0x1964a0u;

    // 0x1964a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1964a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1964a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1964a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1964a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1964a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1964ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1964acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1964b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1964b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1964b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1964b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1964b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1964b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1964bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1964bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1964c0: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x1964c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1964c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1964c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1964c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1964c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1964cc:
    // 0x1964cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1964ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1964d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1964d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1964d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1964d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1964d8: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1964D8u;
    SET_GPR_U32(ctx, 31, 0x1964E0u);
    ctx->pc = 0x1964DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1964D8u;
    // 0x1964dc: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1964D8u, 0x1964E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1964E0u;
label_1964e0:
    // 0x1964e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1964E0u;
    {
        const bool branch_taken_0x1964e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1964e0) {
            ctx->pc = 0x1964F0u;
            goto label_1964f0;
        }
    }
    ctx->pc = 0x1964E8u;
    // 0x1964e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1964E8u;
    {
        const bool branch_taken_0x1964e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1964ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1964E8u;
        // 0x1964ec: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1964e8) {
            ctx->pc = 0x196500u;
            goto label_196500;
        }
    }
    ctx->pc = 0x1964F0u;
label_1964f0:
    // 0x1964f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1964f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1964f4: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1964f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1964f8: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1964F8u;
    {
        const bool branch_taken_0x1964f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1964FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1964F8u;
        // 0x1964fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1964f8) {
            ctx->pc = 0x1964CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1964cc;
        }
    }
    ctx->pc = 0x196500u;
label_196500:
    // 0x196500: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x196500u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196504: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x196504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x196508: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x196508u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19650c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19650cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x196510: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x196510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196514: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x196514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196518: 0x3e00008  jr          $ra
    ctx->pc = 0x196518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196518u;
        // 0x19651c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196520u;
}
