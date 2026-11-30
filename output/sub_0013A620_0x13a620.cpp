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

// Function: sub_0013A620
// Address: 0x13a620 - 0x13a650
void sub_0013A620_0x13a620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A620_0x13a620");
#endif

    ctx->pc = 0x13a620u;

    // 0x13a620: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x13a620u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13a624: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x13a624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13a628: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x13a628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x13a62c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13a62cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13a630: 0x244251c0  addiu       $v0, $v0, 0x51C0
    ctx->pc = 0x13a630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20928));
    // 0x13a634: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a638: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x13a638u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x13a63c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x13a63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x13a640: 0x3e00008  jr          $ra
    ctx->pc = 0x13A640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A640u;
        // 0x13a644: 0x217be  dsrl32      $v0, $v0, 30 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 30));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A648u;
    // 0x13a648: 0x0  nop
    ctx->pc = 0x13a648u;
    // NOP
    // 0x13a64c: 0x0  nop
    ctx->pc = 0x13a64cu;
    // NOP
    ctx->pc = 0x13a650u;
}
