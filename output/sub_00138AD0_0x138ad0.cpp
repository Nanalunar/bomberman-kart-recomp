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

// Function: sub_00138AD0
// Address: 0x138ad0 - 0x138b00
void sub_00138AD0_0x138ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138AD0_0x138ad0");
#endif

    switch (ctx->pc) {
        case 0x138ae4u: goto label_138ae4;
        default: break;
    }

    ctx->pc = 0x138ad0u;

    // 0x138ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x138ad4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x138ad8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x138ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x138adc: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138ADCu;
    SET_GPR_U32(ctx, 31, 0x138AE4u);
    ctx->pc = 0x138AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138ADCu;
    // 0x138ae0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138ADCu, 0x138AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138AE4u;
label_138ae4:
    // 0x138ae4: 0xa0500b58  sb          $s0, 0xB58($v0)
    ctx->pc = 0x138ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2904), (uint8_t)GPR_U32(ctx, 16));
    // 0x138ae8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x138ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138aec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x138aecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138af0: 0x3e00008  jr          $ra
    ctx->pc = 0x138AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138AF0u;
        // 0x138af4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138AF8u;
    // 0x138af8: 0x0  nop
    ctx->pc = 0x138af8u;
    // NOP
    // 0x138afc: 0x0  nop
    ctx->pc = 0x138afcu;
    // NOP
    ctx->pc = 0x138b00u;
}
