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

// Function: sub_001D16B0
// Address: 0x1d16b0 - 0x1d1c30
void sub_001D16B0_0x1d16b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D16B0_0x1d16b0");
#endif

    switch (ctx->pc) {
        case 0x1d1700u: goto label_1d1700;
        case 0x1d172cu: goto label_1d172c;
        case 0x1d1734u: goto label_1d1734;
        case 0x1d1740u: goto label_1d1740;
        case 0x1d1760u: goto label_1d1760;
        case 0x1d1770u: goto label_1d1770;
        case 0x1d177cu: goto label_1d177c;
        case 0x1d17b4u: goto label_1d17b4;
        case 0x1d17c8u: goto label_1d17c8;
        case 0x1d17e0u: goto label_1d17e0;
        case 0x1d17ecu: goto label_1d17ec;
        case 0x1d1810u: goto label_1d1810;
        case 0x1d1824u: goto label_1d1824;
        case 0x1d1834u: goto label_1d1834;
        case 0x1d185cu: goto label_1d185c;
        case 0x1d1870u: goto label_1d1870;
        case 0x1d187cu: goto label_1d187c;
        case 0x1d18a0u: goto label_1d18a0;
        case 0x1d18acu: goto label_1d18ac;
        case 0x1d18d4u: goto label_1d18d4;
        case 0x1d18e8u: goto label_1d18e8;
        case 0x1d1904u: goto label_1d1904;
        case 0x1d1914u: goto label_1d1914;
        case 0x1d1928u: goto label_1d1928;
        case 0x1d1938u: goto label_1d1938;
        case 0x1d1948u: goto label_1d1948;
        case 0x1d1950u: goto label_1d1950;
        case 0x1d1970u: goto label_1d1970;
        case 0x1d1994u: goto label_1d1994;
        case 0x1d19b0u: goto label_1d19b0;
        case 0x1d19c8u: goto label_1d19c8;
        case 0x1d19d8u: goto label_1d19d8;
        case 0x1d19ecu: goto label_1d19ec;
        case 0x1d19f4u: goto label_1d19f4;
        case 0x1d1a18u: goto label_1d1a18;
        case 0x1d1a84u: goto label_1d1a84;
        case 0x1d1aa8u: goto label_1d1aa8;
        case 0x1d1ad0u: goto label_1d1ad0;
        case 0x1d1bdcu: goto label_1d1bdc;
        case 0x1d1becu: goto label_1d1bec;
        case 0x1d1bf4u: goto label_1d1bf4;
        case 0x1d1c04u: goto label_1d1c04;
        case 0x1d1c14u: goto label_1d1c14;
        default: break;
    }

    ctx->pc = 0x1d16b0u;

    // 0x1d16b0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1d16b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1d16b4: 0x3c023daa  lui         $v0, 0x3DAA
    ctx->pc = 0x1d16b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15786 << 16));
    // 0x1d16b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d16b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d16bc: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1d16bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1d16c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d16c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d16c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d16c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d16c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d16c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d16cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d16ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d16d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d16d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d16d4: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1d16d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d16d8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d16d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d16dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d16dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d16e0: 0xc48100b4  lwc1        $f1, 0xB4($a0)
    ctx->pc = 0x1d16e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d16e4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d16e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d16e8: 0xe48000b4  swc1        $f0, 0xB4($a0)
    ctx->pc = 0x1d16e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 180), bits); }
    // 0x1d16ec: 0x788200b0  lq          $v0, 0xB0($a0)
    ctx->pc = 0x1d16ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x1d16f0: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1d16f0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1d16f4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1d16f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d16f8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D16F8u;
    SET_GPR_U32(ctx, 31, 0x1D1700u);
    ctx->pc = 0x1D16FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D16F8u;
    // 0x1d16fc: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D16F8u, 0x1D1700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1700u;
label_1d1700:
    // 0x1d1700: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d1700u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d1704: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1d1704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1d1708: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1708u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d170c: 0x26440070  addiu       $a0, $s2, 0x70
    ctx->pc = 0x1d170cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x1d1710: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d1710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1714: 0x264600b0  addiu       $a2, $s2, 0xB0
    ctx->pc = 0x1d1714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x1d1718: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1d1718u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1d171c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d171cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d1720: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1d1720u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1d1724: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D1724u;
    SET_GPR_U32(ctx, 31, 0x1D172Cu);
    ctx->pc = 0x1D1728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1724u;
    // 0x1d1728: 0xae420060  sw          $v0, 0x60($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D1724u, 0x1D172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D172Cu;
