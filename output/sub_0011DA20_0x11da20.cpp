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

// Function: sub_0011DA20
// Address: 0x11da20 - 0x11da60
void sub_0011DA20_0x11da20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DA20_0x11da20");
#endif

    ctx->pc = 0x11da20u;

    // 0x11da20: 0x8f858ee0  lw          $a1, -0x7120($gp)
    ctx->pc = 0x11da20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x11da24: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x11da24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11da28: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x11da28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x11da2c: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x11da2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x11da30: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x11da30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x11da34: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x11da34u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x11da38: 0xa0a20003  sb          $v0, 0x3($a1)
    ctx->pc = 0x11da38u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x11da3c: 0xa0a00002  sb          $zero, 0x2($a1)
    ctx->pc = 0x11da3cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11da40: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x11da40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x11da44: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x11da44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x11da48: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x11da48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x11da4c: 0x3e00008  jr          $ra
    ctx->pc = 0x11DA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DA4Cu;
        // 0x11da50: 0x8f828ee0  lw          $v0, -0x7120($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DA54u;
    // 0x11da54: 0x0  nop
    ctx->pc = 0x11da54u;
    // NOP
    // 0x11da58: 0x0  nop
    ctx->pc = 0x11da58u;
    // NOP
    // 0x11da5c: 0x0  nop
    ctx->pc = 0x11da5cu;
    // NOP
    ctx->pc = 0x11da60u;
}
