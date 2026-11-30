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

// Function: sub_001237D0
// Address: 0x1237d0 - 0x123810
void sub_001237D0_0x1237d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001237D0_0x1237d0");
#endif

    switch (ctx->pc) {
        case 0x1237e0u: goto label_1237e0;
        case 0x1237f0u: goto label_1237f0;
        case 0x1237fcu: goto label_1237fc;
        default: break;
    }

    ctx->pc = 0x1237d0u;

    // 0x1237d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1237d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1237d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1237d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1237d8: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x1237D8u;
    SET_GPR_U32(ctx, 31, 0x1237E0u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x1237D8u, 0x1237E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1237E0u;
label_1237e0:
    // 0x1237e0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1237E0u;
    {
        const bool branch_taken_0x1237e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1237e0) {
            ctx->pc = 0x1237FCu;
            goto label_1237fc;
        }
    }
    ctx->pc = 0x1237E8u;
    // 0x1237e8: 0xc0487e4  jal         func_121F90
    ctx->pc = 0x1237E8u;
    SET_GPR_U32(ctx, 31, 0x1237F0u);
    ctx->pc = 0x121F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121F90u, 0x1237E8u, 0x1237F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1237F0u;
label_1237f0:
    // 0x1237f0: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1237f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1237f4: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x1237F4u;
    SET_GPR_U32(ctx, 31, 0x1237FCu);
    ctx->pc = 0x1237F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1237F4u;
    // 0x1237f8: 0x24842580  addiu       $a0, $a0, 0x2580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x1237F4u, 0x1237FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1237FCu;
label_1237fc:
    // 0x1237fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1237fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123800: 0x3e00008  jr          $ra
    ctx->pc = 0x123800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123800u;
        // 0x123804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123808u;
    // 0x123808: 0x0  nop
    ctx->pc = 0x123808u;
    // NOP
    // 0x12380c: 0x0  nop
    ctx->pc = 0x12380cu;
    // NOP
    ctx->pc = 0x123810u;
}
