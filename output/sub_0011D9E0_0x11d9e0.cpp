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

// Function: sub_0011D9E0
// Address: 0x11d9e0 - 0x11da20
void sub_0011D9E0_0x11d9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D9E0_0x11d9e0");
#endif

    ctx->pc = 0x11d9e0u;

    // 0x11d9e0: 0x8f858ee0  lw          $a1, -0x7120($gp)
    ctx->pc = 0x11d9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x11d9e4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x11d9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11d9e8: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x11d9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
    // 0x11d9ec: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x11d9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x11d9f0: 0x42102  srl         $a0, $a0, 4
    ctx->pc = 0x11d9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x11d9f4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x11d9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x11d9f8: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x11d9f8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x11d9fc: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x11d9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x11da00: 0xa0a30003  sb          $v1, 0x3($a1)
    ctx->pc = 0x11da00u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x11da04: 0xa0a00002  sb          $zero, 0x2($a1)
    ctx->pc = 0x11da04u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11da08: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x11da08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x11da0c: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x11da0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x11da10: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x11da10u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x11da14: 0x3e00008  jr          $ra
    ctx->pc = 0x11DA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA14u;
        // 0x11da18: 0x8f828ee0  lw          $v0, -0x7120($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DA1Cu;
    // 0x11da1c: 0x0  nop
    ctx->pc = 0x11da1cu;
    // NOP
    ctx->pc = 0x11da20u;
}
