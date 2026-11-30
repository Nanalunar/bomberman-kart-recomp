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

// Function: sub_00123380
// Address: 0x123380 - 0x1233e0
void sub_00123380_0x123380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123380_0x123380");
#endif

    switch (ctx->pc) {
        case 0x1233acu: goto label_1233ac;
        case 0x1233b8u: goto label_1233b8;
        case 0x1233c0u: goto label_1233c0;
        case 0x1233c8u: goto label_1233c8;
        default: break;
    }

    ctx->pc = 0x123380u;

    // 0x123380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x123380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x123384: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x123388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12338c: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x12338cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x123390: 0x8c23fa88  lw          $v1, -0x578($at)
    ctx->pc = 0x123390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294965896)));
    // 0x123394: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x123394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x123398: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x123398u;
    {
        const bool branch_taken_0x123398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123398u;
        // 0x12339c: 0x3401f31c  ori         $at, $zero, 0xF31C (Delay Slot)
        SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62236);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123398) {
            ctx->pc = 0x1233C0u;
            goto label_1233c0;
        }
    }
    ctx->pc = 0x1233A0u;
    // 0x1233a0: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1233a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1233a4: 0xc051008  jal         func_144020
    ctx->pc = 0x1233A4u;
    SET_GPR_U32(ctx, 31, 0x1233ACu);
    ctx->pc = 0x1233A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1233A4u;
    // 0x1233a8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1233A4u, 0x1233ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1233ACu;
label_1233ac:
    // 0x1233ac: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1233acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1233b0: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x1233B0u;
    SET_GPR_U32(ctx, 31, 0x1233B8u);
    ctx->pc = 0x1233B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1233B0u;
    // 0x1233b4: 0x248433e0  addiu       $a0, $a0, 0x33E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x1233B0u, 0x1233B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1233B8u;
label_1233b8:
    // 0x1233b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1233B8u;
    {
        const bool branch_taken_0x1233b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1233BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1233B8u;
        // 0x1233bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1233b8) {
            ctx->pc = 0x1233CCu;
            goto label_1233cc;
        }
    }
    ctx->pc = 0x1233C0u;
label_1233c0:
    // 0x1233c0: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x1233C0u;
    SET_GPR_U32(ctx, 31, 0x1233C8u);
    ctx->pc = 0x1233C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1233C0u;
    // 0x1233c4: 0x812021  addu        $a0, $a0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x1233C0u, 0x1233C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1233C8u;
label_1233c8:
    // 0x1233c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1233c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1233cc:
    // 0x1233cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1233CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1233D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1233CCu;
        // 0x1233d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1233CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1233D4u;
    // 0x1233d4: 0x0  nop
    ctx->pc = 0x1233d4u;
    // NOP
    // 0x1233d8: 0x0  nop
    ctx->pc = 0x1233d8u;
    // NOP
    // 0x1233dc: 0x0  nop
    ctx->pc = 0x1233dcu;
    // NOP
    ctx->pc = 0x1233e0u;
}
