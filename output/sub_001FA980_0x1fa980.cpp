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

// Function: sub_001FA980
// Address: 0x1fa980 - 0x1fa9e0
void sub_001FA980_0x1fa980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FA980_0x1fa980");
#endif

    ctx->pc = 0x1fa980u;

    // 0x1fa980: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x1fa980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x1fa984: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1fa984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x1fa988: 0x3c080020  lui         $t0, 0x20
    ctx->pc = 0x1fa988u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32 << 16));
    // 0x1fa98c: 0x3c090020  lui         $t1, 0x20
    ctx->pc = 0x1fa98cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32 << 16));
    // 0x1fa990: 0x2442dbe0  addiu       $v0, $v0, -0x2420
    ctx->pc = 0x1fa990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958048));
    // 0x1fa994: 0x2463dc48  addiu       $v1, $v1, -0x23B8
    ctx->pc = 0x1fa994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958152));
    // 0x1fa998: 0x2508dcc8  addiu       $t0, $t0, -0x2338
    ctx->pc = 0x1fa998u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958280));
    // 0x1fa99c: 0x2529dd30  addiu       $t1, $t1, -0x22D0
    ctx->pc = 0x1fa99cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294958384));
    // 0x1fa9a0: 0xac870054  sw          $a3, 0x54($a0)
    ctx->pc = 0x1fa9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 7));
    // 0x1fa9a4: 0xa485000c  sh          $a1, 0xC($a0)
    ctx->pc = 0x1fa9a4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x1fa9a8: 0xa486000e  sh          $a2, 0xE($a0)
    ctx->pc = 0x1fa9a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 6));
    // 0x1fa9ac: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x1fa9acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x1fa9b0: 0xac830024  sw          $v1, 0x24($a0)
    ctx->pc = 0x1fa9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
    // 0x1fa9b4: 0xac880028  sw          $t0, 0x28($a0)
    ctx->pc = 0x1fa9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 8));
    // 0x1fa9b8: 0xac89002c  sw          $t1, 0x2C($a0)
    ctx->pc = 0x1fa9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 9));
    // 0x1fa9bc: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1fa9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1fa9c0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1fa9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1fa9c4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1fa9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1fa9c8: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1fa9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1fa9cc: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1fa9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1fa9d0: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x1fa9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x1fa9d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA9D4u;
        // 0x1fa9d8: 0xac84001c  sw          $a0, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA9D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA9DCu;
    // 0x1fa9dc: 0x0  nop
    ctx->pc = 0x1fa9dcu;
    // NOP
    ctx->pc = 0x1fa9e0u;
}
