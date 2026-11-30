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

// Function: sub_00202590
// Address: 0x202590 - 0x2025f0
void sub_00202590_0x202590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202590_0x202590");
#endif

    switch (ctx->pc) {
        case 0x2025a0u: goto label_2025a0;
        case 0x2025b0u: goto label_2025b0;
        case 0x2025c0u: goto label_2025c0;
        case 0x2025d4u: goto label_2025d4;
        case 0x2025dcu: goto label_2025dc;
        case 0x2025e4u: goto label_2025e4;
        default: break;
    }

    ctx->pc = 0x202590u;

    // 0x202590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x202590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x202594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x202594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x202598: 0xc080af8  jal         func_202BE0
    ctx->pc = 0x202598u;
    SET_GPR_U32(ctx, 31, 0x2025A0u);
    ctx->pc = 0x202BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202BE0u, 0x202598u, 0x2025A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2025A0u;
label_2025a0:
    // 0x2025a0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2025A0u;
    {
        const bool branch_taken_0x2025a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2025a0) {
            ctx->pc = 0x2025E4u;
            goto label_2025e4;
        }
    }
    ctx->pc = 0x2025A8u;
    // 0x2025a8: 0xc080afc  jal         func_202BF0
    ctx->pc = 0x2025A8u;
    SET_GPR_U32(ctx, 31, 0x2025B0u);
    ctx->pc = 0x202BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202BF0u, 0x2025A8u, 0x2025B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2025B0u;
label_2025b0:
    // 0x2025b0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2025B0u;
    {
        const bool branch_taken_0x2025b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2025B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2025B0u;
        // 0x2025b4: 0x3c040020  lui         $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2025b0) {
            ctx->pc = 0x2025DCu;
            goto label_2025dc;
        }
    }
    ctx->pc = 0x2025B8u;
    // 0x2025b8: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x2025B8u;
    SET_GPR_U32(ctx, 31, 0x2025C0u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x2025B8u, 0x2025C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2025C0u;
label_2025c0:
    // 0x2025c0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x2025c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x2025c4: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x2025c4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x2025c8: 0x9022f1b6  lbu         $v0, -0xE4A($at)
    ctx->pc = 0x2025c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963638)));
    // 0x2025cc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x2025CCu;
    SET_GPR_U32(ctx, 31, 0x2025D4u);
    ctx->pc = 0x2025D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2025CCu;
    // 0x2025d0: 0xaf828ee4  sw          $v0, -0x711C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938340), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x2025CCu, 0x2025D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2025D4u;
label_2025d4:
    // 0x2025d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2025D4u;
    {
        const bool branch_taken_0x2025d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2025D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2025D4u;
        // 0x2025d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2025d4) {
            ctx->pc = 0x2025E8u;
            goto label_2025e8;
        }
    }
    ctx->pc = 0x2025DCu;
label_2025dc:
    // 0x2025dc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x2025DCu;
    SET_GPR_U32(ctx, 31, 0x2025E4u);
    ctx->pc = 0x2025E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2025DCu;
    // 0x2025e0: 0x24842540  addiu       $a0, $a0, 0x2540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x2025DCu, 0x2025E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2025E4u;
label_2025e4:
    // 0x2025e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2025e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2025e8:
    // 0x2025e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2025E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2025ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2025E8u;
        // 0x2025ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2025E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2025F0u;
}
