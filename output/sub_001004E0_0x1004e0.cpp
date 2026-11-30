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

// Function: sub_001004E0
// Address: 0x1004e0 - 0x100580
void sub_001004E0_0x1004e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001004E0_0x1004e0");
#endif

    switch (ctx->pc) {
        case 0x100504u: goto label_100504;
        case 0x100518u: goto label_100518;
        case 0x100520u: goto label_100520;
        case 0x10053cu: goto label_10053c;
        case 0x100550u: goto label_100550;
        case 0x10055cu: goto label_10055c;
        default: break;
    }

    ctx->pc = 0x1004e0u;

    // 0x1004e0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1004e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x1004e4: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1004e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1004e8: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x1004e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x1004ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1004ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1004f0: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x1004f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x1004f4: 0x24841200  addiu       $a0, $a0, 0x1200
    ctx->pc = 0x1004f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4608));
    // 0x1004f8: 0xffb10110  sd          $s1, 0x110($sp)
    ctx->pc = 0x1004f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 17));
    // 0x1004fc: 0xc041754  jal         func_105D50
    ctx->pc = 0x1004FCu;
    SET_GPR_U32(ctx, 31, 0x100504u);
    ctx->pc = 0x100500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1004FCu;
    // 0x100500: 0xffb00100  sd          $s0, 0x100($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105D50u, 0x1004FCu, 0x100504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100504u;
label_100504:
    // 0x100504: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x100504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100508: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x100508u;
    {
        const bool branch_taken_0x100508 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x10050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100508u;
        // 0x10050c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100508) {
            ctx->pc = 0x100518u;
            goto label_100518;
        }
    }
    ctx->pc = 0x100510u;
    // 0x100510: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x100510u;
    {
        const bool branch_taken_0x100510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x100514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100510u;
        // 0x100514: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100510) {
            ctx->pc = 0x100568u;
            goto label_100568;
        }
    }
    ctx->pc = 0x100518u;
label_100518:
    // 0x100518: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x100518u;
    {
        const bool branch_taken_0x100518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100518u;
        // 0x10051c: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100518) {
            ctx->pc = 0x100524u;
            goto label_100524;
        }
    }
    ctx->pc = 0x100520u;
label_100520:
    // 0x100520: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x100520u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_100524:
    // 0x100524: 0x2e220100  sltiu       $v0, $s1, 0x100
    ctx->pc = 0x100524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x100528: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x100528u;
    {
        const bool branch_taken_0x100528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100528u;
        // 0x10052c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100528) {
            ctx->pc = 0x100548u;
            goto label_100548;
        }
    }
    ctx->pc = 0x100530u;
    // 0x100530: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x100530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100534: 0xc0418e4  jal         func_106390
    ctx->pc = 0x100534u;
    SET_GPR_U32(ctx, 31, 0x10053Cu);
    ctx->pc = 0x100538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100534u;
    // 0x100538: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106390u, 0x100534u, 0x10053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10053Cu;
label_10053c:
    // 0x10053c: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x10053cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x100540: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x100540u;
    {
        const bool branch_taken_0x100540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x100544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100540u;
        // 0x100544: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100540) {
            ctx->pc = 0x100520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100520;
        }
    }
    ctx->pc = 0x100548u;
label_100548:
    // 0x100548: 0xc0417f6  jal         func_105FD8
    ctx->pc = 0x100548u;
    SET_GPR_U32(ctx, 31, 0x100550u);
    ctx->pc = 0x10054Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100548u;
    // 0x10054c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105FD8u, 0x100548u, 0x100550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100550u;
label_100550:
    // 0x100550: 0x2624fff7  addiu       $a0, $s1, -0x9
    ctx->pc = 0x100550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967287));
    // 0x100554: 0xc07e476  jal         func_1F91D8
    ctx->pc = 0x100554u;
    SET_GPR_U32(ctx, 31, 0x10055Cu);
    ctx->pc = 0x100558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100554u;
    // 0x100558: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91D8u, 0x100554u, 0x10055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10055Cu;
label_10055c:
    // 0x10055c: 0x3c030131  lui         $v1, 0x131
    ctx->pc = 0x10055cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)305 << 16));
    // 0x100560: 0x34635670  ori         $v1, $v1, 0x5670
    ctx->pc = 0x100560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)22128);
    // 0x100564: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x100564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_100568:
    // 0x100568: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x100568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10056c: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x10056cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x100570: 0xdfb10110  ld          $s1, 0x110($sp)
    ctx->pc = 0x100570u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x100574: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x100574u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x100578: 0x3e00008  jr          $ra
    ctx->pc = 0x100578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100578u;
        // 0x10057c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x100580u;
}
