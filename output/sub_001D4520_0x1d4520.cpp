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

// Function: sub_001D4520
// Address: 0x1d4520 - 0x1d4560
void sub_001D4520_0x1d4520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4520_0x1d4520");
#endif

    switch (ctx->pc) {
        case 0x1d4534u: goto label_1d4534;
        case 0x1d4544u: goto label_1d4544;
        default: break;
    }

    ctx->pc = 0x1d4520u;

    // 0x1d4520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d4520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d4524: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d4524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d4528: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d452c: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D452Cu;
    SET_GPR_U32(ctx, 31, 0x1D4534u);
    ctx->pc = 0x1D4530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D452Cu;
    // 0x1d4530: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D452Cu, 0x1D4534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4534u;
label_1d4534:
    // 0x1d4534: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4534u;
    {
        const bool branch_taken_0x1d4534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4534u;
        // 0x1d4538: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4534) {
            ctx->pc = 0x1D4544u;
            goto label_1d4544;
        }
    }
    ctx->pc = 0x1D453Cu;
    // 0x1d453c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D453Cu;
    {
        const bool branch_taken_0x1d453c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D453Cu;
        // 0x1d4540: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d453c) {
            ctx->pc = 0x1D4550u;
            goto label_1d4550;
        }
    }
    ctx->pc = 0x1D4544u;
label_1d4544:
    // 0x1d4544: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d4544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d4548: 0x8c420244  lw          $v0, 0x244($v0)
    ctx->pc = 0x1d4548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 580)));
    // 0x1d454c: 0x0  nop
    ctx->pc = 0x1d454cu;
    // NOP
label_1d4550:
    // 0x1d4550: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d4550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4554: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4558: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4558u;
        // 0x1d455c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4560u;
}
