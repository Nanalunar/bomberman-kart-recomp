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

// Function: sub_0019B9E0
// Address: 0x19b9e0 - 0x19ba10
void sub_0019B9E0_0x19b9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B9E0_0x19b9e0");
#endif

    switch (ctx->pc) {
        case 0x19b9f0u: goto label_19b9f0;
        case 0x19b9f8u: goto label_19b9f8;
        case 0x19ba00u: goto label_19ba00;
        default: break;
    }

    ctx->pc = 0x19b9e0u;

    // 0x19b9e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19b9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19b9e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19b9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19b9e8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x19B9E8u;
    SET_GPR_U32(ctx, 31, 0x19B9F0u);
    ctx->pc = 0x19B9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B9E8u;
    // 0x19b9ec: 0x3c04009d  lui         $a0, 0x9D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)157 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x19B9E8u, 0x19B9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B9F0u;
label_19b9f0:
    // 0x19b9f0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x19B9F0u;
    SET_GPR_U32(ctx, 31, 0x19B9F8u);
    ctx->pc = 0x19B9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B9F0u;
    // 0x19b9f4: 0x3c04009c  lui         $a0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)156 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x19B9F0u, 0x19B9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B9F8u;
label_19b9f8:
    // 0x19b9f8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x19B9F8u;
    SET_GPR_U32(ctx, 31, 0x19BA00u);
    ctx->pc = 0x19B9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B9F8u;
    // 0x19b9fc: 0x3c04009c  lui         $a0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)156 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x19B9F8u, 0x19BA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BA00u;
label_19ba00:
    // 0x19ba00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ba00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ba04: 0x3e00008  jr          $ra
    ctx->pc = 0x19BA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BA04u;
        // 0x19ba08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BA0Cu;
    // 0x19ba0c: 0x0  nop
    ctx->pc = 0x19ba0cu;
    // NOP
    ctx->pc = 0x19ba10u;
}
