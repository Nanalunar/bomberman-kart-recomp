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

// Function: sub_001B29A0
// Address: 0x1b29a0 - 0x1b29f0
void sub_001B29A0_0x1b29a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B29A0_0x1b29a0");
#endif

    switch (ctx->pc) {
        case 0x1b29ccu: goto label_1b29cc;
        default: break;
    }

    ctx->pc = 0x1b29a0u;

    // 0x1b29a0: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b29a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b29a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b29a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b29a8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B29A8u;
    {
        const bool branch_taken_0x1b29a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b29a8) {
            ctx->pc = 0x1B29CCu;
            goto label_1b29cc;
        }
    }
    ctx->pc = 0x1B29B0u;
    // 0x1b29b0: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b29b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b29b4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b29b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b29b8: 0x244260f0  addiu       $v0, $v0, 0x60F0
    ctx->pc = 0x1b29b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24816));
    // 0x1b29bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b29bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b29c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b29c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b29c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B29C4u;
    {
        const bool branch_taken_0x1b29c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B29C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B29C4u;
        // 0x1b29c8: 0xc4400000  lwc1        $f0, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b29c4) {
            ctx->pc = 0x1B29E8u;
            goto label_1b29e8;
        }
    }
    ctx->pc = 0x1B29CCu;
label_1b29cc:
    // 0x1b29cc: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b29ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b29d0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b29d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b29d4: 0x24425ed0  addiu       $v0, $v0, 0x5ED0
    ctx->pc = 0x1b29d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24272));
    // 0x1b29d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b29d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b29dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b29dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b29e0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1b29e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b29e4: 0x0  nop
    ctx->pc = 0x1b29e4u;
    // NOP
label_1b29e8:
    // 0x1b29e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B29E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B29E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B29F0u;
}