label_1d172c:
    // 0x1d172c: 0xc07524c  jal         func_1D4930
    ctx->pc = 0x1D172Cu;
    SET_GPR_U32(ctx, 31, 0x1D1734u);
    ctx->pc = 0x1D1730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D172Cu;
    // 0x1d1730: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4930u, 0x1D172Cu, 0x1D1734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1734u;
label_1d1734:
    // 0x1d1734: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d1734u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d1738: 0x10200088  beqz        $at, . + 4 + (0x88 << 2)
    ctx->pc = 0x1D1738u;
    {
        const bool branch_taken_0x1d1738 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1738) {
            ctx->pc = 0x1D195Cu;
            goto label_1d195c;
        }
    }
    ctx->pc = 0x1D1740u;
label_1d1740:
    // 0x1d1740: 0x8e4205dc  lw          $v0, 0x5DC($s2)
    ctx->pc = 0x1d1740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1500)));
    // 0x1d1744: 0x12020080  beq         $s0, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x1D1744u;
    {
        const bool branch_taken_0x1d1744 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d1744) {
            ctx->pc = 0x1D1948u;
            goto label_1d1948;
        }
    }
    ctx->pc = 0x1D174Cu;
    // 0x1d174c: 0x8e440050  lw          $a0, 0x50($s2)
    ctx->pc = 0x1d174cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1d1750: 0x27a500d8  addiu       $a1, $sp, 0xD8
    ctx->pc = 0x1d1750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1d1754: 0x27a600dc  addiu       $a2, $sp, 0xDC
    ctx->pc = 0x1d1754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1d1758: 0xc073658  jal         func_1CD960
    ctx->pc = 0x1D1758u;
    SET_GPR_U32(ctx, 31, 0x1D1760u);
    ctx->pc = 0x1D175Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1758u;
    // 0x1d175c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD960u, 0x1D1758u, 0x1D1760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1760u;
label_1d1760:
    // 0x1d1760: 0x8fa600d8  lw          $a2, 0xD8($sp)
    ctx->pc = 0x1d1760u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1d1764: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d1764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d1768: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D1768u;
    SET_GPR_U32(ctx, 31, 0x1D1770u);
    ctx->pc = 0x1D176Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1768u;
    // 0x1d176c: 0x26450070  addiu       $a1, $s2, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D1768u, 0x1D1770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1770u;
label_1d1770:
    // 0x1d1770: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d1770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d1774: 0xc046102  jal         func_118408
    ctx->pc = 0x1D1774u;
    SET_GPR_U32(ctx, 31, 0x1D177Cu);
    ctx->pc = 0x1D1778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1774u;
    // 0x1d1778: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1D1774u, 0x1D177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D177Cu;
label_1d177c:
    // 0x1d177c: 0xc6410068  lwc1        $f1, 0x68($s2)
    ctx->pc = 0x1d177cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1780: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d1780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d1784: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d1784u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d1788: 0x0  nop
    ctx->pc = 0x1d1788u;
    // NOP
    // 0x1d178c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1d178cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1d1790: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d1790u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1794: 0x0  nop
    ctx->pc = 0x1d1794u;
    // NOP
    // 0x1d1798: 0x4500006b  bc1f        . + 4 + (0x6B << 2)
    ctx->pc = 0x1D1798u;
    {
        const bool branch_taken_0x1d1798 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d1798) {
            ctx->pc = 0x1D1948u;
            goto label_1d1948;
        }
    }
    ctx->pc = 0x1D17A0u;
    // 0x1d17a0: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x1d17a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1d17a4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d17a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d17a8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d17a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d17ac: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D17ACu;
    SET_GPR_U32(ctx, 31, 0x1D17B4u);
    ctx->pc = 0x1D17B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D17ACu;
    // 0x1d17b0: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D17ACu, 0x1D17B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D17B4u;
label_1d17b4:
    // 0x1d17b4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d17b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d17b8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d17b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d17bc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d17bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d17c0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D17C0u;
    SET_GPR_U32(ctx, 31, 0x1D17C8u);
    ctx->pc = 0x1D17C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D17C0u;
    // 0x1d17c4: 0x264500b0  addiu       $a1, $s2, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D17C0u, 0x1D17C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D17C8u;
label_1d17c8:
    // 0x1d17c8: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1d17c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1d17cc: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1d17ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d17d0: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1d17d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1d17d4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d17d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d17d8: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x1D17D8u;
    SET_GPR_U32(ctx, 31, 0x1D17E0u);
    ctx->pc = 0x1D17DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D17D8u;
    // 0x1d17dc: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x1D17D8u, 0x1D17E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D17E0u;
