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

// Function: sub_00188DC0
// Address: 0x188dc0 - 0x188e10
void sub_00188DC0_0x188dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188DC0_0x188dc0");
#endif

    ctx->pc = 0x188dc0u;

    // 0x188dc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x188dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188dc4: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x188DC4u;
    {
        const bool branch_taken_0x188dc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x188dc4) {
            ctx->pc = 0x188DF4u;
            goto label_188df4;
        }
    }
    ctx->pc = 0x188DCCu;
    // 0x188dcc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x188dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x188dd0: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x188DD0u;
    {
        const bool branch_taken_0x188dd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x188dd0) {
            ctx->pc = 0x188DF4u;
            goto label_188df4;
        }
    }
    ctx->pc = 0x188DD8u;
    // 0x188dd8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x188dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x188ddc: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x188DDCu;
    {
        const bool branch_taken_0x188ddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x188ddc) {
            ctx->pc = 0x188DF4u;
            goto label_188df4;
        }
    }
    ctx->pc = 0x188DE4u;
    // 0x188de4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x188de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x188de8: 0x10820002  beq         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x188DE8u;
    {
        const bool branch_taken_0x188de8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x188de8) {
            ctx->pc = 0x188DF4u;
            goto label_188df4;
        }
    }
    ctx->pc = 0x188DF0u;
    // 0x188df0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x188df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_188df4:
    // 0x188df4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x188df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x188df8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x188df8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x188dfc: 0x2442f7a0  addiu       $v0, $v0, -0x860
    ctx->pc = 0x188dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965152));
    // 0x188e00: 0x3e00008  jr          $ra
    ctx->pc = 0x188E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188E00u;
        // 0x188e04: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188E08u;
    // 0x188e08: 0x0  nop
    ctx->pc = 0x188e08u;
    // NOP
    // 0x188e0c: 0x0  nop
    ctx->pc = 0x188e0cu;
    // NOP
    ctx->pc = 0x188e10u;
}
