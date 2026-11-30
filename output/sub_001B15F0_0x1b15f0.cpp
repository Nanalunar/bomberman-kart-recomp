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

// Function: sub_001B15F0
// Address: 0x1b15f0 - 0x1b1a70
void sub_001B15F0_0x1b15f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B15F0_0x1b15f0");
#endif

    switch (ctx->pc) {
        case 0x1b1634u: goto label_1b1634;
        case 0x1b1644u: goto label_1b1644;
        case 0x1b164cu: goto label_1b164c;
        case 0x1b165cu: goto label_1b165c;
        case 0x1b1698u: goto label_1b1698;
        case 0x1b16a8u: goto label_1b16a8;
        case 0x1b16b0u: goto label_1b16b0;
        case 0x1b16f4u: goto label_1b16f4;
        case 0x1b170cu: goto label_1b170c;
        case 0x1b1720u: goto label_1b1720;
        case 0x1b1730u: goto label_1b1730;
        case 0x1b1744u: goto label_1b1744;
        case 0x1b1754u: goto label_1b1754;
        case 0x1b1874u: goto label_1b1874;
        case 0x1b188cu: goto label_1b188c;
        case 0x1b18a0u: goto label_1b18a0;
        case 0x1b18b0u: goto label_1b18b0;
        case 0x1b18c4u: goto label_1b18c4;
        case 0x1b18d4u: goto label_1b18d4;
        case 0x1b1a10u: goto label_1b1a10;
        case 0x1b1a30u: goto label_1b1a30;
        default: break;
    }

    ctx->pc = 0x1b15f0u;

    // 0x1b15f0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1b15f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1b15f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b15f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b15f8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1b15f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1b15fc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1b15fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1b1600: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b1600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b1604: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1b1604u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1608: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b1608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b160c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b160cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b1610: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b1610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b1614: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b1614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b1618: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b1618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b161c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b161cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1620: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b1620u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b1624: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b1624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1628: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b1628u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b162c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B162Cu;
    SET_GPR_U32(ctx, 31, 0x1B1634u);
    ctx->pc = 0x1B1630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B162Cu;
    // 0x1b1630: 0xa0a201d4  sb          $v0, 0x1D4($a1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 5), 468), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B162Cu, 0x1B1634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1634u;
label_1b1634:
    // 0x1b1634: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1b1634u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b1638: 0x102000f8  beqz        $at, . + 4 + (0xF8 << 2)
    ctx->pc = 0x1B1638u;
    {
        const bool branch_taken_0x1b1638 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B163Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1638u;
        // 0x1b163c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1638) {
            ctx->pc = 0x1B1A1Cu;
            goto label_1b1a1c;
        }
    }
    ctx->pc = 0x1B1640u;
    // 0x1b1640: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1b1640u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b1644:
    // 0x1b1644: 0xc049248  jal         func_124920
    ctx->pc = 0x1B1644u;
    SET_GPR_U32(ctx, 31, 0x1B164Cu);
    ctx->pc = 0x1B1648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1644u;
    // 0x1b1648: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1B1644u, 0x1B164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B164Cu;
label_1b164c:
    // 0x1b164c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B164Cu;
    {
        const bool branch_taken_0x1b164c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b164c) {
            ctx->pc = 0x1B1664u;
            goto label_1b1664;
        }
    }
    ctx->pc = 0x1B1654u;
    // 0x1b1654: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1B1654u;
    SET_GPR_U32(ctx, 31, 0x1B165Cu);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1B1654u, 0x1B165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B165Cu;
label_1b165c:
    // 0x1b165c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B165Cu;
    {
        const bool branch_taken_0x1b165c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b165c) {
            ctx->pc = 0x1B16C4u;
            goto label_1b16c4;
        }
    }
    ctx->pc = 0x1B1664u;
