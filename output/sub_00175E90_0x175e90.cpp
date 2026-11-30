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

// Function: sub_00175E90
// Address: 0x175e90 - 0x175ee0
void sub_00175E90_0x175e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175E90_0x175e90");
#endif

    switch (ctx->pc) {
        case 0x175ea0u: goto label_175ea0;
        case 0x175eb0u: goto label_175eb0;
        case 0x175ec0u: goto label_175ec0;
        case 0x175ed0u: goto label_175ed0;
        default: break;
    }

    ctx->pc = 0x175e90u;

    // 0x175e90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x175e94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x175e98: 0xc05d748  jal         func_175D20
    ctx->pc = 0x175E98u;
    SET_GPR_U32(ctx, 31, 0x175EA0u);
    ctx->pc = 0x175D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175D20u, 0x175E98u, 0x175EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175EA0u;
label_175ea0:
    // 0x175ea0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x175EA0u;
    {
        const bool branch_taken_0x175ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x175ea0) {
            ctx->pc = 0x175EC8u;
            goto label_175ec8;
        }
    }
    ctx->pc = 0x175EA8u;
    // 0x175ea8: 0xc05d788  jal         func_175E20
    ctx->pc = 0x175EA8u;
    SET_GPR_U32(ctx, 31, 0x175EB0u);
    ctx->pc = 0x175E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175E20u, 0x175EA8u, 0x175EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175EB0u;
label_175eb0:
    // 0x175eb0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x175EB0u;
    {
        const bool branch_taken_0x175eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x175eb0) {
            ctx->pc = 0x175EC8u;
            goto label_175ec8;
        }
    }
    ctx->pc = 0x175EB8u;
    // 0x175eb8: 0xc05d868  jal         func_1761A0
    ctx->pc = 0x175EB8u;
    SET_GPR_U32(ctx, 31, 0x175EC0u);
    ctx->pc = 0x1761A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1761A0u, 0x175EB8u, 0x175EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175EC0u;
label_175ec0:
    // 0x175ec0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x175EC0u;
    {
        const bool branch_taken_0x175ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x175ec0) {
            ctx->pc = 0x175ED0u;
            goto label_175ed0;
        }
    }
    ctx->pc = 0x175EC8u;
label_175ec8:
    // 0x175ec8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x175EC8u;
    {
        const bool branch_taken_0x175ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175EC8u;
        // 0x175ecc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175ec8) {
            ctx->pc = 0x175ED4u;
            goto label_175ed4;
        }
    }
    ctx->pc = 0x175ED0u;
label_175ed0:
    // 0x175ed0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x175ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_175ed4:
    // 0x175ed4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x175ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x175ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175ED8u;
        // 0x175edc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175EE0u;
}
