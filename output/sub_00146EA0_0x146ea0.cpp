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

// Function: sub_00146EA0
// Address: 0x146ea0 - 0x146f10
void sub_00146EA0_0x146ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146EA0_0x146ea0");
#endif

    switch (ctx->pc) {
        case 0x146eb8u: goto label_146eb8;
        case 0x146ec0u: goto label_146ec0;
        case 0x146ed0u: goto label_146ed0;
        case 0x146ee0u: goto label_146ee0;
        default: break;
    }

    ctx->pc = 0x146ea0u;

    // 0x146ea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x146ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x146ea4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x146ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x146ea8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x146eac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x146eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x146eb0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x146eb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146eb4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x146eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_146eb8:
    // 0x146eb8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x146EB8u;
    SET_GPR_U32(ctx, 31, 0x146EC0u);
    ctx->pc = 0x146EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146EB8u;
    // 0x146ebc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x146EB8u, 0x146EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146EC0u;
label_146ec0:
    // 0x146ec0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x146EC0u;
    {
        const bool branch_taken_0x146ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x146EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146EC0u;
        // 0x146ec4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ec0) {
            ctx->pc = 0x146EE0u;
            goto label_146ee0;
        }
    }
    ctx->pc = 0x146EC8u;
    // 0x146ec8: 0xc051b50  jal         func_146D40
    ctx->pc = 0x146EC8u;
    SET_GPR_U32(ctx, 31, 0x146ED0u);
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x146EC8u, 0x146ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146ED0u;
label_146ed0:
    // 0x146ed0: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x146ED0u;
    {
        const bool branch_taken_0x146ed0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x146ed0) {
            ctx->pc = 0x146EE0u;
            goto label_146ee0;
        }
    }
    ctx->pc = 0x146ED8u;
    // 0x146ed8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x146ED8u;
    {
        const bool branch_taken_0x146ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146ED8u;
        // 0x146edc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ed8) {
            ctx->pc = 0x146EF0u;
            goto label_146ef0;
        }
    }
    ctx->pc = 0x146EE0u;
label_146ee0:
    // 0x146ee0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x146ee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x146ee4: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x146ee4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x146ee8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x146EE8u;
    {
        const bool branch_taken_0x146ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x146EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146EE8u;
        // 0x146eec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ee8) {
            ctx->pc = 0x146EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146eb8;
        }
    }
    ctx->pc = 0x146EF0u;
label_146ef0:
    // 0x146ef0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x146ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x146ef4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x146ef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x146ef8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x146ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146efc: 0x3e00008  jr          $ra
    ctx->pc = 0x146EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146EFCu;
        // 0x146f00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146F04u;
    // 0x146f04: 0x0  nop
    ctx->pc = 0x146f04u;
    // NOP
    // 0x146f08: 0x0  nop
    ctx->pc = 0x146f08u;
    // NOP
    // 0x146f0c: 0x0  nop
    ctx->pc = 0x146f0cu;
    // NOP
    ctx->pc = 0x146f10u;
}
