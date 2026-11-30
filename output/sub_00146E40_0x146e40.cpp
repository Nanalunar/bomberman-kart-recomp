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

// Function: sub_00146E40
// Address: 0x146e40 - 0x146ea0
void sub_00146E40_0x146e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146E40_0x146e40");
#endif

    switch (ctx->pc) {
        case 0x146e58u: goto label_146e58;
        case 0x146e60u: goto label_146e60;
        default: break;
    }

    ctx->pc = 0x146e40u;

    // 0x146e40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x146e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x146e44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x146e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x146e48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x146e4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x146e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x146e50: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x146e50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146e54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x146e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_146e58:
    // 0x146e58: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x146E58u;
    SET_GPR_U32(ctx, 31, 0x146E60u);
    ctx->pc = 0x146E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146E58u;
    // 0x146e5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x146E58u, 0x146E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146E60u;
label_146e60:
    // 0x146e60: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x146E60u;
    {
        const bool branch_taken_0x146e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x146e60) {
            ctx->pc = 0x146E6Cu;
            goto label_146e6c;
        }
    }
    ctx->pc = 0x146E68u;
    // 0x146e68: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x146e68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_146e6c:
    // 0x146e6c: 0x0  nop
    ctx->pc = 0x146e6cu;
    // NOP
    // 0x146e70: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x146e70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x146e74: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x146e74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x146e78: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x146E78u;
    {
        const bool branch_taken_0x146e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x146E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146E78u;
        // 0x146e7c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146e78) {
            ctx->pc = 0x146E58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146e58;
        }
    }
    ctx->pc = 0x146E80u;
    // 0x146e80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x146e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x146e84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x146e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x146e88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x146e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x146E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146E8Cu;
        // 0x146e90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146E94u;
    // 0x146e94: 0x0  nop
    ctx->pc = 0x146e94u;
    // NOP
    // 0x146e98: 0x0  nop
    ctx->pc = 0x146e98u;
    // NOP
    // 0x146e9c: 0x0  nop
    ctx->pc = 0x146e9cu;
    // NOP
    ctx->pc = 0x146ea0u;
}
