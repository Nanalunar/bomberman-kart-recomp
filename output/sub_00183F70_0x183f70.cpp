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

// Function: sub_00183F70
// Address: 0x183f70 - 0x183f90
void sub_00183F70_0x183f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183F70_0x183f70");
#endif

    ctx->pc = 0x183f70u;

    // 0x183f70: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x183f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x183f74: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x183f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x183f78: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x183f78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x183f7c: 0x24420df8  addiu       $v0, $v0, 0xDF8
    ctx->pc = 0x183f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3576));
    // 0x183f80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183f84: 0x3e00008  jr          $ra
    ctx->pc = 0x183F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183F84u;
        // 0x183f88: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183F8Cu;
    // 0x183f8c: 0x0  nop
    ctx->pc = 0x183f8cu;
    // NOP
    ctx->pc = 0x183f90u;
}