label_1b1664:
    // 0x1b1664: 0x0  nop
    ctx->pc = 0x1b1664u;
    // NOP
    // 0x1b1668: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b1668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b166c: 0x24424230  addiu       $v0, $v0, 0x4230
    ctx->pc = 0x1b166cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16944));
    // 0x1b1670: 0x53a821  addu        $s5, $v0, $s3
    ctx->pc = 0x1b1670u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b1674: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1b1674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b1678: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x1b1678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1b167c: 0x24520174  addiu       $s2, $v0, 0x174
    ctx->pc = 0x1b167cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 372));
    // 0x1b1680: 0xac430174  sw          $v1, 0x174($v0)
    ctx->pc = 0x1b1680u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 372), GPR_U32(ctx, 3));
    // 0x1b1684: 0x920201e8  lbu         $v0, 0x1E8($s0)
    ctx->pc = 0x1b1684u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 488)));
    // 0x1b1688: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B1688u;
    {
        const bool branch_taken_0x1b1688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1688u;
        // 0x1b168c: 0x26240006  addiu       $a0, $s1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1688) {
            ctx->pc = 0x1B16B0u;
            goto label_1b16b0;
        }
    }
    ctx->pc = 0x1B1690u;
    // 0x1b1690: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B1690u;
    SET_GPR_U32(ctx, 31, 0x1B1698u);
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B1690u, 0x1B1698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1698u;
label_1b1698:
    // 0x1b1698: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b1698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b169c: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1b169cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b16a0: 0xc04a444  jal         func_129110
    ctx->pc = 0x1B16A0u;
    SET_GPR_U32(ctx, 31, 0x1B16A8u);
    ctx->pc = 0x1B16A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B16A0u;
    // 0x1b16a4: 0x24460030  addiu       $a2, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1B16A0u, 0x1B16A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B16A8u;
label_1b16a8:
    // 0x1b16a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B16A8u;
    {
        const bool branch_taken_0x1b16a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B16A8u;
        // 0x1b16ac: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b16a8) {
            ctx->pc = 0x1B16B8u;
            goto label_1b16b8;
        }
    }
    ctx->pc = 0x1B16B0u;
label_1b16b0:
    // 0x1b16b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b16b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b16b4: 0xa20201e8  sb          $v0, 0x1E8($s0)
    ctx->pc = 0x1b16b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 488), (uint8_t)GPR_U32(ctx, 2));
label_1b16b8:
    // 0x1b16b8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1b16b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b16bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B16BCu;
    {
        const bool branch_taken_0x1b16bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B16C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B16BCu;
        // 0x1b16c0: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b16bc) {
            ctx->pc = 0x1B16D4u;
            goto label_1b16d4;
        }
    }
    ctx->pc = 0x1B16C4u;
label_1b16c4:
    // 0x1b16c4: 0x0  nop
    ctx->pc = 0x1b16c4u;
    // NOP
    // 0x1b16c8: 0x920201e8  lbu         $v0, 0x1E8($s0)
    ctx->pc = 0x1b16c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 488)));
    // 0x1b16cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b16ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b16d0: 0xa20201e8  sb          $v0, 0x1E8($s0)
    ctx->pc = 0x1b16d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 488), (uint8_t)GPR_U32(ctx, 2));
label_1b16d4:
    // 0x1b16d4: 0x0  nop
    ctx->pc = 0x1b16d4u;
    // NOP
    // 0x1b16d8: 0x213a821  addu        $s5, $s0, $s3
    ctx->pc = 0x1b16d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1b16dc: 0x8eb20174  lw          $s2, 0x174($s5)
    ctx->pc = 0x1b16dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 372)));
    // 0x1b16e0: 0x2a410065  slti        $at, $s2, 0x65
    ctx->pc = 0x1b16e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x1b16e4: 0x1020005e  beqz        $at, . + 4 + (0x5E << 2)
    ctx->pc = 0x1B16E4u;
    {
        const bool branch_taken_0x1b16e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B16E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B16E4u;
        // 0x1b16e8: 0x26240006  addiu       $a0, $s1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b16e4) {
            ctx->pc = 0x1B1860u;
            goto label_1b1860;
        }
    }
    ctx->pc = 0x1B16ECu;
    // 0x1b16ec: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B16ECu;
    SET_GPR_U32(ctx, 31, 0x1B16F4u);
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B16ECu, 0x1B16F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B16F4u;
label_1b16f4:
    // 0x1b16f4: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b16f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1b16f8: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1b16f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b16fc: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1b16fcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1b1700: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b1700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1704: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B1704u;
    SET_GPR_U32(ctx, 31, 0x1B170Cu);
    ctx->pc = 0x1B1708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1704u;
    // 0x1b1708: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B1704u, 0x1B170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B170Cu;
