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

// Function: sub_0017F3C0
// Address: 0x17f3c0 - 0x17f3f0
void sub_0017F3C0_0x17f3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F3C0_0x17f3c0");
#endif

    ctx->pc = 0x17f3c0u;

    // 0x17f3c0: 0x8f869208  lw          $a2, -0x6DF8($gp)
    ctx->pc = 0x17f3c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939144)));
    // 0x17f3c4: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x17F3C4u;
    {
        const bool branch_taken_0x17f3c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F3C4u;
        // 0x17f3c8: 0x41c3c  dsll32      $v1, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f3c4) {
            ctx->pc = 0x17F3E4u;
            goto label_17f3e4;
        }
    }
    ctx->pc = 0x17F3CCu;
    // 0x17f3cc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x17f3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17f3d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17f3d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17f3d4: 0x33140  sll         $a2, $v1, 5
    ctx->pc = 0x17f3d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17f3d8: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x17f3d8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17f3dc: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x17f3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x17f3e0: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x17f3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
label_17f3e4:
    // 0x17f3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x17F3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F3ECu;
    // 0x17f3ec: 0x0  nop
    ctx->pc = 0x17f3ecu;
    // NOP
    ctx->pc = 0x17f3f0u;
}
