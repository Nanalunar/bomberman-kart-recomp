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

// Function: sub_00173DD0
// Address: 0x173dd0 - 0x173e40
void sub_00173DD0_0x173dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173DD0_0x173dd0");
#endif

    switch (ctx->pc) {
        case 0x173df4u: goto label_173df4;
        case 0x173dfcu: goto label_173dfc;
        default: break;
    }

    ctx->pc = 0x173dd0u;

    // 0x173dd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x173dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x173dd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x173dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x173dd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x173dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x173ddc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x173ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x173de0: 0x8f9191f4  lw          $s1, -0x6E0C($gp)
    ctx->pc = 0x173de0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939124)));
    // 0x173de4: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x173DE4u;
    {
        const bool branch_taken_0x173de4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x173de4) {
            ctx->pc = 0x173E20u;
            goto label_173e20;
        }
    }
    ctx->pc = 0x173DECu;
    // 0x173dec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x173DECu;
    {
        const bool branch_taken_0x173dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173DECu;
        // 0x173df0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173dec) {
            ctx->pc = 0x173E08u;
            goto label_173e08;
        }
    }
    ctx->pc = 0x173DF4u;
label_173df4:
    // 0x173df4: 0xc05cf60  jal         func_173D80
    ctx->pc = 0x173DF4u;
    SET_GPR_U32(ctx, 31, 0x173DFCu);
    ctx->pc = 0x173DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173DF4u;
    // 0x173df8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173D80u, 0x173DF4u, 0x173DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173DFCu;
label_173dfc:
    // 0x173dfc: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x173dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x173e00: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x173e00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x173e04: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x173e04u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_173e08:
    // 0x173e08: 0x8e230308  lw          $v1, 0x308($s1)
    ctx->pc = 0x173e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 776)));
    // 0x173e0c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x173e0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x173e10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x173e10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x173e14: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x173e14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x173e18: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x173E18u;
    {
        const bool branch_taken_0x173e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x173e18) {
            ctx->pc = 0x173DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173df4;
        }
    }
    ctx->pc = 0x173E20u;
label_173e20:
    // 0x173e20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x173e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x173e24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x173e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173e28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x173e28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x173E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173E2Cu;
        // 0x173e30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173E34u;
    // 0x173e34: 0x0  nop
    ctx->pc = 0x173e34u;
    // NOP
    // 0x173e38: 0x0  nop
    ctx->pc = 0x173e38u;
    // NOP
    // 0x173e3c: 0x0  nop
    ctx->pc = 0x173e3cu;
    // NOP
    ctx->pc = 0x173e40u;
}