label_1d17e0:
    // 0x1d17e0: 0x264400b0  addiu       $a0, $s2, 0xB0
    ctx->pc = 0x1d17e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x1d17e4: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1D17E4u;
    SET_GPR_U32(ctx, 31, 0x1D17ECu);
    ctx->pc = 0x1D17E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D17E4u;
    // 0x1d17e8: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1D17E4u, 0x1D17ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D17ECu;
label_1d17ec:
    // 0x1d17ec: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d17ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d17f0: 0x0  nop
    ctx->pc = 0x1d17f0u;
    // NOP
    // 0x1d17f4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d17f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d17f8: 0x0  nop
    ctx->pc = 0x1d17f8u;
    // NOP
    // 0x1d17fc: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1D17FCu;
    {
        const bool branch_taken_0x1d17fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D1800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D17FCu;
        // 0x1d1800: 0x264400b0  addiu       $a0, $s2, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d17fc) {
            ctx->pc = 0x1D1824u;
            goto label_1d1824;
        }
    }
    ctx->pc = 0x1D1804u;
    // 0x1d1804: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1d1804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d1808: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D1808u;
    SET_GPR_U32(ctx, 31, 0x1D1810u);
    ctx->pc = 0x1D180Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1808u;
    // 0x1d180c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D1808u, 0x1D1810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1810u;
label_1d1810:
    // 0x1d1810: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x1d1810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x1d1814: 0x264400b0  addiu       $a0, $s2, 0xB0
    ctx->pc = 0x1d1814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x1d1818: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1818u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d181c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D181Cu;
    SET_GPR_U32(ctx, 31, 0x1D1824u);
    ctx->pc = 0x1D1820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D181Cu;
    // 0x1d1820: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D181Cu, 0x1D1824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1824u;
label_1d1824:
    // 0x1d1824: 0x0  nop
    ctx->pc = 0x1d1824u;
    // NOP
    // 0x1d1828: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1d1828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1d182c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1D182Cu;
    SET_GPR_U32(ctx, 31, 0x1D1834u);
    ctx->pc = 0x1D1830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D182Cu;
    // 0x1d1830: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1D182Cu, 0x1D1834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1834u;
label_1d1834:
    // 0x1d1834: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d1834u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d1838: 0x0  nop
    ctx->pc = 0x1d1838u;
    // NOP
    // 0x1d183c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1d183cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1840: 0x0  nop
    ctx->pc = 0x1d1840u;
    // NOP
    // 0x1d1844: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x1D1844u;
    {
        const bool branch_taken_0x1d1844 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d1844) {
            ctx->pc = 0x1D1870u;
            goto label_1d1870;
        }
    }
    ctx->pc = 0x1D184Cu;
    // 0x1d184c: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1d184cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1d1850: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1d1850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d1854: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D1854u;
    SET_GPR_U32(ctx, 31, 0x1D185Cu);
    ctx->pc = 0x1D1858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1854u;
    // 0x1d1858: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D1854u, 0x1D185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D185Cu;
label_1d185c:
    // 0x1d185c: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1d185cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1d1860: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x1d1860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x1d1864: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1864u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1868: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D1868u;
    SET_GPR_U32(ctx, 31, 0x1D1870u);
    ctx->pc = 0x1D186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1868u;
    // 0x1d186c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D1868u, 0x1D1870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1870u;
label_1d1870:
    // 0x1d1870: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d1870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d1874: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1D1874u;
    SET_GPR_U32(ctx, 31, 0x1D187Cu);
    ctx->pc = 0x1D1878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1874u;
    // 0x1d1878: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1D1874u, 0x1D187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D187Cu;
label_1d187c:
    // 0x1d187c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d187cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d1880: 0x0  nop
    ctx->pc = 0x1d1880u;
    // NOP
    // 0x1d1884: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1d1884u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1888: 0x0  nop
    ctx->pc = 0x1d1888u;
    // NOP
    // 0x1d188c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1D188Cu;
    {
        const bool branch_taken_0x1d188c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D1890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D188Cu;
        // 0x1d1890: 0x264400b0  addiu       $a0, $s2, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d188c) {
            ctx->pc = 0x1D18A0u;
            goto label_1d18a0;
        }
    }
    ctx->pc = 0x1D1894u;
    // 0x1d1894: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1d1894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d1898: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D1898u;
    SET_GPR_U32(ctx, 31, 0x1D18A0u);
    ctx->pc = 0x1D189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1898u;
    // 0x1d189c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D1898u, 0x1D18A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D18A0u;
label_1d18a0:
    // 0x1d18a0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d18a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d18a4: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1D18A4u;
    SET_GPR_U32(ctx, 31, 0x1D18ACu);
    ctx->pc = 0x1D18A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D18A4u;
    // 0x1d18a8: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1D18A4u, 0x1D18ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D18ACu;
