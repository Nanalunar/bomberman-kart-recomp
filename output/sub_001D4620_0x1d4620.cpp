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

// Function: sub_001D4620
// Address: 0x1d4620 - 0x1d4660
void sub_001D4620_0x1d4620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4620_0x1d4620");
#endif

    switch (ctx->pc) {
        case 0x1d4634u: goto label_1d4634;
        case 0x1d4644u: goto label_1d4644;
        default: break;
    }

    ctx->pc = 0x1d4620u;

    // 0x1d4620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d4620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d4624: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d4624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d4628: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d462c: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D462Cu;
    SET_GPR_U32(ctx, 31, 0x1D4634u);
    ctx->pc = 0x1D4630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D462Cu;
    // 0x1d4630: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D462Cu, 0x1D4634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4634u;
label_1d4634:
    // 0x1d4634: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4634u;
    {
        const bool branch_taken_0x1d4634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4634u;
        // 0x1d4638: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4634) {
            ctx->pc = 0x1D4644u;
            goto label_1d4644;
        }
    }
    ctx->pc = 0x1D463Cu;
    // 0x1d463c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D463Cu;
    {
        const bool branch_taken_0x1d463c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D463Cu;
        // 0x1d4640: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d463c) {
            ctx->pc = 0x1D4650u;
            goto label_1d4650;
        }
    }
    ctx->pc = 0x1D4644u;
label_1d4644:
    // 0x1d4644: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d4644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d4648: 0x8c4202a4  lw          $v0, 0x2A4($v0)
    ctx->pc = 0x1d4648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 676)));
    // 0x1d464c: 0x0  nop
    ctx->pc = 0x1d464cu;
    // NOP
label_1d4650:
    // 0x1d4650: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d4650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4654: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4658: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4658u;
        // 0x1d465c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4660u;
}
