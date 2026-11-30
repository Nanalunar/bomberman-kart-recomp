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

// Function: sub_001631B0
// Address: 0x1631b0 - 0x163210
void sub_001631B0_0x1631b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001631B0_0x1631b0");
#endif

    switch (ctx->pc) {
        case 0x1631c4u: goto label_1631c4;
        case 0x1631ccu: goto label_1631cc;
        case 0x1631d4u: goto label_1631d4;
        case 0x1631dcu: goto label_1631dc;
        case 0x1631e4u: goto label_1631e4;
        case 0x1631f8u: goto label_1631f8;
        case 0x163200u: goto label_163200;
        default: break;
    }

    ctx->pc = 0x1631b0u;

    // 0x1631b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1631b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1631b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1631b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1631b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1631b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1631bc: 0xc058c68  jal         func_1631A0
    ctx->pc = 0x1631BCu;
    SET_GPR_U32(ctx, 31, 0x1631C4u);
    ctx->pc = 0x1631C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1631BCu;
    // 0x1631c0: 0xaf829194  sw          $v0, -0x6E6C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939028), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1631A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1631A0u, 0x1631BCu, 0x1631C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1631C4u;
label_1631c4:
    // 0x1631c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1631C4u;
    {
        const bool branch_taken_0x1631c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1631c4) {
            ctx->pc = 0x1631ECu;
            goto label_1631ec;
        }
    }
    ctx->pc = 0x1631CCu;
label_1631cc:
    // 0x1631cc: 0xc040730  jal         func_101CC0
    ctx->pc = 0x1631CCu;
    SET_GPR_U32(ctx, 31, 0x1631D4u);
    ctx->pc = 0x1631D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1631CCu;
    // 0x1631d0: 0x8f84918c  lw          $a0, -0x6E74($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939020)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x1631CCu, 0x1631D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1631D4u;
label_1631d4:
    // 0x1631d4: 0xc040730  jal         func_101CC0
    ctx->pc = 0x1631D4u;
    SET_GPR_U32(ctx, 31, 0x1631DCu);
    ctx->pc = 0x1631D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1631D4u;
    // 0x1631d8: 0x8f849190  lw          $a0, -0x6E70($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939024)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x1631D4u, 0x1631DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1631DCu;
label_1631dc:
    // 0x1631dc: 0xc058c68  jal         func_1631A0
    ctx->pc = 0x1631DCu;
    SET_GPR_U32(ctx, 31, 0x1631E4u);
    ctx->pc = 0x1631A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1631A0u, 0x1631DCu, 0x1631E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1631E4u;
label_1631e4:
    // 0x1631e4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1631E4u;
    {
        const bool branch_taken_0x1631e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1631e4) {
            ctx->pc = 0x1631CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1631cc;
        }
    }
    ctx->pc = 0x1631ECu;
label_1631ec:
    // 0x1631ec: 0x0  nop
    ctx->pc = 0x1631ecu;
    // NOP
    // 0x1631f0: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1631F0u;
    SET_GPR_U32(ctx, 31, 0x1631F8u);
    ctx->pc = 0x1631F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1631F0u;
    // 0x1631f4: 0x8f84918c  lw          $a0, -0x6E74($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939020)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1631F0u, 0x1631F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1631F8u;
label_1631f8:
    // 0x1631f8: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x1631F8u;
    SET_GPR_U32(ctx, 31, 0x163200u);
    ctx->pc = 0x1631FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1631F8u;
    // 0x1631fc: 0x8f849190  lw          $a0, -0x6E70($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939024)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x1631F8u, 0x163200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163200u;
label_163200:
    // 0x163200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x163200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163204: 0x3e00008  jr          $ra
    ctx->pc = 0x163204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163204u;
        // 0x163208: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16320Cu;
    // 0x16320c: 0x0  nop
    ctx->pc = 0x16320cu;
    // NOP
    ctx->pc = 0x163210u;
}