label_1d18ac:
    // 0x1d18ac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d18acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d18b0: 0x0  nop
    ctx->pc = 0x1d18b0u;
    // NOP
    // 0x1d18b4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d18b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d18b8: 0x0  nop
    ctx->pc = 0x1d18b8u;
    // NOP
    // 0x1d18bc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D18BCu;
    {
        const bool branch_taken_0x1d18bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d18bc) {
            ctx->pc = 0x1D18D4u;
            goto label_1d18d4;
        }
    }
    ctx->pc = 0x1D18C4u;
    // 0x1d18c4: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1d18c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1d18c8: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1d18c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d18cc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D18CCu;
    SET_GPR_U32(ctx, 31, 0x1D18D4u);
    ctx->pc = 0x1D18D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D18CCu;
    // 0x1d18d0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D18CCu, 0x1D18D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D18D4u;
label_1d18d4:
    // 0x1d18d4: 0x0  nop
    ctx->pc = 0x1d18d4u;
    // NOP
    // 0x1d18d8: 0x8fa600d8  lw          $a2, 0xD8($sp)
    ctx->pc = 0x1d18d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1d18dc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1d18dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d18e0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D18E0u;
    SET_GPR_U32(ctx, 31, 0x1D18E8u);
    ctx->pc = 0x1D18E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D18E0u;
    // 0x1d18e4: 0x26450070  addiu       $a1, $s2, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D18E0u, 0x1D18E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D18E8u;
label_1d18e8:
    // 0x1d18e8: 0xc6400068  lwc1        $f0, 0x68($s2)
    ctx->pc = 0x1d18e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d18ec: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1d18ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1d18f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d18f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d18f4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d18f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d18f8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d18f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d18fc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D18FCu;
    SET_GPR_U32(ctx, 31, 0x1D1904u);
    ctx->pc = 0x1D1900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D18FCu;
    // 0x1d1900: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D18FCu, 0x1D1904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1904u;
label_1d1904:
    // 0x1d1904: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1d1904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d1908: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1d1908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d190c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D190Cu;
    SET_GPR_U32(ctx, 31, 0x1D1914u);
    ctx->pc = 0x1D1910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D190Cu;
    // 0x1d1910: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D190Cu, 0x1D1914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1914u;
label_1d1914:
    // 0x1d1914: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d1914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d1918: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1d1918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d191c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d191cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1920: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D1920u;
    SET_GPR_U32(ctx, 31, 0x1D1928u);
    ctx->pc = 0x1D1924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1920u;
    // 0x1d1924: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D1920u, 0x1D1928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1928u;
label_1d1928:
    // 0x1d1928: 0x26440070  addiu       $a0, $s2, 0x70
    ctx->pc = 0x1d1928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x1d192c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1d192cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d1930: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D1930u;
    SET_GPR_U32(ctx, 31, 0x1D1938u);
    ctx->pc = 0x1D1934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1930u;
    // 0x1d1934: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D1930u, 0x1D1938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1938u;
label_1d1938:
    // 0x1d1938: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x1d1938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1d193c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1d193cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d1940: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D1940u;
    SET_GPR_U32(ctx, 31, 0x1D1948u);
    ctx->pc = 0x1D1944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1940u;
    // 0x1d1944: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D1940u, 0x1D1948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1948u;
label_1d1948:
    // 0x1d1948: 0xc07524c  jal         func_1D4930
    ctx->pc = 0x1D1948u;
    SET_GPR_U32(ctx, 31, 0x1D1950u);
    ctx->pc = 0x1D194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1948u;
    // 0x1d194c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4930u, 0x1D1948u, 0x1D1950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1950u;
label_1d1950:
    // 0x1d1950: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d1950u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d1954: 0x1440ff7a  bnez        $v0, . + 4 + (-0x86 << 2)
    ctx->pc = 0x1D1954u;
    {
        const bool branch_taken_0x1d1954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1954) {
            ctx->pc = 0x1D1740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1740;
        }
    }
    ctx->pc = 0x1D195Cu;
label_1d195c:
    // 0x1d195c: 0x0  nop
    ctx->pc = 0x1d195cu;
    // NOP
    // 0x1d1960: 0x8e4405d0  lw          $a0, 0x5D0($s2)
    ctx->pc = 0x1d1960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1488)));
    // 0x1d1964: 0x8e450150  lw          $a1, 0x150($s2)
    ctx->pc = 0x1d1964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x1d1968: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D1968u;
    SET_GPR_U32(ctx, 31, 0x1D1970u);
    ctx->pc = 0x1D196Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1968u;
    // 0x1d196c: 0x26460070  addiu       $a2, $s2, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D1968u, 0x1D1970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1970u;
