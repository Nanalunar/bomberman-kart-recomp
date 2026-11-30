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

// Function: sub_001CCA10
// Address: 0x1cca10 - 0x1cca60
void sub_001CCA10_0x1cca10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCA10_0x1cca10");
#endif

    switch (ctx->pc) {
        case 0x1cca44u: goto label_1cca44;
        default: break;
    }

    ctx->pc = 0x1cca10u;

    // 0x1cca10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cca10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cca14: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1cca14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1cca18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cca18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cca1c: 0x24a5ca60  addiu       $a1, $a1, -0x35A0
    ctx->pc = 0x1cca1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953568));
    // 0x1cca20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cca20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cca24: 0x24060ad0  addiu       $a2, $zero, 0xAD0
    ctx->pc = 0x1cca24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2768));
    // 0x1cca28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cca28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cca2c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1cca2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cca30: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1cca30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1cca34: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1cca34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cca38: 0x2484cac0  addiu       $a0, $a0, -0x3540
    ctx->pc = 0x1cca38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953664));
    // 0x1cca3c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1CCA3Cu;
    SET_GPR_U32(ctx, 31, 0x1CCA44u);
    ctx->pc = 0x1CCA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCA3Cu;
    // 0x1cca40: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1CCA3Cu, 0x1CCA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCA44u;
label_1cca44:
    // 0x1cca44: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CCA44u;
    {
        const bool branch_taken_0x1cca44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cca44) {
            ctx->pc = 0x1CCA50u;
            goto label_1cca50;
        }
    }
    ctx->pc = 0x1CCA4Cu;
    // 0x1cca4c: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1cca4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
label_1cca50:
    // 0x1cca50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cca50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cca54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cca54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cca58: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CCA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCA58u;
        // 0x1cca5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCA60u;
}
