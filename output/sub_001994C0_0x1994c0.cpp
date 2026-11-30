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

// Function: sub_001994C0
// Address: 0x1994c0 - 0x199580
void sub_001994C0_0x1994c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001994C0_0x1994c0");
#endif

    switch (ctx->pc) {
        case 0x1994d8u: goto label_1994d8;
        case 0x1994e4u: goto label_1994e4;
        case 0x1994f4u: goto label_1994f4;
        case 0x199528u: goto label_199528;
        case 0x199534u: goto label_199534;
        case 0x199568u: goto label_199568;
        default: break;
    }

    ctx->pc = 0x1994c0u;

    // 0x1994c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1994c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1994c4: 0x3c04009b  lui         $a0, 0x9B
    ctx->pc = 0x1994c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)155 << 16));
    // 0x1994c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1994c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1994cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1994ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1994d0: 0xc059914  jal         func_166450
    ctx->pc = 0x1994D0u;
    SET_GPR_U32(ctx, 31, 0x1994D8u);
    ctx->pc = 0x1994D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1994D0u;
    // 0x1994d4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1994D0u, 0x1994D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1994D8u;
label_1994d8:
    // 0x1994d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1994d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1994dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1994DCu;
    {
        const bool branch_taken_0x1994dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1994E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1994DCu;
        // 0x1994e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1994dc) {
            ctx->pc = 0x199504u;
            goto label_199504;
        }
    }
    ctx->pc = 0x1994E4u;
label_1994e4:
    // 0x1994e4: 0x24420990  addiu       $v0, $v0, 0x990
    ctx->pc = 0x1994e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2448));
    // 0x1994e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1994e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1994ec: 0xc059914  jal         func_166450
    ctx->pc = 0x1994ECu;
    SET_GPR_U32(ctx, 31, 0x1994F4u);
    ctx->pc = 0x1994F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1994ECu;
    // 0x1994f0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1994ECu, 0x1994F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1994F4u;
label_1994f4:
    // 0x1994f4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1994f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1994f8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1994f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1994fc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1994fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x199500: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x199500u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_199504:
    // 0x199504: 0x0  nop
    ctx->pc = 0x199504u;
    // NOP
    // 0x199508: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x199508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19950c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19950cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x199510: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x199510u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x199514: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x199514u;
    {
        const bool branch_taken_0x199514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x199518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199514u;
        // 0x199518: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199514) {
            ctx->pc = 0x1994E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1994e4;
        }
    }
    ctx->pc = 0x19951Cu;
    // 0x19951c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19951cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199520: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x199520u;
    {
        const bool branch_taken_0x199520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199520u;
        // 0x199524: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199520) {
            ctx->pc = 0x199544u;
            goto label_199544;
        }
    }
    ctx->pc = 0x199528u;
label_199528:
    // 0x199528: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x199528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x19952c: 0xc059914  jal         func_166450
    ctx->pc = 0x19952Cu;
    SET_GPR_U32(ctx, 31, 0x199534u);
    ctx->pc = 0x199530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19952Cu;
    // 0x199530: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x19952Cu, 0x199534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199534u;
label_199534:
    // 0x199534: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x199534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x199538: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x199538u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19953c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x19953cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x199540: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x199540u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_199544:
    // 0x199544: 0x0  nop
    ctx->pc = 0x199544u;
    // NOP
    // 0x199548: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x199548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19954c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19954cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x199550: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x199550u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x199554: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x199554u;
    {
        const bool branch_taken_0x199554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x199558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199554u;
        // 0x199558: 0x27828288  addiu       $v0, $gp, -0x7D78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199554) {
            ctx->pc = 0x199528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199528;
        }
    }
    ctx->pc = 0x19955Cu;
    // 0x19955c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19955cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x199560: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x199560u;
    SET_GPR_U32(ctx, 31, 0x199568u);
    ctx->pc = 0x199564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199560u;
    // 0x199564: 0x24849580  addiu       $a0, $a0, -0x6A80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x199560u, 0x199568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199568u;
label_199568:
    // 0x199568: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x199568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19956c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19956cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199570: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x199570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199574: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x199574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199578: 0x3e00008  jr          $ra
    ctx->pc = 0x199578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199578u;
        // 0x19957c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199580u;
}
