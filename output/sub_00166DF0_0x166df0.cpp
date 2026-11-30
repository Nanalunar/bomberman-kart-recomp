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

// Function: sub_00166DF0
// Address: 0x166df0 - 0x166e50
void sub_00166DF0_0x166df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166DF0_0x166df0");
#endif

    switch (ctx->pc) {
        case 0x166e10u: goto label_166e10;
        case 0x166e20u: goto label_166e20;
        case 0x166e30u: goto label_166e30;
        default: break;
    }

    ctx->pc = 0x166df0u;

    // 0x166df0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x166df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x166df4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x166df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166df8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x166df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x166dfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x166dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x166e00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x166e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166e04: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x166e04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x166e08: 0xc05796c  jal         func_15E5B0
    ctx->pc = 0x166E08u;
    SET_GPR_U32(ctx, 31, 0x166E10u);
    ctx->pc = 0x166E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166E08u;
    // 0x166e0c: 0x2484f970  addiu       $a0, $a0, -0x690 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E5B0u, 0x166E08u, 0x166E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166E10u;
label_166e10:
    // 0x166e10: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166E10u;
    {
        const bool branch_taken_0x166e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x166E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E10u;
        // 0x166e14: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166e10) {
            ctx->pc = 0x166E20u;
            goto label_166e20;
        }
    }
    ctx->pc = 0x166E18u;
    // 0x166e18: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x166E18u;
    {
        const bool branch_taken_0x166e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E18u;
        // 0x166e1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166e18) {
            ctx->pc = 0x166E40u;
            goto label_166e40;
        }
    }
    ctx->pc = 0x166E20u;
label_166e20:
    // 0x166e20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x166e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166e24: 0x2484f970  addiu       $a0, $a0, -0x690
    ctx->pc = 0x166e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965616));
    // 0x166e28: 0xc0579bc  jal         func_15E6F0
    ctx->pc = 0x166E28u;
    SET_GPR_U32(ctx, 31, 0x166E30u);
    ctx->pc = 0x166E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166E28u;
    // 0x166e2c: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6F0u, 0x166E28u, 0x166E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166E30u;
label_166e30:
    // 0x166e30: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x166e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x166e34: 0x8f8391cc  lw          $v1, -0x6E34($gp)
    ctx->pc = 0x166e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939084)));
    // 0x166e38: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x166e38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x166e3c: 0xaf8391cc  sw          $v1, -0x6E34($gp)
    ctx->pc = 0x166e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939084), GPR_U32(ctx, 3));
label_166e40:
    // 0x166e40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x166e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166e44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x166e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166e48: 0x3e00008  jr          $ra
    ctx->pc = 0x166E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E48u;
        // 0x166e4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166E50u;
}
