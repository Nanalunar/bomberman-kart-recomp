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

// Function: sub_00183F40
// Address: 0x183f40 - 0x183f70
void sub_00183F40_0x183f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183F40_0x183f40");
#endif

    ctx->pc = 0x183f40u;

    // 0x183f40: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x183f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x183f44: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x183f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x183f48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x183f48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x183f4c: 0x24420df8  addiu       $v0, $v0, 0xDF8
    ctx->pc = 0x183f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3576));
    // 0x183f50: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x183f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183f54: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x183f54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x183f58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x183f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x183f5c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x183f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x183f60: 0x3e00008  jr          $ra
    ctx->pc = 0x183F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183F60u;
        // 0x183f64: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183F68u;
    // 0x183f68: 0x0  nop
    ctx->pc = 0x183f68u;
    // NOP
    // 0x183f6c: 0x0  nop
    ctx->pc = 0x183f6cu;
    // NOP
    ctx->pc = 0x183f70u;
}
