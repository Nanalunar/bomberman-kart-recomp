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

// Function: sub_001BCD90
// Address: 0x1bcd90 - 0x1bcee0
void sub_001BCD90_0x1bcd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCD90_0x1bcd90");
#endif

    switch (ctx->pc) {
        case 0x1bcdacu: goto label_1bcdac;
        case 0x1bcdb4u: goto label_1bcdb4;
        case 0x1bcdd0u: goto label_1bcdd0;
        case 0x1bcde0u: goto label_1bcde0;
        case 0x1bce0cu: goto label_1bce0c;
        case 0x1bce40u: goto label_1bce40;
        case 0x1bce4cu: goto label_1bce4c;
        case 0x1bce6cu: goto label_1bce6c;
        case 0x1bce78u: goto label_1bce78;
        case 0x1bce84u: goto label_1bce84;
        case 0x1bce8cu: goto label_1bce8c;
        case 0x1bce98u: goto label_1bce98;
        case 0x1bceb0u: goto label_1bceb0;
        case 0x1bcebcu: goto label_1bcebc;
        default: break;
    }

    ctx->pc = 0x1bcd90u;

    // 0x1bcd90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bcd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bcd94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1bcd94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1bcd98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bcd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bcd9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bcd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bcda0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bcda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bcda4: 0xc049240  jal         func_124900
    ctx->pc = 0x1BCDA4u;
    SET_GPR_U32(ctx, 31, 0x1BCDACu);
    ctx->pc = 0x1BCDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCDA4u;
    // 0x1bcda8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1BCDA4u, 0x1BCDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCDACu;
label_1bcdac:
    // 0x1bcdac: 0xc04fcec  jal         func_13F3B0
    ctx->pc = 0x1BCDACu;
    SET_GPR_U32(ctx, 31, 0x1BCDB4u);
    ctx->pc = 0x1BCDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCDACu;
    // 0x1bcdb0: 0xae020198  sw          $v0, 0x198($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 408), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3B0u, 0x1BCDACu, 0x1BCDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCDB4u;
label_1bcdb4:
    // 0x1bcdb4: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x1bcdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x1bcdb8: 0xae00019c  sw          $zero, 0x19C($s0)
    ctx->pc = 0x1bcdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 412), GPR_U32(ctx, 0));
    // 0x1bcdbc: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x1bcdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x1bcdc0: 0x8e040198  lw          $a0, 0x198($s0)
    ctx->pc = 0x1bcdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 408)));
    // 0x1bcdc4: 0x8e050090  lw          $a1, 0x90($s0)
    ctx->pc = 0x1bcdc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x1bcdc8: 0xc04a444  jal         func_129110
    ctx->pc = 0x1BCDC8u;
    SET_GPR_U32(ctx, 31, 0x1BCDD0u);
    ctx->pc = 0x1BCDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCDC8u;
    // 0x1bcdcc: 0x26060070  addiu       $a2, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1BCDC8u, 0x1BCDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCDD0u;
label_1bcdd0:
    // 0x1bcdd0: 0xae020090  sw          $v0, 0x90($s0)
    ctx->pc = 0x1bcdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 2));
    // 0x1bcdd4: 0x8e050090  lw          $a1, 0x90($s0)
    ctx->pc = 0x1bcdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x1bcdd8: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1BCDD8u;
    SET_GPR_U32(ctx, 31, 0x1BCDE0u);
    ctx->pc = 0x1BCDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCDD8u;
    // 0x1bcddc: 0x8e040198  lw          $a0, 0x198($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1BCDD8u, 0x1BCDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCDE0u;
label_1bcde0:
    // 0x1bcde0: 0x3c034580  lui         $v1, 0x4580
    ctx->pc = 0x1bcde0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17792 << 16));
    // 0x1bcde4: 0x3c0243b4  lui         $v0, 0x43B4
    ctx->pc = 0x1bcde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
    // 0x1bcde8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1bcde8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1bcdec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1bcdecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bcdf0: 0x0  nop
    ctx->pc = 0x1bcdf0u;
    // NOP
    // 0x1bcdf4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1bcdf4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1bcdf8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1bcdf8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1bcdfc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1bcdfcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1bce00: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1bce00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1bce04: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1BCE04u;
    SET_GPR_U32(ctx, 31, 0x1BCE0Cu);
    ctx->pc = 0x1BCE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE04u;
    // 0x1bce08: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1BCE04u, 0x1BCE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE0Cu;
