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

// Function: sub_001C16B0
// Address: 0x1c16b0 - 0x1c19b0
void sub_001C16B0_0x1c16b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C16B0_0x1c16b0");
#endif

    switch (ctx->pc) {
        case 0x1c1704u: goto label_1c1704;
        case 0x1c170cu: goto label_1c170c;
        case 0x1c1720u: goto label_1c1720;
        case 0x1c1734u: goto label_1c1734;
        case 0x1c1770u: goto label_1c1770;
        case 0x1c1798u: goto label_1c1798;
        case 0x1c17acu: goto label_1c17ac;
        case 0x1c17c4u: goto label_1c17c4;
        case 0x1c17d0u: goto label_1c17d0;
        case 0x1c17e4u: goto label_1c17e4;
        case 0x1c17f8u: goto label_1c17f8;
        case 0x1c1814u: goto label_1c1814;
        case 0x1c1834u: goto label_1c1834;
        case 0x1c1844u: goto label_1c1844;
        case 0x1c1858u: goto label_1c1858;
        case 0x1c1880u: goto label_1c1880;
        case 0x1c18e0u: goto label_1c18e0;
        case 0x1c1908u: goto label_1c1908;
        case 0x1c1930u: goto label_1c1930;
        case 0x1c1958u: goto label_1c1958;
        case 0x1c1974u: goto label_1c1974;
        default: break;
    }

    ctx->pc = 0x1c16b0u;

    // 0x1c16b0: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x1c16b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x1c16b4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c16b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c16b8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c16b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c16bc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c16bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c16c0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c16c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c16c4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c16c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c16c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c16c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c16cc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1c16ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c16d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c16d4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1c16d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c16d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c16dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c16dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c16e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c16e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c16e4: 0x8cb00030  lw          $s0, 0x30($a1)
    ctx->pc = 0x1c16e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1c16e8: 0x8cb102f4  lw          $s1, 0x2F4($a1)
    ctx->pc = 0x1c16e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c16ec: 0x8cb60038  lw          $s6, 0x38($a1)
    ctx->pc = 0x1c16ecu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x1c16f0: 0xacb40000  sw          $s4, 0x0($a1)
    ctx->pc = 0x1c16f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 20));
    // 0x1c16f4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1c16f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c16f8: 0x8ca50034  lw          $a1, 0x34($a1)
    ctx->pc = 0x1c16f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x1c16fc: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1C16FCu;
    SET_GPR_U32(ctx, 31, 0x1C1704u);
    ctx->pc = 0x1C1700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C16FCu;
    // 0x1c1700: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1C16FCu, 0x1C1704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1704u;
label_1c1704:
    // 0x1c1704: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1C1704u;
    SET_GPR_U32(ctx, 31, 0x1C170Cu);
    ctx->pc = 0x1C1708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1704u;
    // 0x1c1708: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1C1704u, 0x1C170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C170Cu;
label_1c170c:
    // 0x1c170c: 0xc6ac02d0  lwc1        $f12, 0x2D0($s5)
    ctx->pc = 0x1c170cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c1710: 0xc6ad02d4  lwc1        $f13, 0x2D4($s5)
    ctx->pc = 0x1c1710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1c1714: 0xc6ae02d8  lwc1        $f14, 0x2D8($s5)
    ctx->pc = 0x1c1714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c1718: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1C1718u;
    SET_GPR_U32(ctx, 31, 0x1C1720u);
    ctx->pc = 0x1C171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1718u;
    // 0x1c171c: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1C1718u, 0x1C1720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1720u;
label_1c1720:
    // 0x1c1720: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1c1720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c1724: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1728: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c1728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c172c: 0xc045e42  jal         func_117908
    ctx->pc = 0x1C172Cu;
    SET_GPR_U32(ctx, 31, 0x1C1734u);
    ctx->pc = 0x1C1730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C172Cu;
    // 0x1c1730: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1C172Cu, 0x1C1734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1734u;
