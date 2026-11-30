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

// Function: sub_00133540
// Address: 0x133540 - 0x133660
void sub_00133540_0x133540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133540_0x133540");
#endif

    switch (ctx->pc) {
        case 0x13355cu: goto label_13355c;
        case 0x133590u: goto label_133590;
        case 0x13359cu: goto label_13359c;
        case 0x1335b0u: goto label_1335b0;
        case 0x1335b8u: goto label_1335b8;
        case 0x1335c0u: goto label_1335c0;
        case 0x1335f0u: goto label_1335f0;
        case 0x1335fcu: goto label_1335fc;
        case 0x133610u: goto label_133610;
        case 0x133618u: goto label_133618;
        case 0x133620u: goto label_133620;
        case 0x133634u: goto label_133634;
        case 0x13363cu: goto label_13363c;
        default: break;
    }

    ctx->pc = 0x133540u;

    // 0x133540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x133540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x133544: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x133544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x133548: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x133548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13354c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13354cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x133550: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x133550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133554: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x133554u;
    SET_GPR_U32(ctx, 31, 0x13355Cu);
    ctx->pc = 0x133558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133554u;
    // 0x133558: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x133554u, 0x13355Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13355Cu;
label_13355c:
    // 0x13355c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x13355cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x133560: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x133560u;
    {
        const bool branch_taken_0x133560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133560u;
        // 0x133564: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133560) {
            ctx->pc = 0x1335B8u;
            goto label_1335b8;
        }
    }
    ctx->pc = 0x133568u;
    // 0x133568: 0x26220005  addiu       $v0, $s1, 0x5
    ctx->pc = 0x133568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 5));
    // 0x13356c: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x13356cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x133570: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x133570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x133574: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x133574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x133578: 0x24843370  addiu       $a0, $a0, 0x3370
    ctx->pc = 0x133578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13168));
    // 0x13357c: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x13357cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x133580: 0x24a53450  addiu       $a1, $a1, 0x3450
    ctx->pc = 0x133580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13392));
    // 0x133584: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x133584u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133588: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x133588u;
    SET_GPR_U32(ctx, 31, 0x133590u);
    ctx->pc = 0x13358Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133588u;
    // 0x13358c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x133588u, 0x133590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133590u;
label_133590:
    // 0x133590: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x133590u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x133594: 0xc0500c4  jal         func_140310
    ctx->pc = 0x133594u;
    SET_GPR_U32(ctx, 31, 0x13359Cu);
    ctx->pc = 0x133598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133594u;
    // 0x133598: 0x24041970  addiu       $a0, $zero, 0x1970 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x133594u, 0x13359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13359Cu;
label_13359c:
    // 0x13359c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13359cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1335a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1335a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1335a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1335a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1335a8: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x1335A8u;
    SET_GPR_U32(ctx, 31, 0x1335B0u);
    ctx->pc = 0x1335ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1335A8u;
    // 0x1335ac: 0x24061970  addiu       $a2, $zero, 0x1970 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x1335A8u, 0x1335B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1335B0u;
label_1335b0:
    // 0x1335b0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1335B0u;
    {
        const bool branch_taken_0x1335b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1335B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1335B0u;
        // 0x1335b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1335b0) {
            ctx->pc = 0x133640u;
            goto label_133640;
        }
    }
    ctx->pc = 0x1335B8u;
label_1335b8:
    // 0x1335b8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1335B8u;
    SET_GPR_U32(ctx, 31, 0x1335C0u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1335B8u, 0x1335C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1335C0u;
label_1335c0:
    // 0x1335c0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1335c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1335c4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1335C4u;
    {
        const bool branch_taken_0x1335c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1335C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1335C4u;
        // 0x1335c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1335c4) {
            ctx->pc = 0x133618u;
            goto label_133618;
        }
    }
    ctx->pc = 0x1335CCu;
    // 0x1335cc: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x1335ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x1335d0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1335d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1335d4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1335d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1335d8: 0x24843370  addiu       $a0, $a0, 0x3370
    ctx->pc = 0x1335d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13168));
    // 0x1335dc: 0x24a53450  addiu       $a1, $a1, 0x3450
    ctx->pc = 0x1335dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13392));
    // 0x1335e0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1335e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1335e4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1335e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1335e8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1335E8u;
    SET_GPR_U32(ctx, 31, 0x1335F0u);
    ctx->pc = 0x1335ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1335E8u;
    // 0x1335ec: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1335E8u, 0x1335F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1335F0u;
label_1335f0:
    // 0x1335f0: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x1335f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x1335f4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1335F4u;
    SET_GPR_U32(ctx, 31, 0x1335FCu);
    ctx->pc = 0x1335F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1335F4u;
    // 0x1335f8: 0x24041970  addiu       $a0, $zero, 0x1970 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1335F4u, 0x1335FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1335FCu;
label_1335fc:
    // 0x1335fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1335fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x133600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133604: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133608: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x133608u;
    SET_GPR_U32(ctx, 31, 0x133610u);
    ctx->pc = 0x13360Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133608u;
    // 0x13360c: 0x24061970  addiu       $a2, $zero, 0x1970 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x133608u, 0x133610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133610u;
label_133610:
    // 0x133610: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x133610u;
    {
        const bool branch_taken_0x133610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x133610) {
            ctx->pc = 0x13363Cu;
            goto label_13363c;
        }
    }
    ctx->pc = 0x133618u;
label_133618:
    // 0x133618: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x133618u;
    SET_GPR_U32(ctx, 31, 0x133620u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x133618u, 0x133620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133620u;
label_133620:
    // 0x133620: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x133620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x133624: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x133624u;
    {
        const bool branch_taken_0x133624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133624u;
        // 0x133628: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133624) {
            ctx->pc = 0x13363Cu;
            goto label_13363c;
        }
    }
    ctx->pc = 0x13362Cu;
    // 0x13362c: 0xc04cd98  jal         func_133660
    ctx->pc = 0x13362Cu;
    SET_GPR_U32(ctx, 31, 0x133634u);
    ctx->pc = 0x133660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133660u, 0x13362Cu, 0x133634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133634u;
label_133634:
    // 0x133634: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x133634u;
    {
        const bool branch_taken_0x133634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133634u;
        // 0x133638: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133634) {
            ctx->pc = 0x133644u;
            goto label_133644;
        }
    }
    ctx->pc = 0x13363Cu;
label_13363c:
    // 0x13363c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x13363cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_133640:
    // 0x133640: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x133640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_133644:
    // 0x133644: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x133644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133648: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13364c: 0x3e00008  jr          $ra
    ctx->pc = 0x13364Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13364Cu;
        // 0x133650: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13364Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133654u;
    // 0x133654: 0x0  nop
    ctx->pc = 0x133654u;
    // NOP
    // 0x133658: 0x0  nop
    ctx->pc = 0x133658u;
    // NOP
    // 0x13365c: 0x0  nop
    ctx->pc = 0x13365cu;
    // NOP
    ctx->pc = 0x133660u;
}
