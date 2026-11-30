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

// Function: sub_0019F990
// Address: 0x19f990 - 0x19f9c0
void sub_0019F990_0x19f990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F990_0x19f990");
#endif

    switch (ctx->pc) {
        case 0x19f9a8u: goto label_19f9a8;
        default: break;
    }

    ctx->pc = 0x19f990u;

    // 0x19f990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f998: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x19f998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x19f99c: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x19f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x19f9a0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x19F9A0u;
    SET_GPR_U32(ctx, 31, 0x19F9A8u);
    ctx->pc = 0x19F9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F9A0u;
    // 0x19f9a4: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x19F9A0u, 0x19F9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F9A8u;
label_19f9a8:
    // 0x19f9a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f9a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f9ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f9acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f9b0: 0x3e00008  jr          $ra
    ctx->pc = 0x19F9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F9B0u;
        // 0x19f9b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F9B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F9B8u;
    // 0x19f9b8: 0x0  nop
    ctx->pc = 0x19f9b8u;
    // NOP
    // 0x19f9bc: 0x0  nop
    ctx->pc = 0x19f9bcu;
    // NOP
    ctx->pc = 0x19f9c0u;
}
