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

// Function: sub_0011D7A0
// Address: 0x11d7a0 - 0x11d7d0
void sub_0011D7A0_0x11d7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D7A0_0x11d7a0");
#endif

    ctx->pc = 0x11d7a0u;

    // 0x11d7a0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x11d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x11d7a4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11d7a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11d7a8: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x11d7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x11d7ac: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x11d7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11d7b0: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x11d7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x11d7b4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x11d7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x11d7b8: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x11d7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x11d7bc: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x11d7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x11d7c0: 0xfc830018  sd          $v1, 0x18($a0)
    ctx->pc = 0x11d7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 3));
    // 0x11d7c4: 0x24820020  addiu       $v0, $a0, 0x20
    ctx->pc = 0x11d7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x11d7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x11D7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D7C8u;
        // 0x11d7cc: 0xfc850010  sd          $a1, 0x10($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D7D0u;
}
