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

// Function: sub_00123A90
// Address: 0x123a90 - 0x123ad0
void sub_00123A90_0x123a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123A90_0x123a90");
#endif

    switch (ctx->pc) {
        case 0x123aa4u: goto label_123aa4;
        case 0x123ab4u: goto label_123ab4;
        case 0x123ac0u: goto label_123ac0;
        default: break;
    }

    ctx->pc = 0x123a90u;

    // 0x123a90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x123a94: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x123a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x123a98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x123a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x123a9c: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x123A9Cu;
    SET_GPR_U32(ctx, 31, 0x123AA4u);
    ctx->pc = 0x123AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123A9Cu;
    // 0x123aa0: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x123A9Cu, 0x123AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123AA4u;
label_123aa4:
    // 0x123aa4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x123AA4u;
    {
        const bool branch_taken_0x123aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x123AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123AA4u;
        // 0x123aa8: 0x27a4001c  addiu       $a0, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123aa4) {
            ctx->pc = 0x123AC0u;
            goto label_123ac0;
        }
    }
    ctx->pc = 0x123AACu;
    // 0x123aac: 0xc056eac  jal         func_15BAB0
    ctx->pc = 0x123AACu;
    SET_GPR_U32(ctx, 31, 0x123AB4u);
    ctx->pc = 0x123AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123AACu;
    // 0x123ab0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BAB0u, 0x123AACu, 0x123AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123AB4u;
label_123ab4:
    // 0x123ab4: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x123ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x123ab8: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x123AB8u;
    SET_GPR_U32(ctx, 31, 0x123AC0u);
    ctx->pc = 0x123ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123AB8u;
    // 0x123abc: 0x24843ad0  addiu       $a0, $a0, 0x3AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x123AB8u, 0x123AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123AC0u;
label_123ac0:
    // 0x123ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x123ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x123AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123AC4u;
        // 0x123ac8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123ACCu;
    // 0x123acc: 0x0  nop
    ctx->pc = 0x123accu;
    // NOP
    ctx->pc = 0x123ad0u;
}