label_1d1970:
    // 0x1d1970: 0xae420150  sw          $v0, 0x150($s2)
    ctx->pc = 0x1d1970u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 336), GPR_U32(ctx, 2));
    // 0x1d1974: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1d1974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d1978: 0xc64c0068  lwc1        $f12, 0x68($s2)
    ctx->pc = 0x1d1978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d197c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1d197cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d1980: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d1980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1984: 0x26470080  addiu       $a3, $s2, 0x80
    ctx->pc = 0x1d1984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x1d1988: 0x26480070  addiu       $t0, $s2, 0x70
    ctx->pc = 0x1d1988u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x1d198c: 0xc05170c  jal         func_145C30
    ctx->pc = 0x1D198Cu;
    SET_GPR_U32(ctx, 31, 0x1D1994u);
    ctx->pc = 0x1D1990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D198Cu;
    // 0x1d1990: 0x27a900d4  addiu       $t1, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145C30u, 0x1D198Cu, 0x1D1994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1994u;
label_1d1994:
    // 0x1d1994: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1d1994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1d1998: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1d1998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d199c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D199Cu;
    {
        const bool branch_taken_0x1d199c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D19A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D199Cu;
        // 0x1d19a0: 0x26440070  addiu       $a0, $s2, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d199c) {
            ctx->pc = 0x1D1A08u;
            goto label_1d1a08;
        }
    }
    ctx->pc = 0x1D19A4u;
    // 0x1d19a4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1d19a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d19a8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D19A8u;
    SET_GPR_U32(ctx, 31, 0x1D19B0u);
    ctx->pc = 0x1D19ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D19A8u;
    // 0x1d19ac: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D19A8u, 0x1D19B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D19B0u;
label_1d19b0:
    // 0x1d19b0: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1d19b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1d19b4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1d19b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d19b8: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1d19b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1d19bc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d19bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d19c0: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x1D19C0u;
    SET_GPR_U32(ctx, 31, 0x1D19C8u);
    ctx->pc = 0x1D19C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D19C0u;
    // 0x1d19c4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x1D19C0u, 0x1D19C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D19C8u;
label_1d19c8:
    // 0x1d19c8: 0x264400b0  addiu       $a0, $s2, 0xB0
    ctx->pc = 0x1d19c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x1d19cc: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1d19ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d19d0: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1D19D0u;
    SET_GPR_U32(ctx, 31, 0x1D19D8u);
    ctx->pc = 0x1D19D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D19D0u;
    // 0x1d19d4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1D19D0u, 0x1D19D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D19D8u;
label_1d19d8:
    // 0x1d19d8: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1d19d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1d19dc: 0x264400b0  addiu       $a0, $s2, 0xB0
    ctx->pc = 0x1d19dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x1d19e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d19e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d19e4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D19E4u;
    SET_GPR_U32(ctx, 31, 0x1D19ECu);
    ctx->pc = 0x1D19E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D19E4u;
    // 0x1d19e8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D19E4u, 0x1D19ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D19ECu;
label_1d19ec:
    // 0x1d19ec: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1D19ECu;
    SET_GPR_U32(ctx, 31, 0x1D19F4u);
    ctx->pc = 0x1D19F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D19ECu;
    // 0x1d19f0: 0x2404008e  addiu       $a0, $zero, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1D19ECu, 0x1D19F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D19F4u;
label_1d19f4:
    // 0x1d19f4: 0x8e4205d8  lw          $v0, 0x5D8($s2)
    ctx->pc = 0x1d19f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1496)));
    // 0x1d19f8: 0x28410801  slti        $at, $v0, 0x801
    ctx->pc = 0x1d19f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x1d19fc: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D19FCu;
    {
        const bool branch_taken_0x1d19fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D19FCu;
        // 0x1d1a00: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d19fc) {
            ctx->pc = 0x1D1A08u;
            goto label_1d1a08;
        }
    }
    ctx->pc = 0x1D1A04u;
    // 0x1d1a04: 0xae4205d8  sw          $v0, 0x5D8($s2)
    ctx->pc = 0x1d1a04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1496), GPR_U32(ctx, 2));
label_1d1a08:
    // 0x1d1a08: 0x8e440150  lw          $a0, 0x150($s2)
    ctx->pc = 0x1d1a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x1d1a0c: 0x26450070  addiu       $a1, $s2, 0x70
    ctx->pc = 0x1d1a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x1d1a10: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D1A10u;
    SET_GPR_U32(ctx, 31, 0x1D1A18u);
    ctx->pc = 0x1D1A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1A10u;
    // 0x1d1a14: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D1A10u, 0x1D1A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1A18u;
