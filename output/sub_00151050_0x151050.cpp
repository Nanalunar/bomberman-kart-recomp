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

// Function: sub_00151050
// Address: 0x151050 - 0x151110
void sub_00151050_0x151050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151050_0x151050");
#endif

    switch (ctx->pc) {
        case 0x151068u: goto label_151068;
        case 0x151078u: goto label_151078;
        case 0x151088u: goto label_151088;
        case 0x1510b0u: goto label_1510b0;
        case 0x1510c0u: goto label_1510c0;
        case 0x1510d0u: goto label_1510d0;
        default: break;
    }

    ctx->pc = 0x151050u;

    // 0x151050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x151050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x151054: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x151054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x151058: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x151058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15105c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15105cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x151060: 0xc051ba8  jal         func_146EA0
    ctx->pc = 0x151060u;
    SET_GPR_U32(ctx, 31, 0x151068u);
    ctx->pc = 0x151064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151060u;
    // 0x151064: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146EA0u, 0x151060u, 0x151068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151068u;
label_151068:
    // 0x151068: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x151068u;
    {
        const bool branch_taken_0x151068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151068u;
        // 0x15106c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151068) {
            ctx->pc = 0x1510A4u;
            goto label_1510a4;
        }
    }
    ctx->pc = 0x151070u;
    // 0x151070: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x151070u;
    {
        const bool branch_taken_0x151070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151070u;
        // 0x151074: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151070) {
            ctx->pc = 0x151090u;
            goto label_151090;
        }
    }
    ctx->pc = 0x151078u;
label_151078:
    // 0x151078: 0x8c22d338  lw          $v0, -0x2CC8($at)
    ctx->pc = 0x151078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955832)));
    // 0x15107c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x15107cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x151080: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x151080u;
    SET_GPR_U32(ctx, 31, 0x151088u);
    ctx->pc = 0x151084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151080u;
    // 0x151084: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x151080u, 0x151088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151088u;
label_151088:
    // 0x151088: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x151088u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x15108c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15108cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_151090:
    // 0x151090: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x151090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x151094: 0x9422d33c  lhu         $v0, -0x2CC4($at)
    ctx->pc = 0x151094u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x25D33Cu));
    // 0x151098: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x151098u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15109c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x15109Cu;
    {
        const bool branch_taken_0x15109c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1510A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15109Cu;
        // 0x1510a0: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15109c) {
            ctx->pc = 0x151078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151078;
        }
    }
    ctx->pc = 0x1510A4u;
label_1510a4:
    // 0x1510a4: 0x0  nop
    ctx->pc = 0x1510a4u;
    // NOP
    // 0x1510a8: 0xc051ba8  jal         func_146EA0
    ctx->pc = 0x1510A8u;
    SET_GPR_U32(ctx, 31, 0x1510B0u);
    ctx->pc = 0x1510ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1510A8u;
    // 0x1510ac: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146EA0u, 0x1510A8u, 0x1510B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1510B0u;
label_1510b0:
    // 0x1510b0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1510B0u;
    {
        const bool branch_taken_0x1510b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1510B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510B0u;
        // 0x1510b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1510b0) {
            ctx->pc = 0x1510ECu;
            goto label_1510ec;
        }
    }
    ctx->pc = 0x1510B8u;
    // 0x1510b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1510B8u;
    {
        const bool branch_taken_0x1510b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1510BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510B8u;
        // 0x1510bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1510b8) {
            ctx->pc = 0x1510D8u;
            goto label_1510d8;
        }
    }
    ctx->pc = 0x1510C0u;
label_1510c0:
    // 0x1510c0: 0x8c22d2f8  lw          $v0, -0x2D08($at)
    ctx->pc = 0x1510c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955768)));
    // 0x1510c4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1510c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1510c8: 0xc059914  jal         func_166450
    ctx->pc = 0x1510C8u;
    SET_GPR_U32(ctx, 31, 0x1510D0u);
    ctx->pc = 0x1510CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1510C8u;
    // 0x1510cc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1510C8u, 0x1510D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1510D0u;
label_1510d0:
    // 0x1510d0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1510d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1510d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1510d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1510d8:
    // 0x1510d8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1510d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1510dc: 0x9423d2fc  lhu         $v1, -0x2D04($at)
    ctx->pc = 0x1510dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x25D2FCu));
    // 0x1510e0: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1510e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1510e4: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1510E4u;
    {
        const bool branch_taken_0x1510e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1510E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510E4u;
        // 0x1510e8: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1510e4) {
            ctx->pc = 0x1510C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1510c0;
        }
    }
    ctx->pc = 0x1510ECu;
label_1510ec:
    // 0x1510ec: 0x0  nop
    ctx->pc = 0x1510ecu;
    // NOP
    // 0x1510f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1510f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1510f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1510f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1510f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1510f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1510fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1510FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510FCu;
        // 0x151100: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1510FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151104u;
    // 0x151104: 0x0  nop
    ctx->pc = 0x151104u;
    // NOP
    // 0x151108: 0x0  nop
    ctx->pc = 0x151108u;
    // NOP
    // 0x15110c: 0x0  nop
    ctx->pc = 0x15110cu;
    // NOP
    ctx->pc = 0x151110u;
}
