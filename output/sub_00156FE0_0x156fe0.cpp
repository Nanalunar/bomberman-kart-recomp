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

// Function: sub_00156FE0
// Address: 0x156fe0 - 0x157070
void sub_00156FE0_0x156fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156FE0_0x156fe0");
#endif

    switch (ctx->pc) {
        case 0x157008u: goto label_157008;
        case 0x15702cu: goto label_15702c;
        default: break;
    }

    ctx->pc = 0x156fe0u;

    // 0x156fe0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x156fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x156fe4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x156fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x156fe8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x156fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x156fec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x156fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x156ff0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x156ff0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156ff4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x156ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x156ff8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x156ff8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156ffc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x156ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x157000: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x157000u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157004: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x157004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_157008:
    // 0x157008: 0x8e6233e8  lw          $v0, 0x33E8($s3)
    ctx->pc = 0x157008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 13288)));
    // 0x15700c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x15700cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x157010: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x157010u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x157014: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x157014u;
    {
        const bool branch_taken_0x157014 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x157018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157014u;
        // 0x157018: 0x2721021  addu        $v0, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157014) {
            ctx->pc = 0x157034u;
            goto label_157034;
        }
    }
    ctx->pc = 0x15701Cu;
    // 0x15701c: 0x24052800  addiu       $a1, $zero, 0x2800
    ctx->pc = 0x15701cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10240));
    // 0x157020: 0x24443430  addiu       $a0, $v0, 0x3430
    ctx->pc = 0x157020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 13360));
    // 0x157024: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x157024u;
    SET_GPR_U32(ctx, 31, 0x15702Cu);
    ctx->pc = 0x157028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157024u;
    // 0x157028: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x157024u, 0x15702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15702Cu;
label_15702c:
    // 0x15702c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15702Cu;
    {
        const bool branch_taken_0x15702c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15702Cu;
        // 0x157030: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15702c) {
            ctx->pc = 0x15703Cu;
            goto label_15703c;
        }
    }
    ctx->pc = 0x157034u;
label_157034:
    // 0x157034: 0x0  nop
    ctx->pc = 0x157034u;
    // NOP
    // 0x157038: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x157038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15703c:
    // 0x15703c: 0x0  nop
    ctx->pc = 0x15703cu;
    // NOP
    // 0x157040: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x157040u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x157044: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x157044u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x157048: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x157048u;
    {
        const bool branch_taken_0x157048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157048u;
        // 0x15704c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157048) {
            ctx->pc = 0x157008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157008;
        }
    }
    ctx->pc = 0x157050u;
    // 0x157050: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x157050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157054: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x157054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x157058: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x157058u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15705c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15705cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x157060: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x157060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x157064: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x157064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157068: 0x3e00008  jr          $ra
    ctx->pc = 0x157068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157068u;
        // 0x15706c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157070u;
}
