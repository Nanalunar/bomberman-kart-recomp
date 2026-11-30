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

// Function: sub_001D4040
// Address: 0x1d4040 - 0x1d4080
void sub_001D4040_0x1d4040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4040_0x1d4040");
#endif

    switch (ctx->pc) {
        case 0x1d405cu: goto label_1d405c;
        default: break;
    }

    ctx->pc = 0x1d4040u;

    // 0x1d4040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d4040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d4044: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d4044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d4048: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d404c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d404cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4050: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d4050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4054: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D4054u;
    SET_GPR_U32(ctx, 31, 0x1D405Cu);
    ctx->pc = 0x1D4058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4054u;
    // 0x1d4058: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D4054u, 0x1D405Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D405Cu;
label_1d405c:
    // 0x1d405c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D405Cu;
    {
        const bool branch_taken_0x1d405c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D405Cu;
        // 0x1d4060: 0x2221821  addu        $v1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d405c) {
            ctx->pc = 0x1D4068u;
            goto label_1d4068;
        }
    }
    ctx->pc = 0x1D4064u;
    // 0x1d4064: 0xa07000c4  sb          $s0, 0xC4($v1)
    ctx->pc = 0x1d4064u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 196), (uint8_t)GPR_U32(ctx, 16));
label_1d4068:
    // 0x1d4068: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d4068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d406c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d406cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4070: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4074: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4074u;
        // 0x1d4078: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D407Cu;
    // 0x1d407c: 0x0  nop
    ctx->pc = 0x1d407cu;
    // NOP
    ctx->pc = 0x1d4080u;
}
