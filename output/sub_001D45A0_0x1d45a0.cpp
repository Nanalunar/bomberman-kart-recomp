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

// Function: sub_001D45A0
// Address: 0x1d45a0 - 0x1d45e0
void sub_001D45A0_0x1d45a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D45A0_0x1d45a0");
#endif

    switch (ctx->pc) {
        case 0x1d45b4u: goto label_1d45b4;
        case 0x1d45c4u: goto label_1d45c4;
        default: break;
    }

    ctx->pc = 0x1d45a0u;

    // 0x1d45a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d45a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d45a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d45a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d45a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d45a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d45ac: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D45ACu;
    SET_GPR_U32(ctx, 31, 0x1D45B4u);
    ctx->pc = 0x1D45B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D45ACu;
    // 0x1d45b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D45ACu, 0x1D45B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D45B4u;
label_1d45b4:
    // 0x1d45b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D45B4u;
    {
        const bool branch_taken_0x1d45b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D45B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D45B4u;
        // 0x1d45b8: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d45b4) {
            ctx->pc = 0x1D45C4u;
            goto label_1d45c4;
        }
    }
    ctx->pc = 0x1D45BCu;
    // 0x1d45bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D45BCu;
    {
        const bool branch_taken_0x1d45bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D45C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D45BCu;
        // 0x1d45c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d45bc) {
            ctx->pc = 0x1D45D0u;
            goto label_1d45d0;
        }
    }
    ctx->pc = 0x1D45C4u;
label_1d45c4:
    // 0x1d45c4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d45c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d45c8: 0x8c420274  lw          $v0, 0x274($v0)
    ctx->pc = 0x1d45c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 628)));
    // 0x1d45cc: 0x0  nop
    ctx->pc = 0x1d45ccu;
    // NOP
label_1d45d0:
    // 0x1d45d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d45d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d45d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d45d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d45d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D45D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D45DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D45D8u;
        // 0x1d45dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D45D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D45E0u;
}
