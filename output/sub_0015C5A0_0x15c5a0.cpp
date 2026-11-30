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

// Function: sub_0015C5A0
// Address: 0x15c5a0 - 0x15c5e0
void sub_0015C5A0_0x15c5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C5A0_0x15c5a0");
#endif

    switch (ctx->pc) {
        case 0x15c5ccu: goto label_15c5cc;
        default: break;
    }

    ctx->pc = 0x15c5a0u;

    // 0x15c5a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c5a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15c5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15c5a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c5ac: 0x87849124  lh          $a0, -0x6EDC($gp)
    ctx->pc = 0x15c5acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938916)));
    // 0x15c5b0: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x15C5B0u;
    {
        const bool branch_taken_0x15c5b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15c5b0) {
            ctx->pc = 0x15C5D4u;
            goto label_15c5d4;
        }
    }
    ctx->pc = 0x15C5B8u;
    // 0x15c5b8: 0x87839120  lh          $v1, -0x6EE0($gp)
    ctx->pc = 0x15c5b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938912)));
    // 0x15c5bc: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15C5BCu;
    {
        const bool branch_taken_0x15c5bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x15c5bc) {
            ctx->pc = 0x15C5D4u;
            goto label_15c5d4;
        }
    }
    ctx->pc = 0x15C5C4u;
    // 0x15c5c4: 0xc05042c  jal         func_1410B0
    ctx->pc = 0x15C5C4u;
    SET_GPR_U32(ctx, 31, 0x15C5CCu);
    ctx->pc = 0x15C5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C5C4u;
    // 0x15c5c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1410B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1410B0u, 0x15C5C4u, 0x15C5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C5CCu;
label_15c5cc:
    // 0x15c5cc: 0x87839124  lh          $v1, -0x6EDC($gp)
    ctx->pc = 0x15c5ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938916)));
    // 0x15c5d0: 0xa7839120  sh          $v1, -0x6EE0($gp)
    ctx->pc = 0x15c5d0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938912), (uint16_t)GPR_U32(ctx, 3));
label_15c5d4:
    // 0x15c5d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x15C5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C5D8u;
        // 0x15c5dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C5E0u;
}
