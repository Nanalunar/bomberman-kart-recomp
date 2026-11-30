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

// Function: sub_001B30B0
// Address: 0x1b30b0 - 0x1b3100
void sub_001B30B0_0x1b30b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B30B0_0x1b30b0");
#endif

    switch (ctx->pc) {
        case 0x1b30dcu: goto label_1b30dc;
        case 0x1b30e4u: goto label_1b30e4;
        case 0x1b30ecu: goto label_1b30ec;
        default: break;
    }

    ctx->pc = 0x1b30b0u;

    // 0x1b30b0: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b30b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b30b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b30b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b30b8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B30B8u;
    {
        const bool branch_taken_0x1b30b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B30BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B30B8u;
        // 0x1b30bc: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b30b8) {
            ctx->pc = 0x1B30ECu;
            goto label_1b30ec;
        }
    }
    ctx->pc = 0x1B30C0u;
    // 0x1b30c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b30c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b30c4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B30C4u;
    {
        const bool branch_taken_0x1b30c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B30C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B30C4u;
        // 0x1b30c8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b30c4) {
            ctx->pc = 0x1B30E4u;
            goto label_1b30e4;
        }
    }
    ctx->pc = 0x1B30CCu;
    // 0x1b30cc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B30CCu;
    {
        const bool branch_taken_0x1b30cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B30D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B30CCu;
        // 0x1b30d0: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b30cc) {
            ctx->pc = 0x1B30DCu;
            goto label_1b30dc;
        }
    }
    ctx->pc = 0x1B30D4u;
    // 0x1b30d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B30D4u;
    {
        const bool branch_taken_0x1b30d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B30D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B30D4u;
        // 0x1b30d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b30d4) {
            ctx->pc = 0x1B30F0u;
            goto label_1b30f0;
        }
    }
    ctx->pc = 0x1B30DCu;
label_1b30dc:
    // 0x1b30dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B30DCu;
    {
        const bool branch_taken_0x1b30dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B30E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B30DCu;
        // 0x1b30e0: 0x244245c0  addiu       $v0, $v0, 0x45C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b30dc) {
            ctx->pc = 0x1B30F0u;
            goto label_1b30f0;
        }
    }
    ctx->pc = 0x1B30E4u;
label_1b30e4:
    // 0x1b30e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B30E4u;
    {
        const bool branch_taken_0x1b30e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B30E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B30E4u;
        // 0x1b30e8: 0x24424af0  addiu       $v0, $v0, 0x4AF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b30e4) {
            ctx->pc = 0x1B30F0u;
            goto label_1b30f0;
        }
    }
    ctx->pc = 0x1B30ECu;
label_1b30ec:
    // 0x1b30ec: 0x24424380  addiu       $v0, $v0, 0x4380
    ctx->pc = 0x1b30ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17280));
label_1b30f0:
    // 0x1b30f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B30F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B30F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B30F8u;
    // 0x1b30f8: 0x0  nop
    ctx->pc = 0x1b30f8u;
    // NOP
    // 0x1b30fc: 0x0  nop
    ctx->pc = 0x1b30fcu;
    // NOP
    ctx->pc = 0x1b3100u;
}