label_1c1734:
    // 0x1c1734: 0xc6a00290  lwc1        $f0, 0x290($s5)
    ctx->pc = 0x1c1734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1738: 0x27a20110  addiu       $v0, $sp, 0x110
    ctx->pc = 0x1c1738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c173c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1c173cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1c1740: 0x27be011c  addiu       $fp, $sp, 0x11C
    ctx->pc = 0x1c1740u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x1c1744: 0x26a60190  addiu       $a2, $s5, 0x190
    ctx->pc = 0x1c1744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 400));
    // 0x1c1748: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1c1748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c174c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c174cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c1750: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c1754: 0xc6a00294  lwc1        $f0, 0x294($s5)
    ctx->pc = 0x1c1754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1758: 0x27a20114  addiu       $v0, $sp, 0x114
    ctx->pc = 0x1c1758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1c175c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c175cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c1760: 0xc6a00298  lwc1        $f0, 0x298($s5)
    ctx->pc = 0x1c1760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1764: 0x27a20118  addiu       $v0, $sp, 0x118
    ctx->pc = 0x1c1764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1c1768: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1768u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c176c: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x1c176cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
label_1c1770:
    // 0x1c1770: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1c1770u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c1774: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1c1774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1c1778: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1c1778u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1c177c: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1c177cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1c1780: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1c1780u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1c1784: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1c1784u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1c1788: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C1788u;
    {
        const bool branch_taken_0x1c1788 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1C178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1788u;
        // 0x1c178c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1788) {
            ctx->pc = 0x1C1770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1770;
        }
    }
    ctx->pc = 0x1C1790u;
    // 0x1c1790: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c1790u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1794: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c1794u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c1798:
    // 0x1c1798: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1c1798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1c179c: 0x26a60290  addiu       $a2, $s5, 0x290
    ctx->pc = 0x1c179cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    // 0x1c17a0: 0x24440120  addiu       $a0, $v0, 0x120
    ctx->pc = 0x1c17a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
    // 0x1c17a4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C17A4u;
    SET_GPR_U32(ctx, 31, 0x1C17ACu);
    ctx->pc = 0x1C17A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C17A4u;
    // 0x1c17a8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C17A4u, 0x1C17ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C17ACu;
label_1c17ac:
    // 0x1c17ac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c17acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c17b0: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x1c17b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c17b4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1C17B4u;
    {
        const bool branch_taken_0x1c17b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C17B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C17B4u;
        // 0x1c17b8: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c17b4) {
            ctx->pc = 0x1C1798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1798;
        }
    }
    ctx->pc = 0x1C17BCu;
    // 0x1c17bc: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C17BCu;
    SET_GPR_U32(ctx, 31, 0x1C17C4u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C17BCu, 0x1C17C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C17C4u;
label_1c17c4:
    // 0x1c17c4: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1c17c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c17c8: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1C17C8u;
    SET_GPR_U32(ctx, 31, 0x1C17D0u);
    ctx->pc = 0x1C17CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C17C8u;
    // 0x1c17cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1C17C8u, 0x1C17D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C17D0u;
label_1c17d0:
    // 0x1c17d0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1c17d0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17d4: 0x16e00003  bnez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C17D4u;
    {
        const bool branch_taken_0x1c17d4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c17d4) {
            ctx->pc = 0x1C17E4u;
            goto label_1c17e4;
        }
    }
    ctx->pc = 0x1C17DCu;
    // 0x1c17dc: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x1C17DCu;
    {
        const bool branch_taken_0x1c17dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C17E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C17DCu;
        // 0x1c17e0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c17dc) {
            ctx->pc = 0x1C1974u;
            goto label_1c1974;
        }
    }
    ctx->pc = 0x1C17E4u;
label_1c17e4:
    // 0x1c17e4: 0x86a5027c  lh          $a1, 0x27C($s5)
    ctx->pc = 0x1c17e4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 636)));
    // 0x1c17e8: 0x86a60280  lh          $a2, 0x280($s5)
    ctx->pc = 0x1c17e8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 640)));
    // 0x1c17ec: 0x86a70284  lh          $a3, 0x284($s5)
    ctx->pc = 0x1c17ecu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 644)));
    // 0x1c17f0: 0xc045e42  jal         func_117908
    ctx->pc = 0x1C17F0u;
    SET_GPR_U32(ctx, 31, 0x1C17F8u);
    ctx->pc = 0x1C17F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C17F0u;
    // 0x1c17f4: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1C17F0u, 0x1C17F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C17F8u;