label_1d1a18:
    // 0x1d1a18: 0x27a20054  addiu       $v0, $sp, 0x54
    ctx->pc = 0x1d1a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1d1a1c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1d1a1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d1a20: 0xc6420074  lwc1        $f2, 0x74($s2)
    ctx->pc = 0x1d1a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d1a24: 0xc6410068  lwc1        $f1, 0x68($s2)
    ctx->pc = 0x1d1a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1a28: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d1a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1a2c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1d1a2cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1d1a30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d1a30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1a34: 0x0  nop
    ctx->pc = 0x1d1a34u;
    // NOP
    // 0x1d1a38: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x1D1A38u;
    {
        const bool branch_taken_0x1d1a38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d1a38) {
            ctx->pc = 0x1D1AB4u;
            goto label_1d1ab4;
        }
    }
    ctx->pc = 0x1D1A40u;
    // 0x1d1a40: 0xa24005d6  sb          $zero, 0x5D6($s2)
    ctx->pc = 0x1d1a40u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1494), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d1a44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d1a44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1a48: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x1d1a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d1a4c: 0xc6410068  lwc1        $f1, 0x68($s2)
    ctx->pc = 0x1d1a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1a50: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1d1a50u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1d1a54: 0xe6410074  swc1        $f1, 0x74($s2)
    ctx->pc = 0x1d1a54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 116), bits); }
    // 0x1d1a58: 0xc64100b4  lwc1        $f1, 0xB4($s2)
    ctx->pc = 0x1d1a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1a5c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d1a5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1a60: 0x0  nop
    ctx->pc = 0x1d1a60u;
    // NOP
    // 0x1d1a64: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x1D1A64u;
    {
        const bool branch_taken_0x1d1a64 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D1A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1A64u;
        // 0x1d1a68: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1a64) {
            ctx->pc = 0x1D1AB4u;
            goto label_1d1ab4;
        }
    }
    ctx->pc = 0x1D1A6Cu;
    // 0x1d1a6c: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x1d1a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x1d1a70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1a70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1a74: 0x0  nop
    ctx->pc = 0x1d1a74u;
    // NOP
    // 0x1d1a78: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x1d1a78u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d1a7c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1D1A7Cu;
    SET_GPR_U32(ctx, 31, 0x1D1A84u);
    ctx->pc = 0x1D1A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1A7Cu;
    // 0x1d1a80: 0xe64c00b4  swc1        $f12, 0xB4($s2) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 180), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1D1A7Cu, 0x1D1A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1A84u;
label_1d1a84:
    // 0x1d1a84: 0x3c04bfa9  lui         $a0, 0xBFA9
    ctx->pc = 0x1d1a84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49065 << 16));
    // 0x1d1a88: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1d1a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1d1a8c: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x1d1a8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x1d1a90: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1d1a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1d1a94: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1d1a94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d1a98: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1d1a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1d1a9c: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x1d1a9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1d1aa0: 0xc0400a4  jal         func_100290
    ctx->pc = 0x1D1AA0u;
    SET_GPR_U32(ctx, 31, 0x1D1AA8u);
    ctx->pc = 0x1D1AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1AA0u;
    // 0x1d1aa4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100290u, 0x1D1AA0u, 0x1D1AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1AA8u;
label_1d1aa8:
    // 0x1d1aa8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1AA8u;
    {
        const bool branch_taken_0x1d1aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1aa8) {
            ctx->pc = 0x1D1AB4u;
            goto label_1d1ab4;
        }
    }
    ctx->pc = 0x1D1AB0u;
    // 0x1d1ab0: 0xae4000b4  sw          $zero, 0xB4($s2)
    ctx->pc = 0x1d1ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 180), GPR_U32(ctx, 0));
label_1d1ab4:
    // 0x1d1ab4: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D1AB4u;
    {
        const bool branch_taken_0x1d1ab4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1AB4u;
        // 0x1d1ab8: 0x3c023f7d  lui         $v0, 0x3F7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16253 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1ab4) {
            ctx->pc = 0x1D1AD0u;
            goto label_1d1ad0;
        }
    }
    ctx->pc = 0x1D1ABCu;
    // 0x1d1abc: 0x264400b0  addiu       $a0, $s2, 0xB0
    ctx->pc = 0x1d1abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x1d1ac0: 0x344270a4  ori         $v0, $v0, 0x70A4
    ctx->pc = 0x1d1ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28836);
    // 0x1d1ac4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1ac4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1ac8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D1AC8u;
    SET_GPR_U32(ctx, 31, 0x1D1AD0u);
    ctx->pc = 0x1D1ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1AC8u;
    // 0x1d1acc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D1AC8u, 0x1D1AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1AD0u;
