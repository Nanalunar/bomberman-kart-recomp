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

// Function: sub_001DEF20
// Address: 0x1def20 - 0x1def80
void sub_001DEF20_0x1def20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEF20_0x1def20");
#endif

    switch (ctx->pc) {
        case 0x1def3cu: goto label_1def3c;
        case 0x1def6cu: goto label_1def6c;
        default: break;
    }

    ctx->pc = 0x1def20u;

    // 0x1def20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1def20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1def24: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1def24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1def28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1def28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1def2c: 0x248475a0  addiu       $a0, $a0, 0x75A0
    ctx->pc = 0x1def2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30112));
    // 0x1def30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1def30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1def34: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DEF34u;
    SET_GPR_U32(ctx, 31, 0x1DEF3Cu);
    ctx->pc = 0x1DEF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEF34u;
    // 0x1def38: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DEF34u, 0x1DEF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF3Cu;
label_1def3c:
    // 0x1def3c: 0x8e03011c  lw          $v1, 0x11C($s0)
    ctx->pc = 0x1def3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1def40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1def40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1def44: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1def44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1def48: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DEF48u;
    {
        const bool branch_taken_0x1def48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DEF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEF48u;
        // 0x1def4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1def48) {
            ctx->pc = 0x1DEF6Cu;
            goto label_1def6c;
        }
    }
    ctx->pc = 0x1DEF50u;
    // 0x1def50: 0x260602a0  addiu       $a2, $s0, 0x2A0
    ctx->pc = 0x1def50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 672));
    // 0x1def54: 0x2405006b  addiu       $a1, $zero, 0x6B
    ctx->pc = 0x1def54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x1def58: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1def58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1def5c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1def5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1def60: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1def60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1def64: 0xc06ea38  jal         func_1BA8E0
    ctx->pc = 0x1DEF64u;
    SET_GPR_U32(ctx, 31, 0x1DEF6Cu);
    ctx->pc = 0x1DEF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEF64u;
    // 0x1def68: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA8E0u, 0x1DEF64u, 0x1DEF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEF6Cu;
label_1def6c:
    // 0x1def6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1def6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1def70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1def70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1def74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1def74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1def78: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DEF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEF78u;
        // 0x1def7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEF80u;
}
