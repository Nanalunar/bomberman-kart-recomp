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

// Function: sub_00103520
// Address: 0x103520 - 0x1035b0
void sub_00103520_0x103520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103520_0x103520");
#endif

    switch (ctx->pc) {
        case 0x103544u: goto label_103544;
        case 0x103554u: goto label_103554;
        case 0x103598u: goto label_103598;
        default: break;
    }

    ctx->pc = 0x103520u;

    // 0x103520: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x103520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103524: 0x51078  dsll        $v0, $a1, 1
    ctx->pc = 0x103524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << 1);
    // 0x103528: 0x2357e  dsrl32      $a2, $v0, 21
    ctx->pc = 0x103528u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 21));
    // 0x10352c: 0x64c6fbcd  daddiu      $a2, $a2, -0x433
    ctx->pc = 0x10352cu;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)4294966221);
    // 0x103530: 0x28c2ffcb  slti        $v0, $a2, -0x35
    ctx->pc = 0x103530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967243) ? 1 : 0);
    // 0x103534: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x103534u;
    {
        const bool branch_taken_0x103534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x103538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103534u;
        // 0x103538: 0x28c2000d  slti        $v0, $a2, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x103534) {
            ctx->pc = 0x103544u;
            goto label_103544;
        }
    }
    ctx->pc = 0x10353Cu;
    // 0x10353c: 0x3e00008  jr          $ra
    ctx->pc = 0x10353Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10353Cu;
        // 0x103540: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10353Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103544u;
label_103544:
    // 0x103544: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x103544u;
    {
        const bool branch_taken_0x103544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x103548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103544u;
        // 0x103548: 0x51338  dsll        $v0, $a1, 12 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << 12);
        ctx->in_delay_slot = false;
        if (branch_taken_0x103544) {
            ctx->pc = 0x103554u;
            goto label_103554;
        }
    }
    ctx->pc = 0x10354Cu;
    // 0x10354c: 0x3e00008  jr          $ra
    ctx->pc = 0x10354Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10354Cu;
        // 0x103550: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10354Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103554u;
label_103554:
    // 0x103554: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x103554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x103558: 0x3197c  dsll32      $v1, $v1, 5
    ctx->pc = 0x103558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 5));
    // 0x10355c: 0x22b3a  dsrl        $a1, $v0, 12
    ctx->pc = 0x10355cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> 12);
    // 0x103560: 0x4c1000d  bgez        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x103560u;
    {
        const bool branch_taken_0x103560 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x103564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103560u;
        // 0x103564: 0xa32825  or          $a1, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103560) {
            ctx->pc = 0x103598u;
            goto label_103598;
        }
    }
    ctx->pc = 0x103568u;
    // 0x103568: 0x6302f  dsubu       $a2, $zero, $a2
    ctx->pc = 0x103568u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) - GPR_U64(ctx, 6));
    // 0x10356c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x10356cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x103570: 0x64c3fffe  daddiu      $v1, $a2, -0x2
    ctx->pc = 0x103570u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)4294967294);
    // 0x103574: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x103574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x103578: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x103578u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x10357c: 0x652816  dsrlv       $a1, $a1, $v1
    ctx->pc = 0x10357cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (GPR_U32(ctx, 3) & 0x3F));
    // 0x103580: 0x30a40003  andi        $a0, $a1, 0x3
    ctx->pc = 0x103580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x103584: 0x54820007  bnel        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x103584u;
    {
        const bool branch_taken_0x103584 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x103584) {
            ctx->pc = 0x103588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x103584u;
            // 0x103588: 0x528ba  dsrl        $a1, $a1, 2 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1035A4u;
            goto label_1035a4;
        }
    }
    ctx->pc = 0x10358Cu;
    // 0x10358c: 0x510ba  dsrl        $v0, $a1, 2
    ctx->pc = 0x10358cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) >> 2);
    // 0x103590: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x103590u;
    {
        const bool branch_taken_0x103590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103590u;
        // 0x103594: 0x64450001  daddiu      $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x103590) {
            ctx->pc = 0x1035A4u;
            goto label_1035a4;
        }
    }
    ctx->pc = 0x103598u;
label_103598:
    // 0x103598: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x103598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x10359c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x10359cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1035a0: 0x452814  dsllv       $a1, $a1, $v0
    ctx->pc = 0x1035a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (GPR_U32(ctx, 2) & 0x3F));
label_1035a4:
    // 0x1035a4: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x1035a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1035a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1035A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1035ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1035A8u;
        // 0x1035ac: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1035A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1035B0u;
}
