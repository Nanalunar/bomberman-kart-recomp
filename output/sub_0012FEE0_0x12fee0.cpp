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

// Function: sub_0012FEE0
// Address: 0x12fee0 - 0x12ff20
void sub_0012FEE0_0x12fee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FEE0_0x12fee0");
#endif

    switch (ctx->pc) {
        case 0x12ff00u: goto label_12ff00;
        case 0x12ff08u: goto label_12ff08;
        default: break;
    }

    ctx->pc = 0x12fee0u;

    // 0x12fee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12fee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12fee4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12fee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12fee8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12fee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12feec: 0xac8017f8  sw          $zero, 0x17F8($a0)
    ctx->pc = 0x12feecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6136), GPR_U32(ctx, 0));
    // 0x12fef0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12fef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fef4: 0xac8017fc  sw          $zero, 0x17FC($a0)
    ctx->pc = 0x12fef4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6140), GPR_U32(ctx, 0));
    // 0x12fef8: 0xc04bf48  jal         func_12FD20
    ctx->pc = 0x12FEF8u;
    SET_GPR_U32(ctx, 31, 0x12FF00u);
    ctx->pc = 0x12FEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FEF8u;
    // 0x12fefc: 0xac801800  sw          $zero, 0x1800($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 6144), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FD20u, 0x12FEF8u, 0x12FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FF00u;
label_12ff00:
    // 0x12ff00: 0xc04bc94  jal         func_12F250
    ctx->pc = 0x12FF00u;
    SET_GPR_U32(ctx, 31, 0x12FF08u);
    ctx->pc = 0x12FF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FF00u;
    // 0x12ff04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F250u, 0x12FF00u, 0x12FF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FF08u;
label_12ff08:
    // 0x12ff08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12ff08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ff0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12ff0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ff10: 0x3e00008  jr          $ra
    ctx->pc = 0x12FF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FF10u;
        // 0x12ff14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FF18u;
    // 0x12ff18: 0x0  nop
    ctx->pc = 0x12ff18u;
    // NOP
    // 0x12ff1c: 0x0  nop
    ctx->pc = 0x12ff1cu;
    // NOP
    ctx->pc = 0x12ff20u;
}
