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

// Function: sub_001D47F0
// Address: 0x1d47f0 - 0x1d4830
void sub_001D47F0_0x1d47f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D47F0_0x1d47f0");
#endif

    switch (ctx->pc) {
        case 0x1d4804u: goto label_1d4804;
        case 0x1d4814u: goto label_1d4814;
        default: break;
    }

    ctx->pc = 0x1d47f0u;

    // 0x1d47f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d47f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d47f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d47f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d47f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d47f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d47fc: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D47FCu;
    SET_GPR_U32(ctx, 31, 0x1D4804u);
    ctx->pc = 0x1D4800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D47FCu;
    // 0x1d4800: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D47FCu, 0x1D4804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4804u;
label_1d4804:
    // 0x1d4804: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4804u;
    {
        const bool branch_taken_0x1d4804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4804) {
            ctx->pc = 0x1D4814u;
            goto label_1d4814;
        }
    }
    ctx->pc = 0x1D480Cu;
    // 0x1d480c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D480Cu;
    {
        const bool branch_taken_0x1d480c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D480Cu;
        // 0x1d4810: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d480c) {
            ctx->pc = 0x1D4820u;
            goto label_1d4820;
        }
    }
    ctx->pc = 0x1D4814u;
label_1d4814:
    // 0x1d4814: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1d4814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1d4818: 0x90420478  lbu         $v0, 0x478($v0)
    ctx->pc = 0x1d4818u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1144)));
    // 0x1d481c: 0x0  nop
    ctx->pc = 0x1d481cu;
    // NOP
label_1d4820:
    // 0x1d4820: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d4820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4824: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4828: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4828u;
        // 0x1d482c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4830u;
}
