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

// Function: sub_0013A7F0
// Address: 0x13a7f0 - 0x13a810
void sub_0013A7F0_0x13a7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A7F0_0x13a7f0");
#endif

    ctx->pc = 0x13a7f0u;

    // 0x13a7f0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x13a7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x13a7f4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x13a7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13a7f8: 0x24635190  addiu       $v1, $v1, 0x5190
    ctx->pc = 0x13a7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20880));
    // 0x13a7fc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x13a7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13a800: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13a800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a804: 0x3e00008  jr          $ra
    ctx->pc = 0x13A804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A804u;
        // 0x13a808: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A80Cu;
    // 0x13a80c: 0x0  nop
    ctx->pc = 0x13a80cu;
    // NOP
    ctx->pc = 0x13a810u;
}
