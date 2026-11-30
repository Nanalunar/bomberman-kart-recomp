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

// Function: sub_0011B490
// Address: 0x11b490 - 0x11b4c0
void sub_0011B490_0x11b490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B490_0x11b490");
#endif

    switch (ctx->pc) {
        case 0x11b4acu: goto label_11b4ac;
        default: break;
    }

    ctx->pc = 0x11b490u;

    // 0x11b490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11b490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11b494: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11b494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11b498: 0x8f848eb0  lw          $a0, -0x7150($gp)
    ctx->pc = 0x11b498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938288)));
    // 0x11b49c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B49Cu;
    {
        const bool branch_taken_0x11b49c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b49c) {
            ctx->pc = 0x11B4B4u;
            goto label_11b4b4;
        }
    }
    ctx->pc = 0x11B4A4u;
    // 0x11b4a4: 0xc048034  jal         func_1200D0
    ctx->pc = 0x11B4A4u;
    SET_GPR_U32(ctx, 31, 0x11B4ACu);
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x11B4A4u, 0x11B4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B4ACu;
label_11b4ac:
    // 0x11b4ac: 0xaf828eb0  sw          $v0, -0x7150($gp)
    ctx->pc = 0x11b4acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938288), GPR_U32(ctx, 2));
    // 0x11b4b0: 0xaf808eac  sw          $zero, -0x7154($gp)
    ctx->pc = 0x11b4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938284), GPR_U32(ctx, 0));
label_11b4b4:
    // 0x11b4b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11b4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11b4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x11B4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B4B8u;
        // 0x11b4bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B4C0u;
}
