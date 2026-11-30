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

// Function: sub_00103DD0
// Address: 0x103dd0 - 0x103e18
void sub_00103DD0_0x103dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103DD0_0x103dd0");
#endif

    switch (ctx->pc) {
        case 0x103de8u: goto label_103de8;
        default: break;
    }

    ctx->pc = 0x103dd0u;

    // 0x103dd0: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x103dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x103dd4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x103dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x103dd8: 0x24427300  addiu       $v0, $v0, 0x7300
    ctx->pc = 0x103dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29440));
    // 0x103ddc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x103ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x103de0: 0x3e00008  jr          $ra
    ctx->pc = 0x103DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103DE0u;
        // 0x103de4: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103DE8u;
label_103de8:
    // 0x103de8: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x103de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x103dec: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x103decu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x103df0: 0x24427300  addiu       $v0, $v0, 0x7300
    ctx->pc = 0x103df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29440));
    // 0x103df4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x103df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x103df8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x103df8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x103DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103DFCu;
        // 0x103e00: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103E04u;
    // 0x103e04: 0x0  nop
    ctx->pc = 0x103e04u;
    // NOP
    // 0x103e08: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x103e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x103e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x103E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103E0Cu;
        // 0x103e10: 0x244271d8  addiu       $v0, $v0, 0x71D8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103E14u;
    // 0x103e14: 0x0  nop
    ctx->pc = 0x103e14u;
    // NOP
    ctx->pc = 0x103e18u;
}
