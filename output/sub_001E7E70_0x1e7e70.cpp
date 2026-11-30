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

// Function: sub_001E7E70
// Address: 0x1e7e70 - 0x1e7eb0
void sub_001E7E70_0x1e7e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7E70_0x1e7e70");
#endif

    switch (ctx->pc) {
        case 0x1e7e88u: goto label_1e7e88;
        default: break;
    }

    ctx->pc = 0x1e7e70u;

    // 0x1e7e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e7e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e7e74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e7e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e7e78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7e7c: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x1e7e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1e7e80: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1E7E80u;
    SET_GPR_U32(ctx, 31, 0x1E7E88u);
    ctx->pc = 0x1E7E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7E80u;
    // 0x1e7e84: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1E7E80u, 0x1E7E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7E88u;
label_1e7e88:
    // 0x1e7e88: 0x8e0306fc  lw          $v1, 0x6FC($s0)
    ctx->pc = 0x1e7e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1788)));
    // 0x1e7e8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e7e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7e90: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1e7e90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e7e94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e7e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7e98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7E9Cu;
        // 0x1e7ea0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7EA4u;
    // 0x1e7ea4: 0x0  nop
    ctx->pc = 0x1e7ea4u;
    // NOP
    // 0x1e7ea8: 0x0  nop
    ctx->pc = 0x1e7ea8u;
    // NOP
    // 0x1e7eac: 0x0  nop
    ctx->pc = 0x1e7eacu;
    // NOP
    ctx->pc = 0x1e7eb0u;
}
