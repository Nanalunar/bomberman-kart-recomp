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

// Function: sub_0013B550
// Address: 0x13b550 - 0x13b5c0
void sub_0013B550_0x13b550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B550_0x13b550");
#endif

    switch (ctx->pc) {
        case 0x13b56cu: goto label_13b56c;
        case 0x13b598u: goto label_13b598;
        case 0x13b5a0u: goto label_13b5a0;
        default: break;
    }

    ctx->pc = 0x13b550u;

    // 0x13b550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13b554: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x13b554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13b558: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x13B558u;
    {
        const bool branch_taken_0x13b558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x13B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B558u;
        // 0x13b55c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b558) {
            ctx->pc = 0x13B5ACu;
            goto label_13b5ac;
        }
    }
    ctx->pc = 0x13B560u;
    // 0x13b560: 0x8f8590dc  lw          $a1, -0x6F24($gp)
    ctx->pc = 0x13b560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
    // 0x13b564: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x13B564u;
    {
        const bool branch_taken_0x13b564 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B564u;
        // 0x13b568: 0x42302  srl         $a0, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b564) {
            ctx->pc = 0x13B584u;
            goto label_13b584;
        }
    }
    ctx->pc = 0x13B56Cu;
label_13b56c:
    // 0x13b56c: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x13b56cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x13b570: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13B570u;
    {
        const bool branch_taken_0x13b570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x13b570) {
            ctx->pc = 0x13B584u;
            goto label_13b584;
        }
    }
    ctx->pc = 0x13B578u;
    // 0x13b578: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x13b578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13b57c: 0x14a0fffb  bnez        $a1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x13B57Cu;
    {
        const bool branch_taken_0x13b57c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b57c) {
            ctx->pc = 0x13B56Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b56c;
        }
    }
    ctx->pc = 0x13B584u;
label_13b584:
    // 0x13b584: 0x0  nop
    ctx->pc = 0x13b584u;
    // NOP
    // 0x13b588: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13B588u;
    {
        const bool branch_taken_0x13b588 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x13b588) {
            ctx->pc = 0x13B5A0u;
            goto label_13b5a0;
        }
    }
    ctx->pc = 0x13B590u;
    // 0x13b590: 0xc04eb8c  jal         func_13AE30
    ctx->pc = 0x13B590u;
    SET_GPR_U32(ctx, 31, 0x13B598u);
    ctx->pc = 0x13AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AE30u, 0x13B590u, 0x13B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B598u;
label_13b598:
    // 0x13b598: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13B598u;
    {
        const bool branch_taken_0x13b598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B598u;
        // 0x13b59c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b598) {
            ctx->pc = 0x13B5B0u;
            goto label_13b5b0;
        }
    }
    ctx->pc = 0x13B5A0u;
label_13b5a0:
    // 0x13b5a0: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x13b5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x13b5a4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13b5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13b5a8: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x13b5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
label_13b5ac:
    // 0x13b5ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13b5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b5b0:
    // 0x13b5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x13B5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B5B0u;
        // 0x13b5b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B5B8u;
    // 0x13b5b8: 0x0  nop
    ctx->pc = 0x13b5b8u;
    // NOP
    // 0x13b5bc: 0x0  nop
    ctx->pc = 0x13b5bcu;
    // NOP
    ctx->pc = 0x13b5c0u;
}
