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

// Function: sub_001714E0
// Address: 0x1714e0 - 0x1715b0
void sub_001714E0_0x1714e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001714E0_0x1714e0");
#endif

    switch (ctx->pc) {
        case 0x17151cu: goto label_17151c;
        case 0x171524u: goto label_171524;
        case 0x171548u: goto label_171548;
        case 0x171568u: goto label_171568;
        case 0x17158cu: goto label_17158c;
        default: break;
    }

    ctx->pc = 0x1714e0u;

    // 0x1714e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1714e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1714e4: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1714E4u;
    {
        const bool branch_taken_0x1714e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1714E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714E4u;
        // 0x1714e8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1714e4) {
            ctx->pc = 0x171528u;
            goto label_171528;
        }
    }
    ctx->pc = 0x1714ECu;
    // 0x1714ec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1714ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1714f0: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1714F0u;
    {
        const bool branch_taken_0x1714f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1714F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1714F0u;
        // 0x1714f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1714f0) {
            ctx->pc = 0x171524u;
            goto label_171524;
        }
    }
    ctx->pc = 0x1714F8u;
    // 0x1714f8: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1714F8u;
    {
        const bool branch_taken_0x1714f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1714f8) {
            ctx->pc = 0x171524u;
            goto label_171524;
        }
    }
    ctx->pc = 0x171500u;
    // 0x171500: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x171500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x171504: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x171504u;
    {
        const bool branch_taken_0x171504 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x171504) {
            ctx->pc = 0x171524u;
            goto label_171524;
        }
    }
    ctx->pc = 0x17150Cu;
    // 0x17150c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17150Cu;
    {
        const bool branch_taken_0x17150c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x171510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17150Cu;
        // 0x171510: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17150c) {
            ctx->pc = 0x17151Cu;
            goto label_17151c;
        }
    }
    ctx->pc = 0x171514u;
    // 0x171514: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x171514u;
    {
        const bool branch_taken_0x171514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171514u;
        // 0x171518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171514) {
            ctx->pc = 0x1715A0u;
            goto label_1715a0;
        }
    }
    ctx->pc = 0x17151Cu;
label_17151c:
    // 0x17151c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x17151Cu;
    {
        const bool branch_taken_0x17151c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17151Cu;
        // 0x171520: 0x8c22dddc  lw          $v0, -0x2224($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294958556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17151c) {
            ctx->pc = 0x1715A0u;
            goto label_1715a0;
        }
    }
    ctx->pc = 0x171524u;
label_171524:
    // 0x171524: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x171524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_171528:
    // 0x171528: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x171528u;
    {
        const bool branch_taken_0x171528 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x17152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171528u;
        // 0x17152c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171528) {
            ctx->pc = 0x171548u;
            goto label_171548;
        }
    }
    ctx->pc = 0x171530u;
    // 0x171530: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x171530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x171534: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x171534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x171538: 0x2442ddf0  addiu       $v0, $v0, -0x2210
    ctx->pc = 0x171538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958576));
    // 0x17153c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17153cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x171540: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x171540u;
    {
        const bool branch_taken_0x171540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171540u;
        // 0x171544: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171540) {
            ctx->pc = 0x1715A0u;
            goto label_1715a0;
        }
    }
    ctx->pc = 0x171548u;
label_171548:
    // 0x171548: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x171548u;
    {
        const bool branch_taken_0x171548 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x171548) {
            ctx->pc = 0x171568u;
            goto label_171568;
        }
    }
    ctx->pc = 0x171550u;
    // 0x171550: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x171550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x171554: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x171554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x171558: 0x2442de10  addiu       $v0, $v0, -0x21F0
    ctx->pc = 0x171558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958608));
    // 0x17155c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17155cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x171560: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x171560u;
    {
        const bool branch_taken_0x171560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171560u;
        // 0x171564: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171560) {
            ctx->pc = 0x1715A0u;
            goto label_1715a0;
        }
    }
    ctx->pc = 0x171568u;
label_171568:
    // 0x171568: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x171568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17156c: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17156Cu;
    {
        const bool branch_taken_0x17156c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x171570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17156Cu;
        // 0x171570: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17156c) {
            ctx->pc = 0x17158Cu;
            goto label_17158c;
        }
    }
    ctx->pc = 0x171574u;
    // 0x171574: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x171574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x171578: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x171578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x17157c: 0x2442de30  addiu       $v0, $v0, -0x21D0
    ctx->pc = 0x17157cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958640));
    // 0x171580: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x171580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x171584: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x171584u;
    {
        const bool branch_taken_0x171584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171584u;
        // 0x171588: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171584) {
            ctx->pc = 0x1715A0u;
            goto label_1715a0;
        }
    }
    ctx->pc = 0x17158Cu;
label_17158c:
    // 0x17158c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x17158cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x171590: 0x2442dda0  addiu       $v0, $v0, -0x2260
    ctx->pc = 0x171590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958496));
    // 0x171594: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x171594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x171598: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x171598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17159c: 0x0  nop
    ctx->pc = 0x17159cu;
    // NOP
label_1715a0:
    // 0x1715a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1715A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1715A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1715A8u;
    // 0x1715a8: 0x0  nop
    ctx->pc = 0x1715a8u;
    // NOP
    // 0x1715ac: 0x0  nop
    ctx->pc = 0x1715acu;
    // NOP
    ctx->pc = 0x1715b0u;
}
