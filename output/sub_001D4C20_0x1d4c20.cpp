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

// Function: sub_001D4C20
// Address: 0x1d4c20 - 0x1d4c60
void sub_001D4C20_0x1d4c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4C20_0x1d4c20");
#endif

    switch (ctx->pc) {
        case 0x1d4c30u: goto label_1d4c30;
        case 0x1d4c44u: goto label_1d4c44;
        default: break;
    }

    ctx->pc = 0x1d4c20u;

    // 0x1d4c20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d4c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d4c24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d4c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d4c28: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D4C28u;
    SET_GPR_U32(ctx, 31, 0x1D4C30u);
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D4C28u, 0x1D4C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4C30u;
label_1d4c30:
    // 0x1d4c30: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D4C30u;
    {
        const bool branch_taken_0x1d4c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4c30) {
            ctx->pc = 0x1D4C44u;
            goto label_1d4c44;
        }
    }
    ctx->pc = 0x1D4C38u;
    // 0x1d4c38: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d4c38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4c3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D4C3Cu;
    {
        const bool branch_taken_0x1d4c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4C3Cu;
        // 0x1d4c40: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4c3c) {
            ctx->pc = 0x1D4C50u;
            goto label_1d4c50;
        }
    }
    ctx->pc = 0x1D4C44u;
label_1d4c44:
    // 0x1d4c44: 0xc4400468  lwc1        $f0, 0x468($v0)
    ctx->pc = 0x1d4c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4c48: 0x0  nop
    ctx->pc = 0x1d4c48u;
    // NOP
    // 0x1d4c4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d4c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d4c50:
    // 0x1d4c50: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4C50u;
        // 0x1d4c54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4C58u;
    // 0x1d4c58: 0x0  nop
    ctx->pc = 0x1d4c58u;
    // NOP
    // 0x1d4c5c: 0x0  nop
    ctx->pc = 0x1d4c5cu;
    // NOP
    ctx->pc = 0x1d4c60u;
}
