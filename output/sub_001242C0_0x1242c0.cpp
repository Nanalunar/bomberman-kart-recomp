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

// Function: sub_001242C0
// Address: 0x1242c0 - 0x1242f0
void sub_001242C0_0x1242c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001242C0_0x1242c0");
#endif

    switch (ctx->pc) {
        case 0x1242d0u: goto label_1242d0;
        case 0x1242e0u: goto label_1242e0;
        default: break;
    }

    ctx->pc = 0x1242c0u;

    // 0x1242c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1242c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1242c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1242c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1242c8: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x1242C8u;
    SET_GPR_U32(ctx, 31, 0x1242D0u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x1242C8u, 0x1242D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1242D0u;
label_1242d0:
    // 0x1242d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1242D0u;
    {
        const bool branch_taken_0x1242d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1242D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242D0u;
        // 0x1242d4: 0x3c040012  lui         $a0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1242d0) {
            ctx->pc = 0x1242E0u;
            goto label_1242e0;
        }
    }
    ctx->pc = 0x1242D8u;
    // 0x1242d8: 0xc0500ac  jal         func_1402B0
    ctx->pc = 0x1242D8u;
    SET_GPR_U32(ctx, 31, 0x1242E0u);
    ctx->pc = 0x1242DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1242D8u;
    // 0x1242dc: 0x248442f0  addiu       $a0, $a0, 0x42F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402B0u, 0x1242D8u, 0x1242E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1242E0u;
label_1242e0:
    // 0x1242e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1242e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1242e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1242E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1242E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242E4u;
        // 0x1242e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1242E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1242ECu;
    // 0x1242ec: 0x0  nop
    ctx->pc = 0x1242ecu;
    // NOP
    ctx->pc = 0x1242f0u;
}
