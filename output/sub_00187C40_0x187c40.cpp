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

// Function: sub_00187C40
// Address: 0x187c40 - 0x187c70
void sub_00187C40_0x187c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187C40_0x187c40");
#endif

    switch (ctx->pc) {
        case 0x187c54u: goto label_187c54;
        default: break;
    }

    ctx->pc = 0x187c40u;

    // 0x187c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x187c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x187c44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x187c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x187c48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x187c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x187c4c: 0xc061ef0  jal         func_187BC0
    ctx->pc = 0x187C4Cu;
    SET_GPR_U32(ctx, 31, 0x187C54u);
    ctx->pc = 0x187C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187C4Cu;
    // 0x187c50: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187BC0u, 0x187C4Cu, 0x187C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187C54u;
label_187c54:
    // 0x187c54: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x187c54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x187c58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x187c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187c5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x187c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x187c60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x187c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x187c64: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x187c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x187c68: 0x3e00008  jr          $ra
    ctx->pc = 0x187C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187C68u;
        // 0x187c6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187C70u;
}
