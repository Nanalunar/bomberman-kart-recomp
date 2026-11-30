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

// Function: sub_001D1180
// Address: 0x1d1180 - 0x1d11d0
void sub_001D1180_0x1d1180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1180_0x1d1180");
#endif

    switch (ctx->pc) {
        case 0x1d11a8u: goto label_1d11a8;
        case 0x1d11b0u: goto label_1d11b0;
        case 0x1d11b8u: goto label_1d11b8;
        case 0x1d11c0u: goto label_1d11c0;
        default: break;
    }

    ctx->pc = 0x1d1180u;

    // 0x1d1180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d1180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d1184: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d1184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d1188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d118c: 0x948505d4  lhu         $a1, 0x5D4($a0)
    ctx->pc = 0x1d118cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1492)));
    // 0x1d1190: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1190u;
    {
        const bool branch_taken_0x1d1190 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d1190) {
            ctx->pc = 0x1D11B8u;
            goto label_1d11b8;
        }
    }
    ctx->pc = 0x1D1198u;
    // 0x1d1198: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1198u;
    {
        const bool branch_taken_0x1d1198 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1198) {
            ctx->pc = 0x1D11A8u;
            goto label_1d11a8;
        }
    }
    ctx->pc = 0x1D11A0u;
    // 0x1d11a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D11A0u;
    {
        const bool branch_taken_0x1d11a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D11A0u;
        // 0x1d11a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d11a0) {
            ctx->pc = 0x1D11C4u;
            goto label_1d11c4;
        }
    }
    ctx->pc = 0x1D11A8u;
label_1d11a8:
    // 0x1d11a8: 0xc0745ac  jal         func_1D16B0
    ctx->pc = 0x1D11A8u;
    SET_GPR_U32(ctx, 31, 0x1D11B0u);
    ctx->pc = 0x1D16B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D16B0u, 0x1D11A8u, 0x1D11B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D11B0u;
label_1d11b0:
    // 0x1d11b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D11B0u;
    {
        const bool branch_taken_0x1d11b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d11b0) {
            ctx->pc = 0x1D11C0u;
            goto label_1d11c0;
        }
    }
    ctx->pc = 0x1D11B8u;
label_1d11b8:
    // 0x1d11b8: 0xc074474  jal         func_1D11D0
    ctx->pc = 0x1D11B8u;
    SET_GPR_U32(ctx, 31, 0x1D11C0u);
    ctx->pc = 0x1D11D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D11D0u, 0x1D11B8u, 0x1D11C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D11C0u;
label_1d11c0:
    // 0x1d11c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d11c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d11c4:
    // 0x1d11c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D11C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D11C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D11C4u;
        // 0x1d11c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D11C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D11CCu;
    // 0x1d11cc: 0x0  nop
    ctx->pc = 0x1d11ccu;
    // NOP
    ctx->pc = 0x1d11d0u;
}
