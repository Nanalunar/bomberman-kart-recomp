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

// Function: sub_0016FC20
// Address: 0x16fc20 - 0x16fc80
void sub_0016FC20_0x16fc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FC20_0x16fc20");
#endif

    switch (ctx->pc) {
        case 0x16fc3cu: goto label_16fc3c;
        case 0x16fc4cu: goto label_16fc4c;
        default: break;
    }

    ctx->pc = 0x16fc20u;

    // 0x16fc20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16fc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16fc24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16fc24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16fc28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16fc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16fc2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16fc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16fc30: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x16fc30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fc34: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x16FC34u;
    {
        const bool branch_taken_0x16fc34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FC34u;
        // 0x16fc38: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fc34) {
            ctx->pc = 0x16FC60u;
            goto label_16fc60;
        }
    }
    ctx->pc = 0x16FC3Cu;
label_16fc3c:
    // 0x16fc3c: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x16fc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x16fc40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16fc40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fc44: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x16FC44u;
    SET_GPR_U32(ctx, 31, 0x16FC4Cu);
    ctx->pc = 0x16FC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FC44u;
    // 0x16fc48: 0x2484f920  addiu       $a0, $a0, -0x6E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x16FC44u, 0x16FC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FC4Cu;
label_16fc4c:
    // 0x16fc4c: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x16fc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x16fc50: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x16fc50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x16fc54: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x16fc54u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x16fc58: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x16FC58u;
    {
        const bool branch_taken_0x16fc58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x16FC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FC58u;
        // 0x16fc5c: 0x2631002c  addiu       $s1, $s1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fc58) {
            ctx->pc = 0x16FC3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16fc3c;
        }
    }
    ctx->pc = 0x16FC60u;
label_16fc60:
    // 0x16fc60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16fc60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16fc64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16fc64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16fc68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16fc68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16fc6c: 0x3e00008  jr          $ra
    ctx->pc = 0x16FC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FC6Cu;
        // 0x16fc70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FC74u;
    // 0x16fc74: 0x0  nop
    ctx->pc = 0x16fc74u;
    // NOP
    // 0x16fc78: 0x0  nop
    ctx->pc = 0x16fc78u;
    // NOP
    // 0x16fc7c: 0x0  nop
    ctx->pc = 0x16fc7cu;
    // NOP
    ctx->pc = 0x16fc80u;
}