label_1c17f8:
    // 0x1c17f8: 0xc6a00290  lwc1        $f0, 0x290($s5)
    ctx->pc = 0x1c17f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c17fc: 0x27a20110  addiu       $v0, $sp, 0x110
    ctx->pc = 0x1c17fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c1800: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1c1800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c1804: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1c1804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1c1808: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1c1808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c180c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1c180cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1810: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1c1814:
    // 0x1c1814: 0xc6a00294  lwc1        $f0, 0x294($s5)
    ctx->pc = 0x1c1814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1818: 0x27a20114  addiu       $v0, $sp, 0x114
    ctx->pc = 0x1c1818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1c181c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c181cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c1820: 0xc6a00298  lwc1        $f0, 0x298($s5)
    ctx->pc = 0x1c1820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1824: 0x27a20118  addiu       $v0, $sp, 0x118
    ctx->pc = 0x1c1824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1c1828: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1828u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c182c: 0xc046094  jal         func_118250
    ctx->pc = 0x1C182Cu;
    SET_GPR_U32(ctx, 31, 0x1C1834u);
    ctx->pc = 0x1C1830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C182Cu;
    // 0x1c1830: 0xafc30000  sw          $v1, 0x0($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1C182Cu, 0x1C1834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1834u;
label_1c1834:
    // 0x1c1834: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1c1834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c1838: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1c1838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c183c: 0xc046094  jal         func_118250
    ctx->pc = 0x1C183Cu;
    SET_GPR_U32(ctx, 31, 0x1C1844u);
    ctx->pc = 0x1C1840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C183Cu;
    // 0x1c1840: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1C183Cu, 0x1C1844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1844u;
label_1c1844:
    // 0x1c1844: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x1c1844u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c1848: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C1848u;
    {
        const bool branch_taken_0x1c1848 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1848u;
        // 0x1c184c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1848) {
            ctx->pc = 0x1C1894u;
            goto label_1c1894;
        }
    }
    ctx->pc = 0x1C1850u;
    // 0x1c1850: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x1c1850u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1854: 0x24130040  addiu       $s3, $zero, 0x40
    ctx->pc = 0x1c1854u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1c1858:
    // 0x1c1858: 0x2d21821  addu        $v1, $s6, $s2
    ctx->pc = 0x1c1858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x1c185c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c185cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c1860: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1c1860u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c1864: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C1864u;
    {
        const bool branch_taken_0x1c1864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C1868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1864u;
        // 0x1c1868: 0x31180  sll         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1864) {
            ctx->pc = 0x1C1880u;
            goto label_1c1880;
        }
    }
    ctx->pc = 0x1C186Cu;
    // 0x1c186c: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1c186cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c1870: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x1c1870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1c1874: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1c1874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c1878: 0xc046094  jal         func_118250
    ctx->pc = 0x1C1878u;
    SET_GPR_U32(ctx, 31, 0x1C1880u);
    ctx->pc = 0x1C187Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1878u;
    // 0x1c187c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1C1878u, 0x1C1880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1880u;
label_1c1880:
    // 0x1c1880: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1c1880u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1c1884: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x1c1884u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1c1888: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x1c1888u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1c188c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1C188Cu;
    {
        const bool branch_taken_0x1c188c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C188Cu;
        // 0x1c1890: 0x26730040  addiu       $s3, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c188c) {
            ctx->pc = 0x1C1858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1858;
        }
    }
    ctx->pc = 0x1C1894u;
