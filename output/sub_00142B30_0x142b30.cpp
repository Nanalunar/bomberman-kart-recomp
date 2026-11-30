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

// Function: sub_00142B30
// Address: 0x142b30 - 0x142b70
void sub_00142B30_0x142b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142B30_0x142b30");
#endif

    ctx->pc = 0x142b30u;

    // 0x142b30: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x142b30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x142b34: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x142b34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x142b38: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x142b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x142b3c: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x142b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x142b40: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x142b40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x142b44: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x142b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x142b48: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x142b48u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x142b4c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x142b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x142b50: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x142b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x142b54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x142b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x142b58: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x142b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x142b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x142B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x142B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142B5Cu;
        // 0x142b60: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142B64u;
    // 0x142b64: 0x0  nop
    ctx->pc = 0x142b64u;
    // NOP
    // 0x142b68: 0x0  nop
    ctx->pc = 0x142b68u;
    // NOP
    // 0x142b6c: 0x0  nop
    ctx->pc = 0x142b6cu;
    // NOP
    ctx->pc = 0x142b70u;
}
