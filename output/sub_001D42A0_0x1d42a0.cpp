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

// Function: sub_001D42A0
// Address: 0x1d42a0 - 0x1d42e0
void sub_001D42A0_0x1d42a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D42A0_0x1d42a0");
#endif

    switch (ctx->pc) {
        case 0x1d42b0u: goto label_1d42b0;
        case 0x1d42c4u: goto label_1d42c4;
        default: break;
    }

    ctx->pc = 0x1d42a0u;

    // 0x1d42a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d42a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d42a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d42a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d42a8: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D42A8u;
    SET_GPR_U32(ctx, 31, 0x1D42B0u);
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D42A8u, 0x1D42B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D42B0u;
label_1d42b0:
    // 0x1d42b0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D42B0u;
    {
        const bool branch_taken_0x1d42b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d42b0) {
            ctx->pc = 0x1D42C4u;
            goto label_1d42c4;
        }
    }
    ctx->pc = 0x1D42B8u;
    // 0x1d42b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d42b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d42bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D42BCu;
    {
        const bool branch_taken_0x1d42bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D42C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D42BCu;
        // 0x1d42c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d42bc) {
            ctx->pc = 0x1D42D0u;
            goto label_1d42d0;
        }
    }
    ctx->pc = 0x1D42C4u;
label_1d42c4:
    // 0x1d42c4: 0xc4400240  lwc1        $f0, 0x240($v0)
    ctx->pc = 0x1d42c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d42c8: 0x0  nop
    ctx->pc = 0x1d42c8u;
    // NOP
    // 0x1d42cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d42ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d42d0:
    // 0x1d42d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D42D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D42D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D42D0u;
        // 0x1d42d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D42D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D42D8u;
    // 0x1d42d8: 0x0  nop
    ctx->pc = 0x1d42d8u;
    // NOP
    // 0x1d42dc: 0x0  nop
    ctx->pc = 0x1d42dcu;
    // NOP
    ctx->pc = 0x1d42e0u;
}
