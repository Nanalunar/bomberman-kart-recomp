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

// Function: sub_00195800
// Address: 0x195800 - 0x195870
void sub_00195800_0x195800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195800_0x195800");
#endif

    switch (ctx->pc) {
        case 0x195838u: goto label_195838;
        case 0x19584cu: goto label_19584c;
        default: break;
    }

    ctx->pc = 0x195800u;

    // 0x195800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x195800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x195804: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x195804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x195808: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x195808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19580c: 0x24a55e90  addiu       $a1, $a1, 0x5E90
    ctx->pc = 0x19580cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24208));
    // 0x195810: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x195810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x195814: 0x24060708  addiu       $a2, $zero, 0x708
    ctx->pc = 0x195814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1800));
    // 0x195818: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x195818u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19581c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19581cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195820: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x195820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x195824: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x195824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195828: 0x248458b0  addiu       $a0, $a0, 0x58B0
    ctx->pc = 0x195828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22704));
    // 0x19582c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19582cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195830: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x195830u;
    SET_GPR_U32(ctx, 31, 0x195838u);
    ctx->pc = 0x195834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195830u;
    // 0x195834: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x195830u, 0x195838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195838u;
label_195838:
    // 0x195838: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x195838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19583c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19583Cu;
    {
        const bool branch_taken_0x19583c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x195840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19583Cu;
        // 0x195840: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19583c) {
            ctx->pc = 0x195854u;
            goto label_195854;
        }
    }
    ctx->pc = 0x195844u;
    // 0x195844: 0xc06561c  jal         func_195870
    ctx->pc = 0x195844u;
    SET_GPR_U32(ctx, 31, 0x19584Cu);
    ctx->pc = 0x195870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195870u, 0x195844u, 0x19584Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19584Cu;
label_19584c:
    // 0x19584c: 0xa611003a  sh          $s1, 0x3A($s0)
    ctx->pc = 0x19584cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 58), (uint16_t)GPR_U32(ctx, 17));
    // 0x195850: 0xa2000704  sb          $zero, 0x704($s0)
    ctx->pc = 0x195850u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1796), (uint8_t)GPR_U32(ctx, 0));
label_195854:
    // 0x195854: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x195854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x195858: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x195858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19585c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19585cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195860: 0x3e00008  jr          $ra
    ctx->pc = 0x195860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195860u;
        // 0x195864: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195868u;
    // 0x195868: 0x0  nop
    ctx->pc = 0x195868u;
    // NOP
    // 0x19586c: 0x0  nop
    ctx->pc = 0x19586cu;
    // NOP
    ctx->pc = 0x195870u;
}
