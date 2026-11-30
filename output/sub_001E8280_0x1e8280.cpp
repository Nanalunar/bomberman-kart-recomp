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

// Function: sub_001E8280
// Address: 0x1e8280 - 0x1e82b0
void sub_001E8280_0x1e8280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8280_0x1e8280");
#endif

    switch (ctx->pc) {
        case 0x1e8294u: goto label_1e8294;
        case 0x1e82a0u: goto label_1e82a0;
        default: break;
    }

    ctx->pc = 0x1e8280u;

    // 0x1e8280: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e8280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e8284: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e8284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e8288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e8288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e828c: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1E828Cu;
    SET_GPR_U32(ctx, 31, 0x1E8294u);
    ctx->pc = 0x1E8290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E828Cu;
    // 0x1e8290: 0x8c24c4f8  lw          $a0, -0x3B08($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294952184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1E828Cu, 0x1E8294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8294u;
label_1e8294:
    // 0x1e8294: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e8294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e8298: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1E8298u;
    SET_GPR_U32(ctx, 31, 0x1E82A0u);
    ctx->pc = 0x1E829Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8298u;
    // 0x1e829c: 0x8c24c508  lw          $a0, -0x3AF8($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294952200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1E8298u, 0x1E82A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E82A0u;
label_1e82a0:
    // 0x1e82a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e82a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e82a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E82A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E82A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E82A4u;
        // 0x1e82a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E82A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E82ACu;
    // 0x1e82ac: 0x0  nop
    ctx->pc = 0x1e82acu;
    // NOP
    ctx->pc = 0x1e82b0u;
}
