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

// Function: sub_0011D950
// Address: 0x11d950 - 0x11d990
void sub_0011D950_0x11d950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D950_0x11d950");
#endif

    ctx->pc = 0x11d950u;

    // 0x11d950: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x11d950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x11d954: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x11d954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x11d958: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x11d958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x11d95c: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x11d95cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d960: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x11d960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x11d964: 0x452825  or          $a1, $v0, $a1
    ctx->pc = 0x11d964u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x11d968: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x11d968u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x11d96c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x11d96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x11d970: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x11d970u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x11d974: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x11d974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x11d978: 0xfc850018  sd          $a1, 0x18($a0)
    ctx->pc = 0x11d978u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 5));
    // 0x11d97c: 0x24820020  addiu       $v0, $a0, 0x20
    ctx->pc = 0x11d97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x11d980: 0x3e00008  jr          $ra
    ctx->pc = 0x11D980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D980u;
        // 0x11d984: 0xfc830010  sd          $v1, 0x10($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D988u;
    // 0x11d988: 0x0  nop
    ctx->pc = 0x11d988u;
    // NOP
    // 0x11d98c: 0x0  nop
    ctx->pc = 0x11d98cu;
    // NOP
    ctx->pc = 0x11d990u;
}