label_1c1894:
    // 0x1c1894: 0x0  nop
    ctx->pc = 0x1c1894u;
    // NOP
    // 0x1c1898: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1c1898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c189c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c189cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c18a0: 0x104980  sll         $t1, $s0, 6
    ctx->pc = 0x1c18a0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1c18a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c18a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18a8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1c18a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c18ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c18acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18b0: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c18b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c18b4: 0x27a801a0  addiu       $t0, $sp, 0x1A0
    ctx->pc = 0x1c18b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1c18b8: 0xafa201a0  sw          $v0, 0x1A0($sp)
    ctx->pc = 0x1c18b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
    // 0x1c18bc: 0x69a021  addu        $s4, $v1, $t1
    ctx->pc = 0x1c18bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1c18c0: 0xafa201a4  sw          $v0, 0x1A4($sp)
    ctx->pc = 0x1c18c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 2));
    // 0x1c18c4: 0xafa201a8  sw          $v0, 0x1A8($sp)
    ctx->pc = 0x1c18c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 2));
    // 0x1c18c8: 0xafa201ac  sw          $v0, 0x1AC($sp)
    ctx->pc = 0x1c18c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 2));
    // 0x1c18cc: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c18ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c18d0: 0xe6a00270  swc1        $f0, 0x270($s5)
    ctx->pc = 0x1c18d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    // 0x1c18d4: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c18d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c18d8: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C18D8u;
    SET_GPR_U32(ctx, 31, 0x1C18E0u);
    ctx->pc = 0x1C18DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C18D8u;
    // 0x1c18dc: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C18D8u, 0x1C18E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C18E0u;
label_1c18e0:
    // 0x1c18e0: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1c18e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c18e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c18e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c18e8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c18e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c18ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c18ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18f0: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c18f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c18f4: 0x27a801a0  addiu       $t0, $sp, 0x1A0
    ctx->pc = 0x1c18f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1c18f8: 0xe6a00270  swc1        $f0, 0x270($s5)
    ctx->pc = 0x1c18f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    // 0x1c18fc: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x1c18fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1900: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C1900u;
    SET_GPR_U32(ctx, 31, 0x1C1908u);
    ctx->pc = 0x1C1904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1900u;
    // 0x1c1904: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C1900u, 0x1C1908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1908u;
label_1c1908:
    // 0x1c1908: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c1908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c190c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c190cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1910: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1c1910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c1914: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c1914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1918: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c1918u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c191c: 0x27a801a0  addiu       $t0, $sp, 0x1A0
    ctx->pc = 0x1c191cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1c1920: 0xe6a00270  swc1        $f0, 0x270($s5)
    ctx->pc = 0x1c1920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    // 0x1c1924: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x1c1924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1928: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C1928u;
    SET_GPR_U32(ctx, 31, 0x1C1930u);
    ctx->pc = 0x1C192Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1928u;
    // 0x1c192c: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C1928u, 0x1C1930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1930u;
label_1c1930:
    // 0x1c1930: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1c1930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1934: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c1934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c1938: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1c1938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c193c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c193cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1940: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1c1940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1c1944: 0x27a801a0  addiu       $t0, $sp, 0x1A0
    ctx->pc = 0x1c1944u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1c1948: 0xe6a00270  swc1        $f0, 0x270($s5)
    ctx->pc = 0x1c1948u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    // 0x1c194c: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x1c194cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1950: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C1950u;
    SET_GPR_U32(ctx, 31, 0x1C1958u);
    ctx->pc = 0x1C1954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1950u;
    // 0x1c1954: 0xe6a00274  swc1        $f0, 0x274($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C1950u, 0x1C1958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1958u;
label_1c1958:
    // 0x1c1958: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c1958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c195c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1c195cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1960: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1c1960u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1964: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c1964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c1968: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1c1968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c196c: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1C196Cu;
    SET_GPR_U32(ctx, 31, 0x1C1974u);
    ctx->pc = 0x1C1970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C196Cu;
    // 0x1c1970: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1C196Cu, 0x1C1974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1974u;
label_1c1974:
    // 0x1c1974: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c1974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c1978: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c1978u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c197c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c197cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c1980: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c1980u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c1984: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c1984u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c1988: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c1988u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c198c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c198cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c1990: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c1990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1994: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c1994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1998: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c1998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c199c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C199Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C19A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C199Cu;
        // 0x1c19a0: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C199Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C19A4u;
    // 0x1c19a4: 0x0  nop
    ctx->pc = 0x1c19a4u;
    // NOP
    // 0x1c19a8: 0x0  nop
    ctx->pc = 0x1c19a8u;
    // NOP
    // 0x1c19ac: 0x0  nop
    ctx->pc = 0x1c19acu;
    // NOP
    ctx->pc = 0x1c19b0u;
}