label_1d1ad0:
    // 0x1d1ad0: 0xc6400070  lwc1        $f0, 0x70($s2)
    ctx->pc = 0x1d1ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1ad4: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1d1ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1d1ad8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d1ad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d1adc: 0x0  nop
    ctx->pc = 0x1d1adcu;
    // NOP
    // 0x1d1ae0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1d1ae0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1ae4: 0x0  nop
    ctx->pc = 0x1d1ae4u;
    // NOP
    // 0x1d1ae8: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1AE8u;
    {
        const bool branch_taken_0x1d1ae8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d1ae8) {
            ctx->pc = 0x1D1B10u;
            goto label_1d1b10;
        }
    }
    ctx->pc = 0x1D1AF0u;
    // 0x1d1af0: 0xc64100b0  lwc1        $f1, 0xB0($s2)
    ctx->pc = 0x1d1af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1af4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d1af4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1af8: 0x0  nop
    ctx->pc = 0x1d1af8u;
    // NOP
    // 0x1d1afc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d1afcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1b00: 0x0  nop
    ctx->pc = 0x1d1b00u;
    // NOP
    // 0x1d1b04: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1B04u;
    {
        const bool branch_taken_0x1d1b04 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D1B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1B04u;
        // 0x1d1b08: 0x46000807  neg.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1b04) {
            ctx->pc = 0x1D1B10u;
            goto label_1d1b10;
        }
    }
    ctx->pc = 0x1D1B0Cu;
    // 0x1d1b0c: 0xe64000b0  swc1        $f0, 0xB0($s2)
    ctx->pc = 0x1d1b0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 176), bits); }
label_1d1b10:
    // 0x1d1b10: 0xc6400070  lwc1        $f0, 0x70($s2)
    ctx->pc = 0x1d1b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1b14: 0x3c02c47a  lui         $v0, 0xC47A
    ctx->pc = 0x1d1b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50298 << 16));
    // 0x1d1b18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d1b18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d1b1c: 0x0  nop
    ctx->pc = 0x1d1b1cu;
    // NOP
    // 0x1d1b20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d1b20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1b24: 0x0  nop
    ctx->pc = 0x1d1b24u;
    // NOP
    // 0x1d1b28: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1B28u;
    {
        const bool branch_taken_0x1d1b28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d1b28) {
            ctx->pc = 0x1D1B50u;
            goto label_1d1b50;
        }
    }
    ctx->pc = 0x1D1B30u;
    // 0x1d1b30: 0xc64100b0  lwc1        $f1, 0xB0($s2)
    ctx->pc = 0x1d1b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1b34: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d1b34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1b38: 0x0  nop
    ctx->pc = 0x1d1b38u;
    // NOP
    // 0x1d1b3c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d1b3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1b40: 0x0  nop
    ctx->pc = 0x1d1b40u;
    // NOP
    // 0x1d1b44: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1B44u;
    {
        const bool branch_taken_0x1d1b44 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D1B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1B44u;
        // 0x1d1b48: 0x46000807  neg.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1b44) {
            ctx->pc = 0x1D1B50u;
            goto label_1d1b50;
        }
    }
    ctx->pc = 0x1D1B4Cu;
    // 0x1d1b4c: 0xe64000b0  swc1        $f0, 0xB0($s2)
    ctx->pc = 0x1d1b4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 176), bits); }
label_1d1b50:
    // 0x1d1b50: 0xc6410078  lwc1        $f1, 0x78($s2)
    ctx->pc = 0x1d1b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1b54: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1d1b54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1d1b58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1b58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1b5c: 0x0  nop
    ctx->pc = 0x1d1b5cu;
    // NOP
    // 0x1d1b60: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d1b60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1b64: 0x0  nop
    ctx->pc = 0x1d1b64u;
    // NOP
    // 0x1d1b68: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1B68u;
    {
        const bool branch_taken_0x1d1b68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d1b68) {
            ctx->pc = 0x1D1B90u;
            goto label_1d1b90;
        }
    }
    ctx->pc = 0x1D1B70u;
    // 0x1d1b70: 0xc64100b8  lwc1        $f1, 0xB8($s2)
    ctx->pc = 0x1d1b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1b74: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d1b74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1b78: 0x0  nop
    ctx->pc = 0x1d1b78u;
    // NOP
    // 0x1d1b7c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d1b7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1b80: 0x0  nop
    ctx->pc = 0x1d1b80u;
    // NOP
    // 0x1d1b84: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1B84u;
    {
        const bool branch_taken_0x1d1b84 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D1B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1B84u;
        // 0x1d1b88: 0x46000807  neg.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1b84) {
            ctx->pc = 0x1D1B90u;
            goto label_1d1b90;
        }
    }
    ctx->pc = 0x1D1B8Cu;
    // 0x1d1b8c: 0xe64000b8  swc1        $f0, 0xB8($s2)
    ctx->pc = 0x1d1b8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 184), bits); }