label_1b170c:
    // 0x1b170c: 0x8e050170  lw          $a1, 0x170($s0)
    ctx->pc = 0x1b170cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1710: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1710u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1b1714: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1b1714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1b1718: 0xc04a608  jal         func_129820
    ctx->pc = 0x1B1718u;
    SET_GPR_U32(ctx, 31, 0x1B1720u);
    ctx->pc = 0x1B171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1718u;
    // 0x1b171c: 0x2406005a  addiu       $a2, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1B1718u, 0x1B1720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1720u;
label_1b1720:
    // 0x1b1720: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b1720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1724: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x1b1724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1b1728: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B1728u;
    SET_GPR_U32(ctx, 31, 0x1B1730u);
    ctx->pc = 0x1B172Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1728u;
    // 0x1b172c: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B1728u, 0x1B1730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1730u;
label_1b1730:
    // 0x1b1730: 0x8e050170  lw          $a1, 0x170($s0)
    ctx->pc = 0x1b1730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1734: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1b1734u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1b1738: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1b1738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1b173c: 0xc04a608  jal         func_129820
    ctx->pc = 0x1B173Cu;
    SET_GPR_U32(ctx, 31, 0x1B1744u);
    ctx->pc = 0x1B1740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B173Cu;
    // 0x1b1740: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1B173Cu, 0x1B1744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1744u;
label_1b1744:
    // 0x1b1744: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b1744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1748: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1b1748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1b174c: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B174Cu;
    SET_GPR_U32(ctx, 31, 0x1B1754u);
    ctx->pc = 0x1B1750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B174Cu;
    // 0x1b1750: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B174Cu, 0x1B1754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1754u;
label_1b1754:
    // 0x1b1754: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x1b1754u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x1b1758: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b1758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b175c: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x1b175cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x1b1760: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1b1760u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1b1764: 0x0  nop
    ctx->pc = 0x1b1764u;
    // NOP
    // 0x1b1768: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1768u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b176c: 0x0  nop
    ctx->pc = 0x1b176cu;
    // NOP
    // 0x1b1770: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1b1770u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1774: 0x0  nop
    ctx->pc = 0x1b1774u;
    // NOP
    // 0x1b1778: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1778u;
    {
        const bool branch_taken_0x1b1778 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1778) {
            ctx->pc = 0x1B1784u;
            goto label_1b1784;
        }
    }
    ctx->pc = 0x1B1780u;
    // 0x1b1780: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1780u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1b1784:
    // 0x1b1784: 0x0  nop
    ctx->pc = 0x1b1784u;
    // NOP
    // 0x1b1788: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b1788u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b178c: 0x0  nop
    ctx->pc = 0x1b178cu;
    // NOP
    // 0x1b1790: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1b1790u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1794: 0x0  nop
    ctx->pc = 0x1b1794u;
    // NOP
    // 0x1b1798: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1798u;
    {
        const bool branch_taken_0x1b1798 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1798) {
            ctx->pc = 0x1B17A4u;
            goto label_1b17a4;
        }
    }
    ctx->pc = 0x1B17A0u;
    // 0x1b17a0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b17a0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1b17a4:
    // 0x1b17a4: 0x0  nop
    ctx->pc = 0x1b17a4u;
    // NOP
    // 0x1b17a8: 0x3c024327  lui         $v0, 0x4327
    ctx->pc = 0x1b17a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17191 << 16));
    // 0x1b17ac: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1b17acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b17b0: 0x3c033f66  lui         $v1, 0x3F66
    ctx->pc = 0x1b17b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16230 << 16));
    // 0x1b17b4: 0x3c07c31b  lui         $a3, 0xC31B
    ctx->pc = 0x1b17b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)49947 << 16));
    // 0x1b17b8: 0x3c05c2ee  lui         $a1, 0xC2EE
    ctx->pc = 0x1b17b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49902 << 16));
    // 0x1b17bc: 0x3c02c317  lui         $v0, 0xC317
    ctx->pc = 0x1b17bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49943 << 16));
    // 0x1b17c0: 0x3c064377  lui         $a2, 0x4377
    ctx->pc = 0x1b17c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17271 << 16));
    // 0x1b17c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b17c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b17c8: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x1b17c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x1b17cc: 0x2142021  addu        $a0, $s0, $s4
    ctx->pc = 0x1b17ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1b17d0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b17d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b17d4: 0x3c02432b  lui         $v0, 0x432B
    ctx->pc = 0x1b17d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17195 << 16));
    // 0x1b17d8: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1b17d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1b17dc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b17dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b17e0: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1b17e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1b17e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b17e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b17e8: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x1b17e8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b17ec: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x1b17ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1b17f0: 0x3c02bdb8  lui         $v0, 0xBDB8
    ctx->pc = 0x1b17f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48568 << 16));
    // 0x1b17f4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b17f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b17f8: 0x344251f0  ori         $v0, $v0, 0x51F0
    ctx->pc = 0x1b17f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20976);
    // 0x1b17fc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b17fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b1800: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b1800u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b1804: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x1b1804u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x1b1808: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x1b1808u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b180c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1b180cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1810: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x1b1810u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1b1814: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b1814u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1818: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x1b1818u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1b181c: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x1b181cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x1b1820: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1b1820u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1b1824: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b1824u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b1828: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b1828u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b182c: 0x0  nop
    ctx->pc = 0x1b182cu;
    // NOP
    // 0x1b1830: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1b1830u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1b1834: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1834u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b1838: 0x0  nop
    ctx->pc = 0x1b1838u;
    // NOP
    // 0x1b183c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b183cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1840: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1b1840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b1844: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1b1844u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1b1848: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1b1848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1b184c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b184cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b1850: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1b1850u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1b1854: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b1854u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b1858: 0xfc820150  sd          $v0, 0x150($a0)
    ctx->pc = 0x1b1858u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 336), GPR_U64(ctx, 2));
    // 0x1b185c: 0xe6a001d8  swc1        $f0, 0x1D8($s5)
    ctx->pc = 0x1b185cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 472), bits); }
