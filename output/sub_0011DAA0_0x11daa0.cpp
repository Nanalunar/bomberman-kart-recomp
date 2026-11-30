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

// Function: sub_0011DAA0
// Address: 0x11daa0 - 0x11dae0
void sub_0011DAA0_0x11daa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DAA0_0x11daa0");
#endif

    ctx->pc = 0x11daa0u;

    // 0x11daa0: 0x8f858ee0  lw          $a1, -0x7120($gp)
    ctx->pc = 0x11daa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x11daa4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x11daa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11daa8: 0x851823  subu        $v1, $a0, $a1
    ctx->pc = 0x11daa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x11daac: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x11daacu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x11dab0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x11dab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x11dab4: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x11dab4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x11dab8: 0xa0a20003  sb          $v0, 0x3($a1)
    ctx->pc = 0x11dab8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x11dabc: 0xa0a00002  sb          $zero, 0x2($a1)
    ctx->pc = 0x11dabcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11dac0: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x11dac0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x11dac4: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x11dac4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x11dac8: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x11dac8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x11dacc: 0x3e00008  jr          $ra
    ctx->pc = 0x11DACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DACCu;
        // 0x11dad0: 0x8f828ee0  lw          $v0, -0x7120($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DAD4u;
    // 0x11dad4: 0x0  nop
    ctx->pc = 0x11dad4u;
    // NOP
    // 0x11dad8: 0x0  nop
    ctx->pc = 0x11dad8u;
    // NOP
    // 0x11dadc: 0x0  nop
    ctx->pc = 0x11dadcu;
    // NOP
    ctx->pc = 0x11dae0u;
}
