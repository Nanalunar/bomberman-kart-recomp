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

// Function: sub_001054A8
// Address: 0x1054a8 - 0x105530
void sub_001054A8_0x1054a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001054A8_0x1054a8");
#endif

    switch (ctx->pc) {
        case 0x1054c0u: goto label_1054c0;
        case 0x1054c8u: goto label_1054c8;
        case 0x1054e8u: goto label_1054e8;
        case 0x1054fcu: goto label_1054fc;
        case 0x105504u: goto label_105504;
        case 0x105518u: goto label_105518;
        default: break;
    }

    ctx->pc = 0x1054a8u;

    // 0x1054a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1054a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1054ac: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1054acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1054b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1054b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1054b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1054b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1054b8: 0xc041512  jal         func_105448
    ctx->pc = 0x1054B8u;
    SET_GPR_U32(ctx, 31, 0x1054C0u);
    ctx->pc = 0x1054BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1054B8u;
    // 0x1054bc: 0x3c110025  lui         $s1, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)37 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105448u, 0x1054B8u, 0x1054C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1054C0u;
label_1054c0:
    // 0x1054c0: 0xc040738  jal         func_101CE0
    ctx->pc = 0x1054C0u;
    SET_GPR_U32(ctx, 31, 0x1054C8u);
    ctx->pc = 0x1054C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1054C0u;
    // 0x1054c4: 0x8e245fc0  lw          $a0, 0x5FC0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x1054C0u, 0x1054C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1054C8u;
label_1054c8:
    // 0x1054c8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1054c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1054cc: 0x24709cc0  addiu       $s0, $v1, -0x6340
    ctx->pc = 0x1054ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941888));
    // 0x1054d0: 0x26030200  addiu       $v1, $s0, 0x200
    ctx->pc = 0x1054d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x1054d4: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x1054d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1054d8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1054D8u;
    {
        const bool branch_taken_0x1054d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1054DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1054D8u;
        // 0x1054dc: 0x3c051000  lui         $a1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1054d8) {
            ctx->pc = 0x105510u;
            goto label_105510;
        }
    }
    ctx->pc = 0x1054E0u;
    // 0x1054e0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1054e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1054e4: 0x0  nop
    ctx->pc = 0x1054e4u;
    // NOP
label_1054e8:
    // 0x1054e8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1054E8u;
    {
        const bool branch_taken_0x1054e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1054e8) {
            ctx->pc = 0x1054ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1054E8u;
            // 0x1054ec: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x105504u;
            goto label_105504;
        }
    }
    ctx->pc = 0x1054F0u;
    // 0x1054f0: 0x8e245fc0  lw          $a0, 0x5FC0($s1)
    ctx->pc = 0x1054f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24512)));
    // 0x1054f4: 0xc040730  jal         func_101CC0
    ctx->pc = 0x1054F4u;
    SET_GPR_U32(ctx, 31, 0x1054FCu);
    ctx->pc = 0x1054F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1054F4u;
    // 0x1054f8: 0xae050004  sw          $a1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x1054F4u, 0x1054FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1054FCu;
label_1054fc:
    // 0x1054fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1054FCu;
    {
        const bool branch_taken_0x1054fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1054FCu;
        // 0x105500: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1054fc) {
            ctx->pc = 0x10551Cu;
            goto label_10551c;
        }
    }
    ctx->pc = 0x105504u;
label_105504:
    // 0x105504: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x105504u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x105508: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x105508u;
    {
        const bool branch_taken_0x105508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x105508) {
            ctx->pc = 0x10550Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105508u;
            // 0x10550c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1054E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1054e8;
        }
    }
    ctx->pc = 0x105510u;
label_105510:
    // 0x105510: 0xc040730  jal         func_101CC0
    ctx->pc = 0x105510u;
    SET_GPR_U32(ctx, 31, 0x105518u);
    ctx->pc = 0x105514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105510u;
    // 0x105514: 0x8e245fc0  lw          $a0, 0x5FC0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24512)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x105510u, 0x105518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105518u;
label_105518:
    // 0x105518: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x105518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10551c:
    // 0x10551c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10551cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x105520: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x105520u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105524: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105524u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105528: 0x3e00008  jr          $ra
    ctx->pc = 0x105528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105528u;
        // 0x10552c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105530u;
}