label_1b1860:
    // 0x1b1860: 0x2a4200dc  slti        $v0, $s2, 0xDC
    ctx->pc = 0x1b1860u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)220) ? 1 : 0);
    // 0x1b1864: 0x14400066  bnez        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x1B1864u;
    {
        const bool branch_taken_0x1b1864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1864u;
        // 0x1b1868: 0x26240006  addiu       $a0, $s1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1864) {
            ctx->pc = 0x1B1A00u;
            goto label_1b1a00;
        }
    }
    ctx->pc = 0x1B186Cu;
    // 0x1b186c: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B186Cu;
    SET_GPR_U32(ctx, 31, 0x1B1874u);
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B186Cu, 0x1B1874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1874u;
label_1b1874:
    // 0x1b1874: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b1874u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1b1878: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1b1878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b187c: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x1b187cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x1b1880: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b1880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1884: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B1884u;
    SET_GPR_U32(ctx, 31, 0x1B188Cu);
    ctx->pc = 0x1B1888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1884u;
    // 0x1b1888: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B1884u, 0x1B188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B188Cu;
label_1b188c:
    // 0x1b188c: 0x8e050170  lw          $a1, 0x170($s0)
    ctx->pc = 0x1b188cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b1890: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1890u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1b1894: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1b1894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1b1898: 0xc04a608  jal         func_129820
    ctx->pc = 0x1B1898u;
    SET_GPR_U32(ctx, 31, 0x1B18A0u);
    ctx->pc = 0x1B189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1898u;
    // 0x1b189c: 0x240600dc  addiu       $a2, $zero, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1B1898u, 0x1B18A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B18A0u;
label_1b18a0:
    // 0x1b18a0: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b18a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b18a4: 0x240500dc  addiu       $a1, $zero, 0xDC
    ctx->pc = 0x1b18a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x1b18a8: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B18A8u;
    SET_GPR_U32(ctx, 31, 0x1B18B0u);
    ctx->pc = 0x1B18ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B18A8u;
    // 0x1b18ac: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B18A8u, 0x1B18B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B18B0u;
