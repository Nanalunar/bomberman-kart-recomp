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

// Function: sub_00113F00
// Address: 0x113f00 - 0x113f40
void sub_00113F00_0x113f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113F00_0x113f00");
#endif

    switch (ctx->pc) {
        case 0x113f30u: goto label_113f30;
        default: break;
    }

    ctx->pc = 0x113f00u;

    // 0x113f00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x113f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x113f04: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x113f04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113f08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x113f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x113f0c: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x113f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x113f10: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x113f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x113f14: 0x8c47001c  lw          $a3, 0x1C($v0)
    ctx->pc = 0x113f14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x113f18: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x113f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x113f1c: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x113f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x113f20: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x113f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x113f24: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x113f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x113f28: 0xc044f7c  jal         func_113DF0
    ctx->pc = 0x113F28u;
    SET_GPR_U32(ctx, 31, 0x113F30u);
    ctx->pc = 0x113F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113F28u;
    // 0x113f2c: 0xe52821  addu        $a1, $a3, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113DF0u, 0x113F28u, 0x113F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113F30u;
label_113f30:
    // 0x113f30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x113f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x113f34: 0x3e00008  jr          $ra
    ctx->pc = 0x113F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113F34u;
        // 0x113f38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x113F3Cu;
    // 0x113f3c: 0x0  nop
    ctx->pc = 0x113f3cu;
    // NOP
    ctx->pc = 0x113f40u;
}
