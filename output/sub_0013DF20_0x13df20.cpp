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

// Function: sub_0013DF20
// Address: 0x13df20 - 0x13dfa0
void sub_0013DF20_0x13df20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013DF20_0x13df20");
#endif

    switch (ctx->pc) {
        case 0x13df40u: goto label_13df40;
        case 0x13df4cu: goto label_13df4c;
        case 0x13df54u: goto label_13df54;
        case 0x13df64u: goto label_13df64;
        case 0x13df70u: goto label_13df70;
        case 0x13df88u: goto label_13df88;
        default: break;
    }

    ctx->pc = 0x13df20u;

    // 0x13df20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13df20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13df24: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x13df24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x13df28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13df28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13df2c: 0x2442e410  addiu       $v0, $v0, -0x1BF0
    ctx->pc = 0x13df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960144));
    // 0x13df30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13df30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13df34: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x13df34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
    // 0x13df38: 0xc051c38  jal         func_1470E0
    ctx->pc = 0x13DF38u;
    SET_GPR_U32(ctx, 31, 0x13DF40u);
    ctx->pc = 0x13DF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DF38u;
    // 0x13df3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1470E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470E0u, 0x13DF38u, 0x13DF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF40u;
label_13df40:
    // 0x13df40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13df40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13df44: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x13DF44u;
    SET_GPR_U32(ctx, 31, 0x13DF4Cu);
    ctx->pc = 0x13DF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DF44u;
    // 0x13df48: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x13DF44u, 0x13DF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF4Cu;
label_13df4c:
    // 0x13df4c: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x13DF4Cu;
    SET_GPR_U32(ctx, 31, 0x13DF54u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x13DF4Cu, 0x13DF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF54u;
label_13df54:
    // 0x13df54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13df54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13df58: 0x2a01000c  slti        $at, $s0, 0xC
    ctx->pc = 0x13df58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x13df5c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x13DF5Cu;
    {
        const bool branch_taken_0x13df5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13df5c) {
            ctx->pc = 0x13DF80u;
            goto label_13df80;
        }
    }
    ctx->pc = 0x13DF64u;
label_13df64:
    // 0x13df64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13df64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13df68: 0xc051b70  jal         func_146DC0
    ctx->pc = 0x13DF68u;
    SET_GPR_U32(ctx, 31, 0x13DF70u);
    ctx->pc = 0x13DF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DF68u;
    // 0x13df6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DC0u, 0x13DF68u, 0x13DF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF70u;
label_13df70:
    // 0x13df70: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13df70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13df74: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x13df74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x13df78: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13DF78u;
    {
        const bool branch_taken_0x13df78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13df78) {
            ctx->pc = 0x13DF64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13df64;
        }
    }
    ctx->pc = 0x13DF80u;
label_13df80:
    // 0x13df80: 0xc058b7c  jal         func_162DF0
    ctx->pc = 0x13DF80u;
    SET_GPR_U32(ctx, 31, 0x13DF88u);
    ctx->pc = 0x13DF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DF80u;
    // 0x13df84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DF0u, 0x13DF80u, 0x13DF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DF88u;
label_13df88:
    // 0x13df88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13df88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13df8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13df8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13df90: 0x3e00008  jr          $ra
    ctx->pc = 0x13DF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DF90u;
        // 0x13df94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DF98u;
    // 0x13df98: 0x0  nop
    ctx->pc = 0x13df98u;
    // NOP
    // 0x13df9c: 0x0  nop
    ctx->pc = 0x13df9cu;
    // NOP
    ctx->pc = 0x13dfa0u;
}
