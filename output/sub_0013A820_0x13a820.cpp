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

// Function: sub_0013A820
// Address: 0x13a820 - 0x13a880
void sub_0013A820_0x13a820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A820_0x13a820");
#endif

    switch (ctx->pc) {
        case 0x13a840u: goto label_13a840;
        case 0x13a850u: goto label_13a850;
        case 0x13a858u: goto label_13a858;
        case 0x13a868u: goto label_13a868;
        default: break;
    }

    ctx->pc = 0x13a820u;

    // 0x13a820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13a820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13a824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13a824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13a828: 0x8f8290cc  lw          $v0, -0x6F34($gp)
    ctx->pc = 0x13a828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938828)));
    // 0x13a82c: 0x8f8490d8  lw          $a0, -0x6F28($gp)
    ctx->pc = 0x13a82cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938840)));
    // 0x13a830: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x13A830u;
    {
        const bool branch_taken_0x13a830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x13a830) {
            ctx->pc = 0x13A850u;
            goto label_13a850;
        }
    }
    ctx->pc = 0x13A838u;
    // 0x13a838: 0xc048034  jal         func_1200D0
    ctx->pc = 0x13A838u;
    SET_GPR_U32(ctx, 31, 0x13A840u);
    ctx->pc = 0x13A83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A838u;
    // 0x13a83c: 0xaf8090d4  sw          $zero, -0x6F2C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938836), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x13A838u, 0x13A840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A840u;
label_13a840:
    // 0x13a840: 0xaf8290d8  sw          $v0, -0x6F28($gp)
    ctx->pc = 0x13a840u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938840), GPR_U32(ctx, 2));
    // 0x13a844: 0xaf8090c8  sw          $zero, -0x6F38($gp)
    ctx->pc = 0x13a844u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938824), GPR_U32(ctx, 0));
    // 0x13a848: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x13A848u;
    {
        const bool branch_taken_0x13a848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A848u;
        // 0x13a84c: 0xaf8090cc  sw          $zero, -0x6F34($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938828), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a848) {
            ctx->pc = 0x13A86Cu;
            goto label_13a86c;
        }
    }
    ctx->pc = 0x13A850u;
label_13a850:
    // 0x13a850: 0xc048034  jal         func_1200D0
    ctx->pc = 0x13A850u;
    SET_GPR_U32(ctx, 31, 0x13A858u);
    ctx->pc = 0x13A854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A850u;
    // 0x13a854: 0xaf8090d4  sw          $zero, -0x6F2C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938836), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x13A850u, 0x13A858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A858u;
label_13a858:
    // 0x13a858: 0x8f8490cc  lw          $a0, -0x6F34($gp)
    ctx->pc = 0x13a858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938828)));
    // 0x13a85c: 0xaf8290d8  sw          $v0, -0x6F28($gp)
    ctx->pc = 0x13a85cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938840), GPR_U32(ctx, 2));
    // 0x13a860: 0xc048034  jal         func_1200D0
    ctx->pc = 0x13A860u;
    SET_GPR_U32(ctx, 31, 0x13A868u);
    ctx->pc = 0x13A864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A860u;
    // 0x13a864: 0xaf8090c8  sw          $zero, -0x6F38($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938824), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x13A860u, 0x13A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A868u;
label_13a868:
    // 0x13a868: 0xaf8290cc  sw          $v0, -0x6F34($gp)
    ctx->pc = 0x13a868u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938828), GPR_U32(ctx, 2));
label_13a86c:
    // 0x13a86c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13a86cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a870: 0x3e00008  jr          $ra
    ctx->pc = 0x13A870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A870u;
        // 0x13a874: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A878u;
    // 0x13a878: 0x0  nop
    ctx->pc = 0x13a878u;
    // NOP
    // 0x13a87c: 0x0  nop
    ctx->pc = 0x13a87cu;
    // NOP
    ctx->pc = 0x13a880u;
}
