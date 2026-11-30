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

// Function: sub_00198E00
// Address: 0x198e00 - 0x198e50
void sub_00198E00_0x198e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198E00_0x198e00");
#endif

    switch (ctx->pc) {
        case 0x198e10u: goto label_198e10;
        case 0x198e20u: goto label_198e20;
        case 0x198e28u: goto label_198e28;
        case 0x198e34u: goto label_198e34;
        default: break;
    }

    ctx->pc = 0x198e00u;

    // 0x198e00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198e04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198e08: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x198E08u;
    SET_GPR_U32(ctx, 31, 0x198E10u);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x198E08u, 0x198E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198E10u;
label_198e10:
    // 0x198e10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x198E10u;
    {
        const bool branch_taken_0x198e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x198E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E10u;
        // 0x198e14: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e10) {
            ctx->pc = 0x198E20u;
            goto label_198e20;
        }
    }
    ctx->pc = 0x198E18u;
    // 0x198e18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x198E18u;
    {
        const bool branch_taken_0x198e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E18u;
        // 0x198e1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e18) {
            ctx->pc = 0x198E38u;
            goto label_198e38;
        }
    }
    ctx->pc = 0x198E20u;
label_198e20:
    // 0x198e20: 0xc0510c8  jal         func_144320
    ctx->pc = 0x198E20u;
    SET_GPR_U32(ctx, 31, 0x198E28u);
    ctx->pc = 0x198E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198E20u;
    // 0x198e24: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x198E20u, 0x198E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198E28u;
label_198e28:
    // 0x198e28: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x198e28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x198e2c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x198E2Cu;
    SET_GPR_U32(ctx, 31, 0x198E34u);
    ctx->pc = 0x198E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198E2Cu;
    // 0x198e30: 0x24848a00  addiu       $a0, $a0, -0x7600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x198E2Cu, 0x198E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198E34u;
label_198e34:
    // 0x198e34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x198e34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_198e38:
    // 0x198e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x198E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E3Cu;
        // 0x198e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198E44u;
    // 0x198e44: 0x0  nop
    ctx->pc = 0x198e44u;
    // NOP
    // 0x198e48: 0x0  nop
    ctx->pc = 0x198e48u;
    // NOP
    // 0x198e4c: 0x0  nop
    ctx->pc = 0x198e4cu;
    // NOP
    ctx->pc = 0x198e50u;
}
