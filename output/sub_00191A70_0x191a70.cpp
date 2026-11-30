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

// Function: sub_00191A70
// Address: 0x191a70 - 0x191aa0
void sub_00191A70_0x191a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191A70_0x191a70");
#endif

    ctx->pc = 0x191a70u;

    // 0x191a70: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x191a70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x191a74: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x191a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x191a78: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x191a78u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x191a7c: 0x24630e58  addiu       $v1, $v1, 0xE58
    ctx->pc = 0x191a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3672));
    // 0x191a80: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x191a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x191a84: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x191a84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x191a88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x191a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x191a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x191A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A8Cu;
        // 0x191a90: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191A94u;
    // 0x191a94: 0x0  nop
    ctx->pc = 0x191a94u;
    // NOP
    // 0x191a98: 0x0  nop
    ctx->pc = 0x191a98u;
    // NOP
    // 0x191a9c: 0x0  nop
    ctx->pc = 0x191a9cu;
    // NOP
    ctx->pc = 0x191aa0u;
}