label_1bce0c:
    // 0x1bce0c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1bce0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1bce10: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1bce10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1bce14: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x1bce14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    // 0x1bce18: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x1bce18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x1bce1c: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1bce1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1bce20: 0xae030064  sw          $v1, 0x64($s0)
    ctx->pc = 0x1bce20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 3));
    // 0x1bce24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bce24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bce28: 0xc6010074  lwc1        $f1, 0x74($s0)
    ctx->pc = 0x1bce28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bce2c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1bce2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1bce30: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1bce30u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1bce34: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x1bce34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
    // 0x1bce38: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1BCE38u;
    SET_GPR_U32(ctx, 31, 0x1BCE40u);
    ctx->pc = 0x1BCE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE38u;
    // 0x1bce3c: 0xae02007c  sw          $v0, 0x7C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1BCE38u, 0x1BCE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE40u;
label_1bce40:
    // 0x1bce40: 0xae02019c  sw          $v0, 0x19C($s0)
    ctx->pc = 0x1bce40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 412), GPR_U32(ctx, 2));
    // 0x1bce44: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1BCE44u;
    SET_GPR_U32(ctx, 31, 0x1BCE4Cu);
    ctx->pc = 0x1BCE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE44u;
    // 0x1bce48: 0x8e04019c  lw          $a0, 0x19C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 412)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1BCE44u, 0x1BCE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE4Cu;
label_1bce4c:
    // 0x1bce4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bce50: 0xa20201a1  sb          $v0, 0x1A1($s0)
    ctx->pc = 0x1bce50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 417), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bce54: 0xa20201a0  sb          $v0, 0x1A0($s0)
    ctx->pc = 0x1bce54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 416), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bce58: 0xa20001a2  sb          $zero, 0x1A2($s0)
    ctx->pc = 0x1bce58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 418), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bce5c: 0xae0001a4  sw          $zero, 0x1A4($s0)
    ctx->pc = 0x1bce5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 420), GPR_U32(ctx, 0));
    // 0x1bce60: 0xae0001a8  sw          $zero, 0x1A8($s0)
    ctx->pc = 0x1bce60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 424), GPR_U32(ctx, 0));
    // 0x1bce64: 0xc074ce8  jal         func_1D33A0
    ctx->pc = 0x1BCE64u;
    SET_GPR_U32(ctx, 31, 0x1BCE6Cu);
    ctx->pc = 0x1BCE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE64u;
    // 0x1bce68: 0x8e0401ac  lw          $a0, 0x1AC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 428)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D33A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D33A0u, 0x1BCE64u, 0x1BCE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE6Cu;
label_1bce6c:
    // 0x1bce6c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x1bce6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1bce70: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BCE70u;
    SET_GPR_U32(ctx, 31, 0x1BCE78u);
    ctx->pc = 0x1BCE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE70u;
    // 0x1bce74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BCE70u, 0x1BCE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE78u;
label_1bce78:
    // 0x1bce78: 0xae020194  sw          $v0, 0x194($s0)
    ctx->pc = 0x1bce78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 404), GPR_U32(ctx, 2));
    // 0x1bce7c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BCE7Cu;
    SET_GPR_U32(ctx, 31, 0x1BCE84u);
    ctx->pc = 0x1BCE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE7Cu;
    // 0x1bce80: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BCE7Cu, 0x1BCE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE84u;
label_1bce84:
    // 0x1bce84: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1BCE84u;
    SET_GPR_U32(ctx, 31, 0x1BCE8Cu);
    ctx->pc = 0x1BCE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE84u;
    // 0x1bce88: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1BCE84u, 0x1BCE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE8Cu;
label_1bce8c:
    // 0x1bce8c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1bce8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1bce90: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1BCE90u;
    SET_GPR_U32(ctx, 31, 0x1BCE98u);
    ctx->pc = 0x1BCE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCE90u;
    // 0x1bce94: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1BCE90u, 0x1BCE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE98u;
label_1bce98:
    // 0x1bce98: 0x26040094  addiu       $a0, $s0, 0x94
    ctx->pc = 0x1bce98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    // 0x1bce9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bce9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcea0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1bcea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcea4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1bcea4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcea8: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1BCEA8u;
    SET_GPR_U32(ctx, 31, 0x1BCEB0u);
    ctx->pc = 0x1BCEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCEA8u;
    // 0x1bceac: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1BCEA8u, 0x1BCEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCEB0u;
label_1bceb0:
    // 0x1bceb0: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bceb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bceb4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1BCEB4u;
    SET_GPR_U32(ctx, 31, 0x1BCEBCu);
    ctx->pc = 0x1BCEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCEB4u;
    // 0x1bceb8: 0x2484cee0  addiu       $a0, $a0, -0x3120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1BCEB4u, 0x1BCEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCEBCu;
label_1bcebc:
    // 0x1bcebc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bcebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bcec0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bcec0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcec4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bcec4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bcec8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bcec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bcecc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bceccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bced0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCED0u;
        // 0x1bced4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCED8u;
    // 0x1bced8: 0x0  nop
    ctx->pc = 0x1bced8u;
    // NOP
    // 0x1bcedc: 0x0  nop
    ctx->pc = 0x1bcedcu;
    // NOP
    ctx->pc = 0x1bcee0u;
}
