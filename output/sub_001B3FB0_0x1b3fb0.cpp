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

// Function: sub_001B3FB0
// Address: 0x1b3fb0 - 0x1b40a0
void sub_001B3FB0_0x1b3fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3FB0_0x1b3fb0");
#endif

    switch (ctx->pc) {
        case 0x1b3fccu: goto label_1b3fcc;
        case 0x1b3fd4u: goto label_1b3fd4;
        case 0x1b3ff0u: goto label_1b3ff0;
        case 0x1b4000u: goto label_1b4000;
        case 0x1b4028u: goto label_1b4028;
        case 0x1b4030u: goto label_1b4030;
        case 0x1b4050u: goto label_1b4050;
        case 0x1b4060u: goto label_1b4060;
        default: break;
    }

    ctx->pc = 0x1b3fb0u;

    // 0x1b3fb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b3fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b3fb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b3fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b3fb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b3fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b3fbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b3fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b3fc0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b3fc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3fc4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B3FC4u;
    {
        const bool branch_taken_0x1b3fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3FC4u;
        // 0x1b3fc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3fc4) {
            ctx->pc = 0x1B3FF8u;
            goto label_1b3ff8;
        }
    }
    ctx->pc = 0x1B3FCCu;
label_1b3fcc:
    // 0x1b3fcc: 0xc06cc2c  jal         func_1B30B0
    ctx->pc = 0x1B3FCCu;
    SET_GPR_U32(ctx, 31, 0x1B3FD4u);
    ctx->pc = 0x1B30B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B30B0u, 0x1B3FCCu, 0x1B3FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3FD4u;
label_1b3fd4:
    // 0x1b3fd4: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b3fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3fd8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b3fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b3fdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3fe0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b3fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3fe4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b3fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b3fe8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1B3FE8u;
    SET_GPR_U32(ctx, 31, 0x1B3FF0u);
    ctx->pc = 0x1B3FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3FE8u;
    // 0x1b3fec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1B3FE8u, 0x1B3FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3FF0u;
label_1b3ff0:
    // 0x1b3ff0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b3ff0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b3ff4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b3ff4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1b3ff8:
    // 0x1b3ff8: 0xc06cc2c  jal         func_1B30B0
    ctx->pc = 0x1B3FF8u;
    SET_GPR_U32(ctx, 31, 0x1B4000u);
    ctx->pc = 0x1B30B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B30B0u, 0x1B3FF8u, 0x1B4000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4000u;
label_1b4000:
    // 0x1b4000: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b4000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b4004: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b4004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b4008: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b4008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b400c: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1b400cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b4010: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b4010u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b4014: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1B4014u;
    {
        const bool branch_taken_0x1b4014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4014) {
            ctx->pc = 0x1B3FCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3fcc;
        }
    }
    ctx->pc = 0x1B401Cu;
    // 0x1b401c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b401cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4020: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B4020u;
    {
        const bool branch_taken_0x1b4020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4020u;
        // 0x1b4024: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4020) {
            ctx->pc = 0x1B4058u;
            goto label_1b4058;
        }
    }
    ctx->pc = 0x1B4028u;
label_1b4028:
    // 0x1b4028: 0xc06caa4  jal         func_1B2A90
    ctx->pc = 0x1B4028u;
    SET_GPR_U32(ctx, 31, 0x1B4030u);
    ctx->pc = 0x1B2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A90u, 0x1B4028u, 0x1B4030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4030u;
label_1b4030:
    // 0x1b4030: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1b4030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b4034: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b4034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b4038: 0x24424340  addiu       $v0, $v0, 0x4340
    ctx->pc = 0x1b4038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17216));
    // 0x1b403c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b403cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b4040: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b4040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b4044: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1b4044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1b4048: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1B4048u;
    SET_GPR_U32(ctx, 31, 0x1B4050u);
    ctx->pc = 0x1B404Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4048u;
    // 0x1b404c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1B4048u, 0x1B4050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4050u;
label_1b4050:
    // 0x1b4050: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1b4050u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1b4054: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b4054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1b4058:
    // 0x1b4058: 0xc06caa4  jal         func_1B2A90
    ctx->pc = 0x1B4058u;
    SET_GPR_U32(ctx, 31, 0x1B4060u);
    ctx->pc = 0x1B2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A90u, 0x1B4058u, 0x1B4060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4060u;
label_1b4060:
    // 0x1b4060: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b4060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b4064: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1b4064u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b4068: 0x24634340  addiu       $v1, $v1, 0x4340
    ctx->pc = 0x1b4068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17216));
    // 0x1b406c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b406cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4070: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x1b4070u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1b4074: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1b4074u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1b4078: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B4078u;
    {
        const bool branch_taken_0x1b4078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4078) {
            ctx->pc = 0x1B4028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4028;
        }
    }
    ctx->pc = 0x1B4080u;
    // 0x1b4080: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b4080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4084: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4088: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b408c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B408Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B408Cu;
        // 0x1b4090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B408Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4094u;
    // 0x1b4094: 0x0  nop
    ctx->pc = 0x1b4094u;
    // NOP
    // 0x1b4098: 0x0  nop
    ctx->pc = 0x1b4098u;
    // NOP
    // 0x1b409c: 0x0  nop
    ctx->pc = 0x1b409cu;
    // NOP
    ctx->pc = 0x1b40a0u;
}
