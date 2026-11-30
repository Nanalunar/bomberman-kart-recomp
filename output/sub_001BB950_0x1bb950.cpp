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

// Function: sub_001BB950
// Address: 0x1bb950 - 0x1bb9e0
void sub_001BB950_0x1bb950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB950_0x1bb950");
#endif

    switch (ctx->pc) {
        case 0x1bb97cu: goto label_1bb97c;
        case 0x1bb988u: goto label_1bb988;
        case 0x1bb9a0u: goto label_1bb9a0;
        case 0x1bb9acu: goto label_1bb9ac;
        default: break;
    }

    ctx->pc = 0x1bb950u;

    // 0x1bb950: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bb950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1bb954: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1bb954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1bb958: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1bb958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1bb95c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bb95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bb960: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1bb960u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb964: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bb964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bb968: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1bb968u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb96c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bb96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bb970: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1bb970u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb974: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1BB974u;
    SET_GPR_U32(ctx, 31, 0x1BB97Cu);
    ctx->pc = 0x1BB978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB974u;
    // 0x1bb978: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1BB974u, 0x1BB97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB97Cu;
label_1bb97c:
    // 0x1bb97c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bb97cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bb980: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1BB980u;
    {
        const bool branch_taken_0x1bb980 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb980) {
            ctx->pc = 0x1BB9B8u;
            goto label_1bb9b8;
        }
    }
    ctx->pc = 0x1BB988u;
label_1bb988:
    // 0x1bb988: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x1bb988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1bb98c: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BB98Cu;
    {
        const bool branch_taken_0x1bb98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1bb98c) {
            ctx->pc = 0x1BB9A0u;
            goto label_1bb9a0;
        }
    }
    ctx->pc = 0x1BB994u;
    // 0x1bb994: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x1bb994u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x1bb998: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BB998u;
    {
        const bool branch_taken_0x1bb998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB998u;
        // 0x1bb99c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb998) {
            ctx->pc = 0x1BB9BCu;
            goto label_1bb9bc;
        }
    }
    ctx->pc = 0x1BB9A0u;
label_1bb9a0:
    // 0x1bb9a0: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x1bb9a0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1bb9a4: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1BB9A4u;
    SET_GPR_U32(ctx, 31, 0x1BB9ACu);
    ctx->pc = 0x1BB9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB9A4u;
    // 0x1bb9a8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1BB9A4u, 0x1BB9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB9ACu;
label_1bb9ac:
    // 0x1bb9ac: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1bb9acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bb9b0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1BB9B0u;
    {
        const bool branch_taken_0x1bb9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb9b0) {
            ctx->pc = 0x1BB988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb988;
        }
    }
    ctx->pc = 0x1BB9B8u;
label_1bb9b8:
    // 0x1bb9b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bb9b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bb9bc:
    // 0x1bb9bc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1bb9bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bb9c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1bb9c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb9c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bb9c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb9c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bb9c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb9cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bb9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb9d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB9D0u;
        // 0x1bb9d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB9D8u;
    // 0x1bb9d8: 0x0  nop
    ctx->pc = 0x1bb9d8u;
    // NOP
    // 0x1bb9dc: 0x0  nop
    ctx->pc = 0x1bb9dcu;
    // NOP
    ctx->pc = 0x1bb9e0u;
}
