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

// Function: sub_001B9570
// Address: 0x1b9570 - 0x1b9610
void sub_001B9570_0x1b9570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9570_0x1b9570");
#endif

    switch (ctx->pc) {
        case 0x1b9594u: goto label_1b9594;
        case 0x1b95a4u: goto label_1b95a4;
        case 0x1b95d0u: goto label_1b95d0;
        case 0x1b95e8u: goto label_1b95e8;
        case 0x1b95f0u: goto label_1b95f0;
        default: break;
    }

    ctx->pc = 0x1b9570u;

    // 0x1b9570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b9570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b9574: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b9574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b9578: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b9578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b957c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b957cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b9580: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b9580u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9584: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b9588: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b9588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b958c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1B958Cu;
    {
        const bool branch_taken_0x1b958c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B958Cu;
        // 0x1b9590: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b958c) {
            ctx->pc = 0x1B95B8u;
            goto label_1b95b8;
        }
    }
    ctx->pc = 0x1B9594u;
label_1b9594:
    // 0x1b9594: 0x8e420100  lw          $v0, 0x100($s2)
    ctx->pc = 0x1b9594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x1b9598: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b9598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b959c: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B959Cu;
    SET_GPR_U32(ctx, 31, 0x1B95A4u);
    ctx->pc = 0x1B95A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B959Cu;
    // 0x1b95a0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B959Cu, 0x1B95A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B95A4u;
label_1b95a4:
    // 0x1b95a4: 0x8e430100  lw          $v1, 0x100($s2)
    ctx->pc = 0x1b95a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x1b95a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b95a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b95ac: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1b95acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b95b0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b95b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1b95b4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b95b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_1b95b8:
    // 0x1b95b8: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x1b95b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1b95bc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b95bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b95c0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1B95C0u;
    {
        const bool branch_taken_0x1b95c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b95c0) {
            ctx->pc = 0x1B9594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9594;
        }
    }
    ctx->pc = 0x1B95C8u;
    // 0x1b95c8: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B95C8u;
    SET_GPR_U32(ctx, 31, 0x1B95D0u);
    ctx->pc = 0x1B95CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B95C8u;
    // 0x1b95cc: 0x8e440100  lw          $a0, 0x100($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B95C8u, 0x1B95D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B95D0u;
label_1b95d0:
    // 0x1b95d0: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x1b95d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x1b95d4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1b95d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1b95d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B95D8u;
    {
        const bool branch_taken_0x1b95d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b95d8) {
            ctx->pc = 0x1B95E8u;
            goto label_1b95e8;
        }
    }
    ctx->pc = 0x1B95E0u;
    // 0x1b95e0: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B95E0u;
    SET_GPR_U32(ctx, 31, 0x1B95E8u);
    ctx->pc = 0x1B95E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B95E0u;
    // 0x1b95e4: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B95E0u, 0x1B95E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B95E8u;
label_1b95e8:
    // 0x1b95e8: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B95E8u;
    SET_GPR_U32(ctx, 31, 0x1B95F0u);
    ctx->pc = 0x1B95ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B95E8u;
    // 0x1b95ec: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B95E8u, 0x1B95F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B95F0u;
label_1b95f0:
    // 0x1b95f0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b95f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b95f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b95f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b95f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b95f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b95fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b95fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9600: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9604: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9604u;
        // 0x1b9608: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B960Cu;
    // 0x1b960c: 0x0  nop
    ctx->pc = 0x1b960cu;
    // NOP
    ctx->pc = 0x1b9610u;
}
