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

// Function: sub_0011D990
// Address: 0x11d990 - 0x11d9d0
void sub_0011D990_0x11d990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D990_0x11d990");
#endif

    ctx->pc = 0x11d990u;

    // 0x11d990: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x11d990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11d994: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x11d994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x11d998: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x11d998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x11d99c: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x11d99cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x11d9a0: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x11d9a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11d9a4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11d9a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11d9a8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x11d9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x11d9ac: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x11d9acu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x11d9b0: 0x24050045  addiu       $a1, $zero, 0x45
    ctx->pc = 0x11d9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x11d9b4: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x11d9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x11d9b8: 0x24820020  addiu       $v0, $a0, 0x20
    ctx->pc = 0x11d9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x11d9bc: 0xfc850018  sd          $a1, 0x18($a0)
    ctx->pc = 0x11d9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 5));
    // 0x11d9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x11D9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D9C0u;
        // 0x11d9c4: 0xfc830010  sd          $v1, 0x10($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D9C8u;
    // 0x11d9c8: 0x0  nop
    ctx->pc = 0x11d9c8u;
    // NOP
    // 0x11d9cc: 0x0  nop
    ctx->pc = 0x11d9ccu;
    // NOP
    ctx->pc = 0x11d9d0u;
}
