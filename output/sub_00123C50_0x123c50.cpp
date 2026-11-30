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

// Function: sub_00123C50
// Address: 0x123c50 - 0x123d00
void sub_00123C50_0x123c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123C50_0x123c50");
#endif

    switch (ctx->pc) {
        case 0x123c60u: goto label_123c60;
        case 0x123c70u: goto label_123c70;
        case 0x123c80u: goto label_123c80;
        case 0x123c88u: goto label_123c88;
        case 0x123c90u: goto label_123c90;
        case 0x123ca0u: goto label_123ca0;
        case 0x123ca8u: goto label_123ca8;
        case 0x123cb0u: goto label_123cb0;
        case 0x123cc0u: goto label_123cc0;
        case 0x123cc8u: goto label_123cc8;
        case 0x123cd0u: goto label_123cd0;
        case 0x123ce4u: goto label_123ce4;
        case 0x123cecu: goto label_123cec;
        case 0x123cf4u: goto label_123cf4;
        default: break;
    }

    ctx->pc = 0x123c50u;

    // 0x123c50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x123c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x123c54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x123c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x123c58: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x123C58u;
    SET_GPR_U32(ctx, 31, 0x123C60u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x123C58u, 0x123C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123C60u;
label_123c60:
    // 0x123c60: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x123C60u;
    {
        const bool branch_taken_0x123c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x123C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123C60u;
        // 0x123c64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123c60) {
            ctx->pc = 0x123CF4u;
            goto label_123cf4;
        }
    }
    ctx->pc = 0x123C68u;
    // 0x123c68: 0xc0505d8  jal         func_141760
    ctx->pc = 0x123C68u;
    SET_GPR_U32(ctx, 31, 0x123C70u);
    ctx->pc = 0x141760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141760u, 0x123C68u, 0x123C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123C70u;
label_123c70:
    // 0x123c70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x123C70u;
    {
        const bool branch_taken_0x123c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123C70u;
        // 0x123c74: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123c70) {
            ctx->pc = 0x123C88u;
            goto label_123c88;
        }
    }
    ctx->pc = 0x123C78u;
    // 0x123c78: 0xc050714  jal         func_141C50
    ctx->pc = 0x123C78u;
    SET_GPR_U32(ctx, 31, 0x123C80u);
    ctx->pc = 0x123C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123C78u;
    // 0x123c7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x123C78u, 0x123C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123C80u;
label_123c80:
    // 0x123c80: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x123C80u;
    {
        const bool branch_taken_0x123c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123C80u;
        // 0x123c84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123c80) {
            ctx->pc = 0x123CF8u;
            goto label_123cf8;
        }
    }
    ctx->pc = 0x123C88u;
label_123c88:
    // 0x123c88: 0xc0505d8  jal         func_141760
    ctx->pc = 0x123C88u;
    SET_GPR_U32(ctx, 31, 0x123C90u);
    ctx->pc = 0x141760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141760u, 0x123C88u, 0x123C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123C90u;
label_123c90:
    // 0x123c90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x123C90u;
    {
        const bool branch_taken_0x123c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123C90u;
        // 0x123c94: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123c90) {
            ctx->pc = 0x123CA8u;
            goto label_123ca8;
        }
    }
    ctx->pc = 0x123C98u;
    // 0x123c98: 0xc050714  jal         func_141C50
    ctx->pc = 0x123C98u;
    SET_GPR_U32(ctx, 31, 0x123CA0u);
    ctx->pc = 0x123C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123C98u;
    // 0x123c9c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x123C98u, 0x123CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123CA0u;
label_123ca0:
    // 0x123ca0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x123CA0u;
    {
        const bool branch_taken_0x123ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123ca0) {
            ctx->pc = 0x123CF4u;
            goto label_123cf4;
        }
    }
    ctx->pc = 0x123CA8u;
label_123ca8:
    // 0x123ca8: 0xc0505d8  jal         func_141760
    ctx->pc = 0x123CA8u;
    SET_GPR_U32(ctx, 31, 0x123CB0u);
    ctx->pc = 0x141760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141760u, 0x123CA8u, 0x123CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123CB0u;
label_123cb0:
    // 0x123cb0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x123CB0u;
    {
        const bool branch_taken_0x123cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123CB0u;
        // 0x123cb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123cb0) {
            ctx->pc = 0x123CC8u;
            goto label_123cc8;
        }
    }
    ctx->pc = 0x123CB8u;
    // 0x123cb8: 0xc050714  jal         func_141C50
    ctx->pc = 0x123CB8u;
    SET_GPR_U32(ctx, 31, 0x123CC0u);
    ctx->pc = 0x123CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123CB8u;
    // 0x123cbc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x123CB8u, 0x123CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123CC0u;
label_123cc0:
    // 0x123cc0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x123CC0u;
    {
        const bool branch_taken_0x123cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123cc0) {
            ctx->pc = 0x123CF4u;
            goto label_123cf4;
        }
    }
    ctx->pc = 0x123CC8u;
label_123cc8:
    // 0x123cc8: 0xc050604  jal         func_141810
    ctx->pc = 0x123CC8u;
    SET_GPR_U32(ctx, 31, 0x123CD0u);
    ctx->pc = 0x141810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141810u, 0x123CC8u, 0x123CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123CD0u;
label_123cd0:
    // 0x123cd0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x123CD0u;
    {
        const bool branch_taken_0x123cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123CD0u;
        // 0x123cd4: 0x3c040012  lui         $a0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123cd0) {
            ctx->pc = 0x123CECu;
            goto label_123cec;
        }
    }
    ctx->pc = 0x123CD8u;
    // 0x123cd8: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x123cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x123cdc: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x123CDCu;
    SET_GPR_U32(ctx, 31, 0x123CE4u);
    ctx->pc = 0x123CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123CDCu;
    // 0x123ce0: 0x24843c10  addiu       $a0, $a0, 0x3C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x123CDCu, 0x123CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123CE4u;
label_123ce4:
    // 0x123ce4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x123CE4u;
    {
        const bool branch_taken_0x123ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123ce4) {
            ctx->pc = 0x123CF4u;
            goto label_123cf4;
        }
    }
    ctx->pc = 0x123CECu;
label_123cec:
    // 0x123cec: 0xc0500ac  jal         func_1402B0
    ctx->pc = 0x123CECu;
    SET_GPR_U32(ctx, 31, 0x123CF4u);
    ctx->pc = 0x123CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123CECu;
    // 0x123cf0: 0x24843810  addiu       $a0, $a0, 0x3810 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402B0u, 0x123CECu, 0x123CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123CF4u;
label_123cf4:
    // 0x123cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x123cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_123cf8:
    // 0x123cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x123CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123CF8u;
        // 0x123cfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123D00u;
}
