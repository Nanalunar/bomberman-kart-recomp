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

// Function: sub_0013A560
// Address: 0x13a560 - 0x13a590
void sub_0013A560_0x13a560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A560_0x13a560");
#endif

    ctx->pc = 0x13a560u;

    // 0x13a560: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x13a560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13a564: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x13a564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13a568: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x13a568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x13a56c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13a56cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13a570: 0x244251c0  addiu       $v0, $v0, 0x51C0
    ctx->pc = 0x13a570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20928));
    // 0x13a574: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a578: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x13a578u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x13a57c: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x13a57cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x13a580: 0x3e00008  jr          $ra
    ctx->pc = 0x13A580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A580u;
        // 0x13a584: 0x217fe  dsrl32      $v0, $v0, 31 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A588u;
    // 0x13a588: 0x0  nop
    ctx->pc = 0x13a588u;
    // NOP
    // 0x13a58c: 0x0  nop
    ctx->pc = 0x13a58cu;
    // NOP
    ctx->pc = 0x13a590u;
}
