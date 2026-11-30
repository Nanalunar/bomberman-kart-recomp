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

// Function: sub_0013E760
// Address: 0x13e760 - 0x13e7d0
void sub_0013E760_0x13e760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E760_0x13e760");
#endif

    switch (ctx->pc) {
        case 0x13e774u: goto label_13e774;
        case 0x13e7a8u: goto label_13e7a8;
        case 0x13e7b4u: goto label_13e7b4;
        default: break;
    }

    ctx->pc = 0x13e760u;

    // 0x13e760: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e764: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e768: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e76c: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x13E76Cu;
    SET_GPR_U32(ctx, 31, 0x13E774u);
    ctx->pc = 0x13E770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E76Cu;
    // 0x13e770: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x13E76Cu, 0x13E774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E774u;
label_13e774:
    // 0x13e774: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13e774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e778: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x13E778u;
    {
        const bool branch_taken_0x13e778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x13e778) {
            ctx->pc = 0x13E7B4u;
            goto label_13e7b4;
        }
    }
    ctx->pc = 0x13E780u;
    // 0x13e780: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x13e780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x13e784: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13e784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13e788: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x13e788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x13e78c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x13e78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x13e790: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x13e790u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x13e794: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x13E794u;
    {
        const bool branch_taken_0x13e794 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E794u;
        // 0x13e798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e794) {
            ctx->pc = 0x13E7A0u;
            goto label_13e7a0;
        }
    }
    ctx->pc = 0x13E79Cu;
    // 0x13e79c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x13e79cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_13e7a0:
    // 0x13e7a0: 0xc04f7ac  jal         func_13DEB0
    ctx->pc = 0x13E7A0u;
    SET_GPR_U32(ctx, 31, 0x13E7A8u);
    ctx->pc = 0x13DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DEB0u, 0x13E7A0u, 0x13E7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E7A8u;
label_13e7a8:
    // 0x13e7a8: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e7ac: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E7ACu;
    SET_GPR_U32(ctx, 31, 0x13E7B4u);
    ctx->pc = 0x13E7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E7ACu;
    // 0x13e7b0: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E7ACu, 0x13E7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E7B4u;
label_13e7b4:
    // 0x13e7b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e7b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x13E7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E7BCu;
        // 0x13e7c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E7C4u;
    // 0x13e7c4: 0x0  nop
    ctx->pc = 0x13e7c4u;
    // NOP
    // 0x13e7c8: 0x0  nop
    ctx->pc = 0x13e7c8u;
    // NOP
    // 0x13e7cc: 0x0  nop
    ctx->pc = 0x13e7ccu;
    // NOP
    ctx->pc = 0x13e7d0u;
}
