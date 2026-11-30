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

// Function: sub_001382A0
// Address: 0x1382a0 - 0x1382f0
void sub_001382A0_0x1382a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001382A0_0x1382a0");
#endif

    switch (ctx->pc) {
        case 0x1382bcu: goto label_1382bc;
        default: break;
    }

    ctx->pc = 0x1382a0u;

    // 0x1382a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1382a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1382a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1382a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1382a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1382a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1382ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1382acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1382b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1382b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1382b4: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x1382B4u;
    SET_GPR_U32(ctx, 31, 0x1382BCu);
    ctx->pc = 0x1382B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1382B4u;
    // 0x1382b8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x1382B4u, 0x1382BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1382BCu;
label_1382bc:
    // 0x1382bc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1382BCu;
    {
        const bool branch_taken_0x1382bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1382bc) {
            ctx->pc = 0x1382D4u;
            goto label_1382d4;
        }
    }
    ctx->pc = 0x1382C4u;
    // 0x1382c4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1382c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1382c8: 0xac430ac4  sw          $v1, 0xAC4($v0)
    ctx->pc = 0x1382c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2756), GPR_U32(ctx, 3));
    // 0x1382cc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1382ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1382d0: 0xac430acc  sw          $v1, 0xACC($v0)
    ctx->pc = 0x1382d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2764), GPR_U32(ctx, 3));
label_1382d4:
    // 0x1382d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1382d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1382d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1382d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1382dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1382dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1382e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1382E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1382E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1382E0u;
        // 0x1382e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1382E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1382E8u;
    // 0x1382e8: 0x0  nop
    ctx->pc = 0x1382e8u;
    // NOP
    // 0x1382ec: 0x0  nop
    ctx->pc = 0x1382ecu;
    // NOP
    ctx->pc = 0x1382f0u;
}