label_1b18b0:
    // 0x1b18b0: 0x8e050170  lw          $a1, 0x170($s0)
    ctx->pc = 0x1b18b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b18b4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1b18b4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1b18b8: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1b18b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1b18bc: 0xc04a608  jal         func_129820
    ctx->pc = 0x1B18BCu;
    SET_GPR_U32(ctx, 31, 0x1B18C4u);
    ctx->pc = 0x1B18C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B18BCu;
    // 0x1b18c0: 0x240600e6  addiu       $a2, $zero, 0xE6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1B18BCu, 0x1B18C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B18C4u;
label_1b18c4:
    // 0x1b18c4: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b18c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b18c8: 0x240500e6  addiu       $a1, $zero, 0xE6
    ctx->pc = 0x1b18c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
    // 0x1b18cc: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1B18CCu;
    SET_GPR_U32(ctx, 31, 0x1B18D4u);
    ctx->pc = 0x1B18D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B18CCu;
    // 0x1b18d0: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1B18CCu, 0x1B18D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B18D4u;
label_1b18d4:
    // 0x1b18d4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1b18d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b18d8: 0x0  nop
    ctx->pc = 0x1b18d8u;
    // NOP
    // 0x1b18dc: 0x45000048  bc1f        . + 4 + (0x48 << 2)
    ctx->pc = 0x1B18DCu;
    {
        const bool branch_taken_0x1b18dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b18dc) {
            ctx->pc = 0x1B1A00u;
            goto label_1b1a00;
        }
    }
    ctx->pc = 0x1B18E4u;
    // 0x1b18e4: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x1b18e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b18e8: 0x0  nop
    ctx->pc = 0x1b18e8u;
    // NOP
    // 0x1b18ec: 0x45010044  bc1t        . + 4 + (0x44 << 2)
    ctx->pc = 0x1B18ECu;
    {
        const bool branch_taken_0x1b18ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b18ec) {
            ctx->pc = 0x1B1A00u;
            goto label_1b1a00;
        }
    }
    ctx->pc = 0x1B18F4u;
    // 0x1b18f4: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x1b18f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x1b18f8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b18f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b18fc: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x1b18fcu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x1b1900: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1b1900u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1b1904: 0x0  nop
    ctx->pc = 0x1b1904u;
    // NOP
    // 0x1b1908: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1908u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b190c: 0x0  nop
    ctx->pc = 0x1b190cu;
    // NOP
    // 0x1b1910: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1b1910u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1914: 0x0  nop
    ctx->pc = 0x1b1914u;
    // NOP
    // 0x1b1918: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1918u;
    {
        const bool branch_taken_0x1b1918 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1918) {
            ctx->pc = 0x1B1924u;
            goto label_1b1924;
        }
    }
    ctx->pc = 0x1B1920u;
    // 0x1b1920: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1920u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1b1924:
    // 0x1b1924: 0x0  nop
    ctx->pc = 0x1b1924u;
    // NOP
    // 0x1b1928: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b1928u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b192c: 0x0  nop
    ctx->pc = 0x1b192cu;
    // NOP
    // 0x1b1930: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1b1930u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1934: 0x0  nop
    ctx->pc = 0x1b1934u;
    // NOP
    // 0x1b1938: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B1938u;
    {
        const bool branch_taken_0x1b1938 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1938) {
            ctx->pc = 0x1B1944u;
            goto label_1b1944;
        }
    }
    ctx->pc = 0x1B1940u;
    // 0x1b1940: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1940u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1b1944:
    // 0x1b1944: 0x0  nop
    ctx->pc = 0x1b1944u;
    // NOP
    // 0x1b1948: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1b1948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1b194c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1b194cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b1950: 0x3c05c2ee  lui         $a1, 0xC2EE
    ctx->pc = 0x1b1950u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49902 << 16));
    // 0x1b1954: 0x3c064300  lui         $a2, 0x4300
    ctx->pc = 0x1b1954u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17152 << 16));
    // 0x1b1958: 0x2142021  addu        $a0, $s0, $s4
    ctx->pc = 0x1b1958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1b195c: 0x3c02c317  lui         $v0, 0xC317
    ctx->pc = 0x1b195cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49943 << 16));
    // 0x1b1960: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b1960u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b1964: 0x3c02c31b  lui         $v0, 0xC31B
    ctx->pc = 0x1b1964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49947 << 16));
    // 0x1b1968: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b1968u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b196c: 0x0  nop
    ctx->pc = 0x1b196cu;
    // NOP
    // 0x1b1970: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1b1970u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1b1974: 0x3c023f7d  lui         $v0, 0x3F7D
    ctx->pc = 0x1b1974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16253 << 16));
    // 0x1b1978: 0x344370a4  ori         $v1, $v0, 0x70A4
    ctx->pc = 0x1b1978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28836);
    // 0x1b197c: 0x3c02bdb8  lui         $v0, 0xBDB8
    ctx->pc = 0x1b197cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48568 << 16));
    // 0x1b1980: 0x344251f0  ori         $v0, $v0, 0x51F0
    ctx->pc = 0x1b1980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20976);
    // 0x1b1984: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b1984u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b1988: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1b1988u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1b198c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b198cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b1990: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1b1990u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1b1994: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1b1994u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1b1998: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x1b1998u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b199c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1b199cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b19a0: 0x0  nop
    ctx->pc = 0x1b19a0u;
    // NOP
    // 0x1b19a4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b19a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1b19a8: 0x310600ff  andi        $a2, $t0, 0xFF
    ctx->pc = 0x1b19a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1b19ac: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x1b19acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x1b19b0: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x1b19b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x1b19b4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b19b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b19b8: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x1b19b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1b19bc: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x1b19bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1b19c0: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1b19c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1b19c4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b19c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b19c8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b19c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b19cc: 0x0  nop
    ctx->pc = 0x1b19ccu;
    // NOP
    // 0x1b19d0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1b19d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1b19d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b19d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b19d8: 0x0  nop
    ctx->pc = 0x1b19d8u;
    // NOP
    // 0x1b19dc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1b19dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b19e0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1b19e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b19e4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1b19e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1b19e8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1b19e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1b19ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b19ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b19f0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1b19f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1b19f4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1b19f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1b19f8: 0xfc820150  sd          $v0, 0x150($a0)
    ctx->pc = 0x1b19f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 336), GPR_U64(ctx, 2));
    // 0x1b19fc: 0xe6a001d8  swc1        $f0, 0x1D8($s5)
    ctx->pc = 0x1b19fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 472), bits); }
