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

// Function: sub_00147080
// Address: 0x147080 - 0x1470d0
void sub_00147080_0x147080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147080_0x147080");
#endif

    switch (ctx->pc) {
        case 0x147090u: goto label_147090;
        case 0x1470b8u: goto label_1470b8;
        case 0x1470c0u: goto label_1470c0;
        default: break;
    }

    ctx->pc = 0x147080u;

    // 0x147080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x147080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x147084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x147084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x147088: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x147088u;
    SET_GPR_U32(ctx, 31, 0x147090u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x147088u, 0x147090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147090u;
label_147090:
    // 0x147090: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x147090u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x147094: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x147094u;
    {
        const bool branch_taken_0x147094 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x147094) {
            ctx->pc = 0x1470C4u;
            goto label_1470c4;
        }
    }
    ctx->pc = 0x14709Cu;
    // 0x14709c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x14709cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1470a0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1470a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1470a4: 0x248437f0  addiu       $a0, $a0, 0x37F0
    ctx->pc = 0x1470a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14320));
    // 0x1470a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1470a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1470ac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1470acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1470b0: 0x600008  jr          $v1
    ctx->pc = 0x1470B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1470B8u: goto label_1470b8;
            case 0x1470C0u: goto label_1470c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1470B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1470B8u;
label_1470b8:
    // 0x1470b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1470B8u;
    {
        const bool branch_taken_0x1470b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1470BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1470B8u;
        // 0x1470bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1470b8) {
            ctx->pc = 0x1470C4u;
            goto label_1470c4;
        }
    }
    ctx->pc = 0x1470C0u;
label_1470c0:
    // 0x1470c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1470c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1470c4:
    // 0x1470c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1470c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1470c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1470C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1470CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1470C8u;
        // 0x1470cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1470C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1470D0u;
}
