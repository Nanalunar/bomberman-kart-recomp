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

// Function: sub_00157070
// Address: 0x157070 - 0x157100
void sub_00157070_0x157070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157070_0x157070");
#endif

    switch (ctx->pc) {
        case 0x157098u: goto label_157098;
        case 0x1570bcu: goto label_1570bc;
        default: break;
    }

    ctx->pc = 0x157070u;

    // 0x157070: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x157070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x157074: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x157074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x157078: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x157078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15707c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x15707cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x157080: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x157080u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157084: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x157084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x157088: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x157088u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15708c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15708cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x157090: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x157090u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157094: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x157094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_157098:
    // 0x157098: 0x8e6233e8  lw          $v0, 0x33E8($s3)
    ctx->pc = 0x157098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 13288)));
    // 0x15709c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x15709cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1570a0: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x1570a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1570a4: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1570A4u;
    {
        const bool branch_taken_0x1570a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1570A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1570A4u;
        // 0x1570a8: 0x2721021  addu        $v0, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1570a4) {
            ctx->pc = 0x1570C4u;
            goto label_1570c4;
        }
    }
    ctx->pc = 0x1570ACu;
    // 0x1570ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1570acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1570b0: 0x24443430  addiu       $a0, $v0, 0x3430
    ctx->pc = 0x1570b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 13360));
    // 0x1570b4: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x1570B4u;
    SET_GPR_U32(ctx, 31, 0x1570BCu);
    ctx->pc = 0x1570B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1570B4u;
    // 0x1570b8: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x1570B4u, 0x1570BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1570BCu;
label_1570bc:
    // 0x1570bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1570BCu;
    {
        const bool branch_taken_0x1570bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1570C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1570BCu;
        // 0x1570c0: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1570bc) {
            ctx->pc = 0x1570CCu;
            goto label_1570cc;
        }
    }
    ctx->pc = 0x1570C4u;
label_1570c4:
    // 0x1570c4: 0x0  nop
    ctx->pc = 0x1570c4u;
    // NOP
    // 0x1570c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1570c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1570cc:
    // 0x1570cc: 0x0  nop
    ctx->pc = 0x1570ccu;
    // NOP
    // 0x1570d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1570d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1570d4: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x1570d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1570d8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1570D8u;
    {
        const bool branch_taken_0x1570d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1570DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1570D8u;
        // 0x1570dc: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1570d8) {
            ctx->pc = 0x157098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157098;
        }
    }
    ctx->pc = 0x1570E0u;
    // 0x1570e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1570e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1570e4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1570e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1570e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1570e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1570ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1570ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1570f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1570f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1570f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1570f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1570f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1570F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1570FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1570F8u;
        // 0x1570fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1570F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157100u;
}
