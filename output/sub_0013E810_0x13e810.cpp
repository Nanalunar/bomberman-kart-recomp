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

// Function: sub_0013E810
// Address: 0x13e810 - 0x13e950
void sub_0013E810_0x13e810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E810_0x13e810");
#endif

    switch (ctx->pc) {
        case 0x13e824u: goto label_13e824;
        case 0x13e834u: goto label_13e834;
        case 0x13e85cu: goto label_13e85c;
        case 0x13e864u: goto label_13e864;
        case 0x13e870u: goto label_13e870;
        case 0x13e878u: goto label_13e878;
        case 0x13e884u: goto label_13e884;
        case 0x13e890u: goto label_13e890;
        case 0x13e898u: goto label_13e898;
        case 0x13e8a0u: goto label_13e8a0;
        case 0x13e8b4u: goto label_13e8b4;
        case 0x13e8bcu: goto label_13e8bc;
        case 0x13e8c4u: goto label_13e8c4;
        case 0x13e8d0u: goto label_13e8d0;
        case 0x13e8d8u: goto label_13e8d8;
        case 0x13e8e0u: goto label_13e8e0;
        case 0x13e8ecu: goto label_13e8ec;
        case 0x13e8f4u: goto label_13e8f4;
        case 0x13e8fcu: goto label_13e8fc;
        case 0x13e908u: goto label_13e908;
        case 0x13e910u: goto label_13e910;
        case 0x13e918u: goto label_13e918;
        case 0x13e924u: goto label_13e924;
        case 0x13e92cu: goto label_13e92c;
        case 0x13e934u: goto label_13e934;
        case 0x13e940u: goto label_13e940;
        default: break;
    }

    ctx->pc = 0x13e810u;

    // 0x13e810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e814: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e818: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e81c: 0xc05d868  jal         func_1761A0
    ctx->pc = 0x13E81Cu;
    SET_GPR_U32(ctx, 31, 0x13E824u);
    ctx->pc = 0x13E820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E81Cu;
    // 0x13e820: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1761A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1761A0u, 0x13E81Cu, 0x13E824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E824u;
label_13e824:
    // 0x13e824: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x13E824u;
    {
        const bool branch_taken_0x13e824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e824) {
            ctx->pc = 0x13E940u;
            goto label_13e940;
        }
    }
    ctx->pc = 0x13E82Cu;
    // 0x13e82c: 0xc05d884  jal         func_176210
    ctx->pc = 0x13E82Cu;
    SET_GPR_U32(ctx, 31, 0x13E834u);
    ctx->pc = 0x176210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176210u, 0x13E82Cu, 0x13E834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E834u;
label_13e834:
    // 0x13e834: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x13e834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x13e838: 0x2c610007  sltiu       $at, $v1, 0x7
    ctx->pc = 0x13e838u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x13e83c: 0x10200040  beqz        $at, . + 4 + (0x40 << 2)
    ctx->pc = 0x13E83Cu;
    {
        const bool branch_taken_0x13e83c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E83Cu;
        // 0x13e840: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e83c) {
            ctx->pc = 0x13E940u;
            goto label_13e940;
        }
    }
    ctx->pc = 0x13E844u;
    // 0x13e844: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13e844u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13e848: 0x248427c0  addiu       $a0, $a0, 0x27C0
    ctx->pc = 0x13e848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10176));
    // 0x13e84c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e850: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13e850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13e854: 0x600008  jr          $v1
    ctx->pc = 0x13E854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x13E85Cu: goto label_13e85c;
            case 0x13E878u: goto label_13e878;
            case 0x13E898u: goto label_13e898;
            case 0x13E8D8u: goto label_13e8d8;
            case 0x13E8F4u: goto label_13e8f4;
            case 0x13E910u: goto label_13e910;
            case 0x13E92Cu: goto label_13e92c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E854u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x13E85Cu;
label_13e85c:
    // 0x13e85c: 0xc04f7ac  jal         func_13DEB0
    ctx->pc = 0x13E85Cu;
    SET_GPR_U32(ctx, 31, 0x13E864u);
    ctx->pc = 0x13E860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E85Cu;
    // 0x13e860: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DEB0u, 0x13E85Cu, 0x13E864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E864u;
label_13e864:
    // 0x13e864: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e868: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x13E868u;
    SET_GPR_U32(ctx, 31, 0x13E870u);
    ctx->pc = 0x13E86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E868u;
    // 0x13e86c: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x13E868u, 0x13E870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E870u;
label_13e870:
    // 0x13e870: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x13E870u;
    {
        const bool branch_taken_0x13e870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E870u;
        // 0x13e874: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e870) {
            ctx->pc = 0x13E944u;
            goto label_13e944;
        }
    }
    ctx->pc = 0x13E878u;
label_13e878:
    // 0x13e878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13e878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e87c: 0xc04f7ec  jal         func_13DFB0
    ctx->pc = 0x13E87Cu;
    SET_GPR_U32(ctx, 31, 0x13E884u);
    ctx->pc = 0x13E880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E87Cu;
    // 0x13e880: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFB0u, 0x13E87Cu, 0x13E884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E884u;
label_13e884:
    // 0x13e884: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e884u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e888: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x13E888u;
    SET_GPR_U32(ctx, 31, 0x13E890u);
    ctx->pc = 0x13E88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E888u;
    // 0x13e88c: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x13E888u, 0x13E890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E890u;
label_13e890:
    // 0x13e890: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x13E890u;
    {
        const bool branch_taken_0x13e890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e890) {
            ctx->pc = 0x13E940u;
            goto label_13e940;
        }
    }
    ctx->pc = 0x13E898u;
