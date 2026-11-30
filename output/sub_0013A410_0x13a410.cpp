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

// Function: sub_0013A410
// Address: 0x13a410 - 0x13a440
void sub_0013A410_0x13a410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A410_0x13a410");
#endif

    ctx->pc = 0x13a410u;

    // 0x13a410: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x13a410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13a414: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x13a414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13a418: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x13a418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x13a41c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13a41cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13a420: 0x244251c0  addiu       $v0, $v0, 0x51C0
    ctx->pc = 0x13a420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20928));
    // 0x13a424: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a428: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x13a428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x13a42c: 0x3e00008  jr          $ra
    ctx->pc = 0x13A42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A42Cu;
        // 0x13a430: 0x30420003  andi        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A434u;
    // 0x13a434: 0x0  nop
    ctx->pc = 0x13a434u;
    // NOP
    // 0x13a438: 0x0  nop
    ctx->pc = 0x13a438u;
    // NOP
    // 0x13a43c: 0x0  nop
    ctx->pc = 0x13a43cu;
    // NOP
    ctx->pc = 0x13a440u;
}
