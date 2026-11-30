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

// Function: sub_001B29F0
// Address: 0x1b29f0 - 0x1b2a40
void sub_001B29F0_0x1b29f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B29F0_0x1b29f0");
#endif

    switch (ctx->pc) {
        case 0x1b2a1cu: goto label_1b2a1c;
        default: break;
    }

    ctx->pc = 0x1b29f0u;

    // 0x1b29f0: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b29f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b29f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b29f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b29f8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B29F8u;
    {
        const bool branch_taken_0x1b29f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b29f8) {
            ctx->pc = 0x1B2A1Cu;
            goto label_1b2a1c;
        }
    }
    ctx->pc = 0x1B2A00u;
    // 0x1b2a00: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b2a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b2a04: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b2a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b2a08: 0x244260d0  addiu       $v0, $v0, 0x60D0
    ctx->pc = 0x1b2a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24784));
    // 0x1b2a0c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b2a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b2a10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b2a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2a14: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B2A14u;
    {
        const bool branch_taken_0x1b2a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2A14u;
        // 0x1b2a18: 0xc4400000  lwc1        $f0, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2a14) {
            ctx->pc = 0x1B2A38u;
            goto label_1b2a38;
        }
    }
    ctx->pc = 0x1B2A1Cu;
label_1b2a1c:
    // 0x1b2a1c: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b2a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b2a20: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b2a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b2a24: 0x24425e90  addiu       $v0, $v0, 0x5E90
    ctx->pc = 0x1b2a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24208));
    // 0x1b2a28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b2a28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b2a2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b2a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b2a30: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1b2a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2a34: 0x0  nop
    ctx->pc = 0x1b2a34u;
    // NOP
label_1b2a38:
    // 0x1b2a38: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2A40u;
}
