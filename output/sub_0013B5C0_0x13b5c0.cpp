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

// Function: sub_0013B5C0
// Address: 0x13b5c0 - 0x13b620
void sub_0013B5C0_0x13b5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B5C0_0x13b5c0");
#endif

    switch (ctx->pc) {
        case 0x13b5dcu: goto label_13b5dc;
        case 0x13b608u: goto label_13b608;
        default: break;
    }

    ctx->pc = 0x13b5c0u;

    // 0x13b5c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13b5c4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x13b5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13b5c8: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x13B5C8u;
    {
        const bool branch_taken_0x13b5c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x13B5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B5C8u;
        // 0x13b5cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b5c8) {
            ctx->pc = 0x13B608u;
            goto label_13b608;
        }
    }
    ctx->pc = 0x13B5D0u;
    // 0x13b5d0: 0x8f8590dc  lw          $a1, -0x6F24($gp)
    ctx->pc = 0x13b5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
    // 0x13b5d4: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x13B5D4u;
    {
        const bool branch_taken_0x13b5d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B5D4u;
        // 0x13b5d8: 0x42302  srl         $a0, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b5d4) {
            ctx->pc = 0x13B5F4u;
            goto label_13b5f4;
        }
    }
    ctx->pc = 0x13B5DCu;
label_13b5dc:
    // 0x13b5dc: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x13b5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x13b5e0: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13B5E0u;
    {
        const bool branch_taken_0x13b5e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x13b5e0) {
            ctx->pc = 0x13B5F4u;
            goto label_13b5f4;
        }
    }
    ctx->pc = 0x13B5E8u;
    // 0x13b5e8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x13b5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13b5ec: 0x14a0fffb  bnez        $a1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x13B5ECu;
    {
        const bool branch_taken_0x13b5ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b5ec) {
            ctx->pc = 0x13B5DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b5dc;
        }
    }
    ctx->pc = 0x13B5F4u;
label_13b5f4:
    // 0x13b5f4: 0x0  nop
    ctx->pc = 0x13b5f4u;
    // NOP
    // 0x13b5f8: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13B5F8u;
    {
        const bool branch_taken_0x13b5f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b5f8) {
            ctx->pc = 0x13B608u;
            goto label_13b608;
        }
    }
    ctx->pc = 0x13B600u;
    // 0x13b600: 0xc04ebb0  jal         func_13AEC0
    ctx->pc = 0x13B600u;
    SET_GPR_U32(ctx, 31, 0x13B608u);
    ctx->pc = 0x13AEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AEC0u, 0x13B600u, 0x13B608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B608u;
label_13b608:
    // 0x13b608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13b608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b60c: 0x3e00008  jr          $ra
    ctx->pc = 0x13B60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B60Cu;
        // 0x13b610: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B614u;
    // 0x13b614: 0x0  nop
    ctx->pc = 0x13b614u;
    // NOP
    // 0x13b618: 0x0  nop
    ctx->pc = 0x13b618u;
    // NOP
    // 0x13b61c: 0x0  nop
    ctx->pc = 0x13b61cu;
    // NOP
    ctx->pc = 0x13b620u;
}
