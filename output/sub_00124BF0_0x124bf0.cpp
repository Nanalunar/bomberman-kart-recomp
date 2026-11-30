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

// Function: sub_00124BF0
// Address: 0x124bf0 - 0x124c20
void sub_00124BF0_0x124bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124BF0_0x124bf0");
#endif

    switch (ctx->pc) {
        case 0x124c00u: goto label_124c00;
        default: break;
    }

    ctx->pc = 0x124bf0u;

    // 0x124bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x124bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x124bf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x124bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x124bf8: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x124BF8u;
    SET_GPR_U32(ctx, 31, 0x124C00u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x124BF8u, 0x124C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124C00u;
label_124c00:
    // 0x124c00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x124c00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124c04: 0x3401fa14  ori         $at, $zero, 0xFA14
    ctx->pc = 0x124c04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64020);
    // 0x124c08: 0x411021  addu        $v0, $v0, $at
    ctx->pc = 0x124c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x124C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C0Cu;
        // 0x124c10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124C14u;
    // 0x124c14: 0x0  nop
    ctx->pc = 0x124c14u;
    // NOP
    // 0x124c18: 0x0  nop
    ctx->pc = 0x124c18u;
    // NOP
    // 0x124c1c: 0x0  nop
    ctx->pc = 0x124c1cu;
    // NOP
    ctx->pc = 0x124c20u;
}
