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

// Function: sub_0013A7A0
// Address: 0x13a7a0 - 0x13a7f0
void sub_0013A7A0_0x13a7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A7A0_0x13a7a0");
#endif

    ctx->pc = 0x13a7a0u;

    // 0x13a7a0: 0xaf8490cc  sw          $a0, -0x6F34($gp)
    ctx->pc = 0x13a7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938828), GPR_U32(ctx, 4));
    // 0x13a7a4: 0x3c03aaaa  lui         $v1, 0xAAAA
    ctx->pc = 0x13a7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43690 << 16));
    // 0x13a7a8: 0x8f8590cc  lw          $a1, -0x6F34($gp)
    ctx->pc = 0x13a7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938828)));
    // 0x13a7ac: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x13a7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x13a7b0: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x13a7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x13a7b4: 0x2484fff4  addiu       $a0, $a0, -0xC
    ctx->pc = 0x13a7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    // 0x13a7b8: 0x640019  multu       $v1, $a0
    ctx->pc = 0x13a7b8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x13a7bc: 0x0  nop
    ctx->pc = 0x13a7bcu;
    // NOP
    // 0x13a7c0: 0x0  nop
    ctx->pc = 0x13a7c0u;
    // NOP
    // 0x13a7c4: 0x1810  mfhi        $v1
    ctx->pc = 0x13a7c4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x13a7c8: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x13a7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x13a7cc: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x13a7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x13a7d0: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x13a7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x13a7d4: 0x8f8390cc  lw          $v1, -0x6F34($gp)
    ctx->pc = 0x13a7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938828)));
    // 0x13a7d8: 0xaf8090c4  sw          $zero, -0x6F3C($gp)
    ctx->pc = 0x13a7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938820), GPR_U32(ctx, 0));
    // 0x13a7dc: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x13a7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x13a7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x13A7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A7E0u;
        // 0x13a7e4: 0xaf8390c8  sw          $v1, -0x6F38($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938824), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A7E8u;
    // 0x13a7e8: 0x0  nop
    ctx->pc = 0x13a7e8u;
    // NOP
    // 0x13a7ec: 0x0  nop
    ctx->pc = 0x13a7ecu;
    // NOP
    ctx->pc = 0x13a7f0u;
}
