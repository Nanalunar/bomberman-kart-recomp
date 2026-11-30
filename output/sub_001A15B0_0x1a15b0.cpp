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

// Function: sub_001A15B0
// Address: 0x1a15b0 - 0x1a1670
void sub_001A15B0_0x1a15b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A15B0_0x1a15b0");
#endif

    switch (ctx->pc) {
        case 0x1a15c8u: goto label_1a15c8;
        case 0x1a15d8u: goto label_1a15d8;
        case 0x1a15f4u: goto label_1a15f4;
        case 0x1a15fcu: goto label_1a15fc;
        case 0x1a160cu: goto label_1a160c;
        case 0x1a1614u: goto label_1a1614;
        case 0x1a1624u: goto label_1a1624;
        case 0x1a162cu: goto label_1a162c;
        case 0x1a1640u: goto label_1a1640;
        case 0x1a1648u: goto label_1a1648;
        case 0x1a1650u: goto label_1a1650;
        default: break;
    }

    ctx->pc = 0x1a15b0u;

    // 0x1a15b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a15b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a15b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a15b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a15b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a15b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a15bc: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1a15bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1a15c0: 0xc067da4  jal         func_19F690
    ctx->pc = 0x1A15C0u;
    SET_GPR_U32(ctx, 31, 0x1A15C8u);
    ctx->pc = 0x1A15C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A15C0u;
    // 0x1a15c4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F690u, 0x1A15C0u, 0x1A15C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A15C8u;
label_1a15c8:
    // 0x1a15c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A15C8u;
    {
        const bool branch_taken_0x1a15c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a15c8) {
            ctx->pc = 0x1A15D8u;
            goto label_1a15d8;
        }
    }
    ctx->pc = 0x1A15D0u;
    // 0x1a15d0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1A15D0u;
    {
        const bool branch_taken_0x1a15d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A15D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15D0u;
        // 0x1a15d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a15d0) {
            ctx->pc = 0x1A1654u;
            goto label_1a1654;
        }
    }
    ctx->pc = 0x1A15D8u;
label_1a15d8:
    // 0x1a15d8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1a15d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a15dc: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1a15dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1a15e0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A15E0u;
    {
        const bool branch_taken_0x1a15e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A15E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15E0u;
        // 0x1a15e4: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a15e0) {
            ctx->pc = 0x1A15FCu;
            goto label_1a15fc;
        }
    }
    ctx->pc = 0x1A15E8u;
    // 0x1a15e8: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a15e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a15ec: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A15ECu;
    SET_GPR_U32(ctx, 31, 0x1A15F4u);
    ctx->pc = 0x1A15F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A15ECu;
    // 0x1a15f0: 0x248408d0  addiu       $a0, $a0, 0x8D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A15ECu, 0x1A15F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A15F4u;
label_1a15f4:
    // 0x1a15f4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1A15F4u;
    {
        const bool branch_taken_0x1a15f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A15F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15F4u;
        // 0x1a15f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a15f4) {
            ctx->pc = 0x1A1654u;
            goto label_1a1654;
        }
    }
    ctx->pc = 0x1A15FCu;
label_1a15fc:
    // 0x1a15fc: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A15FCu;
    {
        const bool branch_taken_0x1a15fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15FCu;
        // 0x1a1600: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a15fc) {
            ctx->pc = 0x1A162Cu;
            goto label_1a162c;
        }
    }
    ctx->pc = 0x1A1604u;
    // 0x1a1604: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A1604u;
    SET_GPR_U32(ctx, 31, 0x1A160Cu);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A1604u, 0x1A160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A160Cu;
label_1a160c:
    // 0x1a160c: 0xc048034  jal         func_1200D0
    ctx->pc = 0x1A160Cu;
    SET_GPR_U32(ctx, 31, 0x1A1614u);
    ctx->pc = 0x1A1610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A160Cu;
    // 0x1a1610: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1A160Cu, 0x1A1614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1614u;
label_1a1614:
    // 0x1a1614: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1614u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a1618: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a1618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1a161c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A161Cu;
    SET_GPR_U32(ctx, 31, 0x1A1624u);
    ctx->pc = 0x1A1620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A161Cu;
    // 0x1a1620: 0x24840500  addiu       $a0, $a0, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A161Cu, 0x1A1624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1624u;
label_1a1624:
    // 0x1a1624: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A1624u;
    {
        const bool branch_taken_0x1a1624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1624u;
        // 0x1a1628: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1624) {
            ctx->pc = 0x1A1654u;
            goto label_1a1654;
        }
    }
    ctx->pc = 0x1A162Cu;
label_1a162c:
    // 0x1a162c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A162Cu;
    {
        const bool branch_taken_0x1a162c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A162Cu;
        // 0x1a1630: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a162c) {
            ctx->pc = 0x1A1648u;
            goto label_1a1648;
        }
    }
    ctx->pc = 0x1A1634u;
    // 0x1a1634: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a1638: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1638u;
    SET_GPR_U32(ctx, 31, 0x1A1640u);
    ctx->pc = 0x1A163Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1638u;
    // 0x1a163c: 0x24841740  addiu       $a0, $a0, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1638u, 0x1A1640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1640u;
label_1a1640:
    // 0x1a1640: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1640u;
    {
        const bool branch_taken_0x1a1640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1640u;
        // 0x1a1644: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1640) {
            ctx->pc = 0x1A1654u;
            goto label_1a1654;
        }
    }
    ctx->pc = 0x1A1648u;
label_1a1648:
    // 0x1a1648: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1648u;
    SET_GPR_U32(ctx, 31, 0x1A1650u);
    ctx->pc = 0x1A164Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1648u;
    // 0x1a164c: 0x24841670  addiu       $a0, $a0, 0x1670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1648u, 0x1A1650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1650u;
label_1a1650:
    // 0x1a1650: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a1654:
    // 0x1a1654: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1658: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a165c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A165Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A165Cu;
        // 0x1a1660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A165Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1664u;
    // 0x1a1664: 0x0  nop
    ctx->pc = 0x1a1664u;
    // NOP
    // 0x1a1668: 0x0  nop
    ctx->pc = 0x1a1668u;
    // NOP
    // 0x1a166c: 0x0  nop
    ctx->pc = 0x1a166cu;
    // NOP
    ctx->pc = 0x1a1670u;
}