label_1d1b90:
    // 0x1d1b90: 0xc6410078  lwc1        $f1, 0x78($s2)
    ctx->pc = 0x1d1b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1b94: 0x3c02c47a  lui         $v0, 0xC47A
    ctx->pc = 0x1d1b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50298 << 16));
    // 0x1d1b98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1b98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1b9c: 0x0  nop
    ctx->pc = 0x1d1b9cu;
    // NOP
    // 0x1d1ba0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d1ba0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1ba4: 0x0  nop
    ctx->pc = 0x1d1ba4u;
    // NOP
    // 0x1d1ba8: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x1D1BA8u;
    {
        const bool branch_taken_0x1d1ba8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D1BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1BA8u;
        // 0x1d1bac: 0x4600a307  neg.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1ba8) {
            ctx->pc = 0x1D1BD4u;
            goto label_1d1bd4;
        }
    }
    ctx->pc = 0x1D1BB0u;
    // 0x1d1bb0: 0xc64100b8  lwc1        $f1, 0xB8($s2)
    ctx->pc = 0x1d1bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1bb4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d1bb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1bb8: 0x0  nop
    ctx->pc = 0x1d1bb8u;
    // NOP
    // 0x1d1bbc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d1bbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1bc0: 0x0  nop
    ctx->pc = 0x1d1bc0u;
    // NOP
    // 0x1d1bc4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1BC4u;
    {
        const bool branch_taken_0x1d1bc4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D1BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1BC4u;
        // 0x1d1bc8: 0x46000807  neg.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1bc4) {
            ctx->pc = 0x1D1BD0u;
            goto label_1d1bd0;
        }
    }
    ctx->pc = 0x1D1BCCu;
    // 0x1d1bcc: 0xe64000b8  swc1        $f0, 0xB8($s2)
    ctx->pc = 0x1d1bccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 184), bits); }
label_1d1bd0:
    // 0x1d1bd0: 0x4600a307  neg.s       $f12, $f20
    ctx->pc = 0x1d1bd0u;
    ctx->f[12] = FPU_NEG_S(ctx->f[20]);
label_1d1bd4:
    // 0x1d1bd4: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1D1BD4u;
    SET_GPR_U32(ctx, 31, 0x1D1BDCu);
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1D1BD4u, 0x1D1BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1BDCu;
label_1d1bdc:
    // 0x1d1bdc: 0x3c034020  lui         $v1, 0x4020
    ctx->pc = 0x1d1bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16416 << 16));
    // 0x1d1be0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d1be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1be4: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1D1BE4u;
    SET_GPR_U32(ctx, 31, 0x1D1BECu);
    ctx->pc = 0x1D1BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1BE4u;
    // 0x1d1be8: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1D1BE4u, 0x1D1BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1BECu;
label_1d1bec:
    // 0x1d1bec: 0xc044498  jal         func_111260
    ctx->pc = 0x1D1BECu;
    SET_GPR_U32(ctx, 31, 0x1D1BF4u);
    ctx->pc = 0x1D1BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1BECu;
    // 0x1d1bf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1D1BECu, 0x1D1BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1BF4u;
label_1d1bf4:
    // 0x1d1bf4: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1d1bf4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1d1bf8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1d1bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d1bfc: 0xc045e8e  jal         func_117A38
    ctx->pc = 0x1D1BFCu;
    SET_GPR_U32(ctx, 31, 0x1D1C04u);
    ctx->pc = 0x1D1C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1BFCu;
    // 0x1d1c00: 0x264500c0  addiu       $a1, $s2, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117A38u, 0x1D1BFCu, 0x1D1C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1C04u;
label_1d1c04:
    // 0x1d1c04: 0x26440160  addiu       $a0, $s2, 0x160
    ctx->pc = 0x1d1c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 352));
    // 0x1d1c08: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1d1c08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d1c0c: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1D1C0Cu;
    SET_GPR_U32(ctx, 31, 0x1D1C14u);
    ctx->pc = 0x1D1C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1C0Cu;
    // 0x1d1c10: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1D1C0Cu, 0x1D1C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1C14u;
label_1d1c14:
    // 0x1d1c14: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d1c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d1c18: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d1c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d1c1c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d1c1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d1c20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d1c20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d1c24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d1c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1c28: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1C28u;
        // 0x1d1c2c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1C30u;
}