label_13e898:
    // 0x13e898: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13E898u;
    SET_GPR_U32(ctx, 31, 0x13E8A0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13E898u, 0x13E8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E8A0u;
label_13e8a0:
    // 0x13e8a0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x13e8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13e8a4: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13E8A4u;
    {
        const bool branch_taken_0x13e8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13E8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E8A4u;
        // 0x13e8a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e8a4) {
            ctx->pc = 0x13E8BCu;
            goto label_13e8bc;
        }
    }
    ctx->pc = 0x13E8ACu;
    // 0x13e8ac: 0xc04f818  jal         func_13E060
    ctx->pc = 0x13E8ACu;
    SET_GPR_U32(ctx, 31, 0x13E8B4u);
    ctx->pc = 0x13E8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E8ACu;
    // 0x13e8b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E060u, 0x13E8ACu, 0x13E8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E8B4u;
label_13e8b4:
    // 0x13e8b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13E8B4u;
    {
        const bool branch_taken_0x13e8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e8b4) {
            ctx->pc = 0x13E8C4u;
            goto label_13e8c4;
        }
    }
    ctx->pc = 0x13E8BCu;
label_13e8bc:
    // 0x13e8bc: 0xc04f824  jal         func_13E090
    ctx->pc = 0x13E8BCu;
    SET_GPR_U32(ctx, 31, 0x13E8C4u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x13E8BCu, 0x13E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E8C4u;
label_13e8c4:
    // 0x13e8c4: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e8c8: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x13E8C8u;
    SET_GPR_U32(ctx, 31, 0x13E8D0u);
    ctx->pc = 0x13E8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E8C8u;
    // 0x13e8cc: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x13E8C8u, 0x13E8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E8D0u;
label_13e8d0:
    // 0x13e8d0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x13E8D0u;
    {
        const bool branch_taken_0x13e8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e8d0) {
            ctx->pc = 0x13E940u;
            goto label_13e940;
        }
    }
    ctx->pc = 0x13E8D8u;
label_13e8d8:
    // 0x13e8d8: 0xc080988  jal         func_202620
    ctx->pc = 0x13E8D8u;
    SET_GPR_U32(ctx, 31, 0x13E8E0u);
    ctx->pc = 0x13E8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E8D8u;
    // 0x13e8dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202620u, 0x13E8D8u, 0x13E8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E8E0u;
label_13e8e0:
    // 0x13e8e0: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e8e4: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x13E8E4u;
    SET_GPR_U32(ctx, 31, 0x13E8ECu);
    ctx->pc = 0x13E8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E8E4u;
    // 0x13e8e8: 0x2484e7d0  addiu       $a0, $a0, -0x1830 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x13E8E4u, 0x13E8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E8ECu;
label_13e8ec:
    // 0x13e8ec: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x13E8ECu;
    {
        const bool branch_taken_0x13e8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e8ec) {
            ctx->pc = 0x13E940u;
            goto label_13e940;
        }
    }
    ctx->pc = 0x13E8F4u;
label_13e8f4:
    // 0x13e8f4: 0xc04f7b8  jal         func_13DEE0
    ctx->pc = 0x13E8F4u;
    SET_GPR_U32(ctx, 31, 0x13E8FCu);
    ctx->pc = 0x13E8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E8F4u;
    // 0x13e8f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DEE0u, 0x13E8F4u, 0x13E8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E8FCu;
label_13e8fc:
    // 0x13e8fc: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e900: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x13E900u;
    SET_GPR_U32(ctx, 31, 0x13E908u);
    ctx->pc = 0x13E904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E900u;
    // 0x13e904: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x13E900u, 0x13E908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E908u;
label_13e908:
    // 0x13e908: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x13E908u;
    {
        const bool branch_taken_0x13e908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e908) {
            ctx->pc = 0x13E940u;
            goto label_13e940;
        }
    }
    ctx->pc = 0x13E910u;
label_13e910:
    // 0x13e910: 0xc04f824  jal         func_13E090
    ctx->pc = 0x13E910u;
    SET_GPR_U32(ctx, 31, 0x13E918u);
    ctx->pc = 0x13E914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E910u;
    // 0x13e914: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x13E910u, 0x13E918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E918u;
label_13e918:
    // 0x13e918: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e918u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e91c: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x13E91Cu;
    SET_GPR_U32(ctx, 31, 0x13E924u);
    ctx->pc = 0x13E920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E91Cu;
    // 0x13e920: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x13E91Cu, 0x13E924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E924u;
label_13e924:
    // 0x13e924: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x13E924u;
    {
        const bool branch_taken_0x13e924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e924) {
            ctx->pc = 0x13E940u;
            goto label_13e940;
        }
    }
    ctx->pc = 0x13E92Cu;
label_13e92c:
    // 0x13e92c: 0xc04f7c8  jal         func_13DF20
    ctx->pc = 0x13E92Cu;
    SET_GPR_U32(ctx, 31, 0x13E934u);
    ctx->pc = 0x13E930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E92Cu;
    // 0x13e930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DF20u, 0x13E92Cu, 0x13E934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E934u;
label_13e934:
    // 0x13e934: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e934u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e938: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x13E938u;
    SET_GPR_U32(ctx, 31, 0x13E940u);
    ctx->pc = 0x13E93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E938u;
    // 0x13e93c: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x13E938u, 0x13E940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E940u;
label_13e940:
    // 0x13e940: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13e944:
    // 0x13e944: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e948: 0x3e00008  jr          $ra
    ctx->pc = 0x13E948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E948u;
        // 0x13e94c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E950u;
}
