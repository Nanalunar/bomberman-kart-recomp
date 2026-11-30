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

// Function: sub_001B2A40
// Address: 0x1b2a40 - 0x1b2a90
void sub_001B2A40_0x1b2a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2A40_0x1b2a40");
#endif

    switch (ctx->pc) {
        case 0x1b2a6cu: goto label_1b2a6c;
        default: break;
    }

    ctx->pc = 0x1b2a40u;

    // 0x1b2a40: 0x8f849234  lw          $a0, -0x6DCC($gp)
    ctx->pc = 0x1b2a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b2a44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2a48: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B2A48u;
    {
        const bool branch_taken_0x1b2a48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b2a48) {
            ctx->pc = 0x1B2A6Cu;
            goto label_1b2a6c;
        }
    }
    ctx->pc = 0x1B2A50u;
    // 0x1b2a50: 0x8f849238  lw          $a0, -0x6DC8($gp)
    ctx->pc = 0x1b2a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b2a54: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b2a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b2a58: 0x246360d0  addiu       $v1, $v1, 0x60D0
    ctx->pc = 0x1b2a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24784));
    // 0x1b2a5c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1b2a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b2a60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2a64: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2A64u;
    {
        const bool branch_taken_0x1b2a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2A64u;
        // 0x1b2a68: 0xe46c0000  swc1        $f12, 0x0($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2a64) {
            ctx->pc = 0x1B2A84u;
            goto label_1b2a84;
        }
    }
    ctx->pc = 0x1B2A6Cu;
label_1b2a6c:
    // 0x1b2a6c: 0x8f849238  lw          $a0, -0x6DC8($gp)
    ctx->pc = 0x1b2a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b2a70: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b2a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b2a74: 0x24635e90  addiu       $v1, $v1, 0x5E90
    ctx->pc = 0x1b2a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24208));
    // 0x1b2a78: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1b2a78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b2a7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b2a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b2a80: 0xe46c0000  swc1        $f12, 0x0($v1)
    ctx->pc = 0x1b2a80u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1b2a84:
    // 0x1b2a84: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2A8Cu;
    // 0x1b2a8c: 0x0  nop
    ctx->pc = 0x1b2a8cu;
    // NOP
    ctx->pc = 0x1b2a90u;
}
