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

// Function: sub_001802F0
// Address: 0x1802f0 - 0x180310
void sub_001802F0_0x1802f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001802F0_0x1802f0");
#endif

    ctx->pc = 0x1802f0u;

    // 0x1802f0: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x1802f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1802f4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1802f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1802f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1802f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1802fc: 0x24420de8  addiu       $v0, $v0, 0xDE8
    ctx->pc = 0x1802fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3560));
    // 0x180300: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180304: 0x3e00008  jr          $ra
    ctx->pc = 0x180304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180304u;
        // 0x180308: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18030Cu;
    // 0x18030c: 0x0  nop
    ctx->pc = 0x18030cu;
    // NOP
    ctx->pc = 0x180310u;
}