label_1b1a00:
    // 0x1b1a00: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1b1a00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1b1a04: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x1b1a04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1b1a08: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B1A08u;
    SET_GPR_U32(ctx, 31, 0x1B1A10u);
    ctx->pc = 0x1B1A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1A08u;
    // 0x1b1a0c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B1A08u, 0x1B1A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1A10u;
label_1b1a10:
    // 0x1b1a10: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1b1a10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b1a14: 0x1440ff0b  bnez        $v0, . + 4 + (-0xF5 << 2)
    ctx->pc = 0x1B1A14u;
    {
        const bool branch_taken_0x1b1a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b1a14) {
            ctx->pc = 0x1B1644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1644;
        }
    }
    ctx->pc = 0x1B1A1Cu;
label_1b1a1c:
    // 0x1b1a1c: 0x0  nop
    ctx->pc = 0x1b1a1cu;
    // NOP
    // 0x1b1a20: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b1a20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b1a24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b1a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1a28: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1B1A28u;
    SET_GPR_U32(ctx, 31, 0x1B1A30u);
    ctx->pc = 0x1B1A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1A28u;
    // 0x1b1a2c: 0x24841ec0  addiu       $a0, $a0, 0x1EC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1B1A28u, 0x1B1A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1A30u;
label_1b1a30:
    // 0x1b1a30: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1b1a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b1a34: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1b1a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b1a38: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1b1a38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b1a3c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b1a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b1a40: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b1a40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b1a44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b1a44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1a48: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b1a48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b1a4c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b1a4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b1a50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b1a50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b1a54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b1a54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b1a58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b1a58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1A5Cu;
        // 0x1b1a60: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1A64u;
    // 0x1b1a64: 0x0  nop
    ctx->pc = 0x1b1a64u;
    // NOP
    // 0x1b1a68: 0x0  nop
    ctx->pc = 0x1b1a68u;
    // NOP
    // 0x1b1a6c: 0x0  nop
    ctx->pc = 0x1b1a6cu;
    // NOP
    ctx->pc = 0x1b1a70u;
}
