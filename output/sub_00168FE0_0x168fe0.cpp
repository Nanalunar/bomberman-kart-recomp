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

// Function: sub_00168FE0
// Address: 0x168fe0 - 0x169350
void sub_00168FE0_0x168fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168FE0_0x168fe0");
#endif

    switch (ctx->pc) {
        case 0x169014u: goto label_169014;
        case 0x169020u: goto label_169020;
        case 0x169030u: goto label_169030;
        case 0x169038u: goto label_169038;
        case 0x169054u: goto label_169054;
        case 0x1690e4u: goto label_1690e4;
        case 0x16910cu: goto label_16910c;
        case 0x169124u: goto label_169124;
        case 0x169160u: goto label_169160;
        case 0x169198u: goto label_169198;
        case 0x1691e8u: goto label_1691e8;
        case 0x169268u: goto label_169268;
        case 0x169288u: goto label_169288;
        case 0x1692e0u: goto label_1692e0;
        case 0x1692ecu: goto label_1692ec;
        case 0x1692f8u: goto label_1692f8;
        case 0x169310u: goto label_169310;
        default: break;
    }

    ctx->pc = 0x168fe0u;

    // 0x168fe0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x168fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x168fe4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x168fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x168fe8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x168fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x168fec: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x168fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x168ff0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x168ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x168ff4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x168ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x168ff8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x168ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x168ffc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x168ffcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169000: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x169000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x169004: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x169004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x169008: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x169008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x16900c: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16900Cu;
    SET_GPR_U32(ctx, 31, 0x169014u);
    ctx->pc = 0x169010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16900Cu;
    // 0x169010: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16900Cu, 0x169014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169014u;
label_169014:
    // 0x169014: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169018: 0xc047600  jal         func_11D800
    ctx->pc = 0x169018u;
    SET_GPR_U32(ctx, 31, 0x169020u);
    ctx->pc = 0x16901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169018u;
    // 0x16901c: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x169018u, 0x169020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169020u;
label_169020:
    // 0x169020: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169024: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x169024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x169028: 0xc04760c  jal         func_11D830
    ctx->pc = 0x169028u;
    SET_GPR_U32(ctx, 31, 0x169030u);
    ctx->pc = 0x16902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169028u;
    // 0x16902c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x169028u, 0x169030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169030u;
label_169030:
    // 0x169030: 0xc046650  jal         func_119940
    ctx->pc = 0x169030u;
    SET_GPR_U32(ctx, 31, 0x169038u);
    ctx->pc = 0x169034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169030u;
    // 0x169034: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x169030u, 0x169038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169038u;
label_169038:
    // 0x169038: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x169038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16903c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16903cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169040: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x169040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x169044: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x169044u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x169048: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x169048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16904c: 0xc047618  jal         func_11D860
    ctx->pc = 0x16904Cu;
    SET_GPR_U32(ctx, 31, 0x169054u);
    ctx->pc = 0x169050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16904Cu;
    // 0x169050: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16904Cu, 0x169054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169054u;
label_169054:
    // 0x169054: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x169054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x169058: 0x3c16002c  lui         $s6, 0x2C
    ctx->pc = 0x169058u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)44 << 16));
    // 0x16905c: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x16905cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x169060: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169064: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x169064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x169068: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x169068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16906c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16906cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x169070: 0x26d6f9b0  addiu       $s6, $s6, -0x650
    ctx->pc = 0x169070u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965680));
    // 0x169074: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169078: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x169078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16907c: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x16907cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x169080: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x169080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x169084: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169088: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x169088u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x16908c: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x16908cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x169090: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x169090u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169094: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169098: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16909c: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x16909cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1690a0: 0x2406ff9c  addiu       $a2, $zero, -0x64
    ctx->pc = 0x1690a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x1690a4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1690a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1690a8: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x1690a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1690ac: 0xa024d93b  sb          $a0, -0x26C5($at)
    ctx->pc = 0x1690acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1690b0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1690b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1690b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1690b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1690b8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1690b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1690bc: 0x8c22fcd0  lw          $v0, -0x330($at)
    ctx->pc = 0x1690bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x1690c0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1690c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1690c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1690c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1690c8: 0xaf8291e0  sw          $v0, -0x6E20($gp)
    ctx->pc = 0x1690c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
    // 0x1690cc: 0x86be001c  lh          $fp, 0x1C($s5)
    ctx->pc = 0x1690ccu;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1690d0: 0x86a20018  lh          $v0, 0x18($s5)
    ctx->pc = 0x1690d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1690d4: 0xa7a200b0  sh          $v0, 0xB0($sp)
    ctx->pc = 0x1690d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 2));
    // 0x1690d8: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x1690d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x1690dc: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x1690DCu;
    SET_GPR_U32(ctx, 31, 0x1690E4u);
    ctx->pc = 0x1690E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1690DCu;
    // 0x1690e0: 0xaf9691d4  sw          $s6, -0x6E2C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939092), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x1690DCu, 0x1690E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1690E4u;
label_1690e4:
    // 0x1690e4: 0xc6ac00f8  lwc1        $f12, 0xF8($s5)
    ctx->pc = 0x1690e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1690e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1690e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1690ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1690ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1690f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1690f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1690f4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1690f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1690f8: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1690f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1690fc: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x1690fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x169100: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x169100u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x169104: 0xc05dbfc  jal         func_176FF0
    ctx->pc = 0x169104u;
    SET_GPR_U32(ctx, 31, 0x16910Cu);
    ctx->pc = 0x169108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169104u;
    // 0x169108: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176FF0u, 0x169104u, 0x16910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16910Cu;
label_16910c:
    // 0x16910c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x16910cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169110: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x169110u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169114: 0x26220021  addiu       $v0, $s1, 0x21
    ctx->pc = 0x169114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 33));
    // 0x169118: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x169118u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16911c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x16911Cu;
    {
        const bool branch_taken_0x16911c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16911Cu;
        // 0x169120: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16911c) {
            ctx->pc = 0x16921Cu;
            goto label_16921c;
        }
    }
    ctx->pc = 0x169124u;
label_169124:
    // 0x169124: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x169124u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x169128: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x169128u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16912c: 0x10720002  beq         $v1, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x16912Cu;
    {
        const bool branch_taken_0x16912c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x169130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16912Cu;
        // 0x169130: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16912c) {
            ctx->pc = 0x169138u;
            goto label_169138;
        }
    }
    ctx->pc = 0x169134u;
    // 0x169134: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x169134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_169138:
    // 0x169138: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x169138u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16913c: 0x721023  subu        $v0, $v1, $s2
    ctx->pc = 0x16913cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x169140: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x169140u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x169144: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x169144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x169148: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x169148u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x16914c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x16914cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x169150: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x169150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x169154: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x169154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x169158: 0xc05da28  jal         func_1768A0
    ctx->pc = 0x169158u;
    SET_GPR_U32(ctx, 31, 0x169160u);
    ctx->pc = 0x16915Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169158u;
    // 0x16915c: 0xaf8291d0  sw          $v0, -0x6E30($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1768A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1768A0u, 0x169158u, 0x169160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169160u;
label_169160:
    // 0x169160: 0x14a43c  dsll32      $s4, $s4, 16
    ctx->pc = 0x169160u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << (32 + 16));
    // 0x169164: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x169164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169168: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x169168u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x16916c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16916cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169170: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x169170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x169174: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x169174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169178: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x169178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x16917c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16917cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169180: 0xc46c00e4  lwc1        $f12, 0xE4($v1)
    ctx->pc = 0x169180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x169184: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x169184u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x169188: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x169188u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16918c: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x16918cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x169190: 0xc05dbfc  jal         func_176FF0
    ctx->pc = 0x169190u;
    SET_GPR_U32(ctx, 31, 0x169198u);
    ctx->pc = 0x169194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169190u;
    // 0x169194: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176FF0u, 0x169190u, 0x169198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169198u;
label_169198:
    // 0x169198: 0x26630004  addiu       $v1, $s3, 0x4
    ctx->pc = 0x169198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x16919c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16919cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1691a0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1691a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1691a4: 0x26480001  addiu       $t0, $s2, 0x1
    ctx->pc = 0x1691a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1691a8: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x1691a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x1691ac: 0x26430010  addiu       $v1, $s2, 0x10
    ctx->pc = 0x1691acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1691b0: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x1691b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x1691b4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1691b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1691b8: 0xaf8491d0  sw          $a0, -0x6E30($gp)
    ctx->pc = 0x1691b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 4));
    // 0x1691bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1691bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1691c0: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x1691c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x1691c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1691c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1691c8: 0x2405ffbc  addiu       $a1, $zero, -0x44
    ctx->pc = 0x1691c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967228));
    // 0x1691cc: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x1691ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x1691d0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1691d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1691d4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1691d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1691d8: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x1691d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1691dc: 0x240a001e  addiu       $t2, $zero, 0x1E
    ctx->pc = 0x1691dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1691e0: 0xc05ba2c  jal         func_16E8B0
    ctx->pc = 0x1691E0u;
    SET_GPR_U32(ctx, 31, 0x1691E8u);
    ctx->pc = 0x1691E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1691E0u;
    // 0x1691e4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E8B0u, 0x1691E0u, 0x1691E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1691E8u;
label_1691e8:
    // 0x1691e8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1691e8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1691ec: 0x26240021  addiu       $a0, $s1, 0x21
    ctx->pc = 0x1691ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 33));
    // 0x1691f0: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x1691f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1691f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1691f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1691f8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1691f8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1691fc: 0x48c3c  dsll32      $s1, $a0, 16
    ctx->pc = 0x1691fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (32 + 16));
    // 0x169200: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x169200u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x169204: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x169204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x169208: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x169208u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16920c: 0x1010  mfhi        $v0
    ctx->pc = 0x16920cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x169210: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x169210u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x169214: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x169214u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x169218: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x169218u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_16921c:
    // 0x16921c: 0x0  nop
    ctx->pc = 0x16921cu;
    // NOP
    // 0x169220: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x169220u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x169224: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x169224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x169228: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x169228u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x16922c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16922cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x169230: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x169230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x169234: 0x1440ffbb  bnez        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x169234u;
    {
        const bool branch_taken_0x169234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x169234) {
            ctx->pc = 0x169124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169124;
        }
    }
    ctx->pc = 0x16923Cu;
    // 0x16923c: 0x8ea20064  lw          $v0, 0x64($s5)
    ctx->pc = 0x16923cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 100)));
    // 0x169240: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x169240u;
    {
        const bool branch_taken_0x169240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x169244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169240u;
        // 0x169244: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169240) {
            ctx->pc = 0x169290u;
            goto label_169290;
        }
    }
    ctx->pc = 0x169248u;
    // 0x169248: 0x86a90070  lh          $t1, 0x70($s5)
    ctx->pc = 0x169248u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x16924c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x16924cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169250: 0x92a80275  lbu         $t0, 0x275($s5)
    ctx->pc = 0x169250u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 629)));
    // 0x169254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169258: 0x2406ffc4  addiu       $a2, $zero, -0x3C
    ctx->pc = 0x169258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x16925c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16925cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169260: 0xc05df20  jal         func_177C80
    ctx->pc = 0x169260u;
    SET_GPR_U32(ctx, 31, 0x169268u);
    ctx->pc = 0x169264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169260u;
    // 0x169264: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x169260u, 0x169268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169268u;
label_169268:
    // 0x169268: 0x86a90070  lh          $t1, 0x70($s5)
    ctx->pc = 0x169268u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x16926c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16926cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169270: 0x92a80275  lbu         $t0, 0x275($s5)
    ctx->pc = 0x169270u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 629)));
    // 0x169274: 0x2405ff8a  addiu       $a1, $zero, -0x76
    ctx->pc = 0x169274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967178));
    // 0x169278: 0x2406ffaa  addiu       $a2, $zero, -0x56
    ctx->pc = 0x169278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x16927c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16927cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x169280: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x169280u;
    SET_GPR_U32(ctx, 31, 0x169288u);
    ctx->pc = 0x169284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169280u;
    // 0x169284: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x169280u, 0x169288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169288u;
label_169288:
    // 0x169288: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x169288u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16928c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16928cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_169290:
    // 0x169290: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x169290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x169294: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x169294u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x169298: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x169298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16929c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16929cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1692a0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1692a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1692a4: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x1692a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1692a8: 0x2405feee  addiu       $a1, $zero, -0x112
    ctx->pc = 0x1692a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967022));
    // 0x1692ac: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1692acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1692b0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x1692b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1692b4: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x1692b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1692b8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1692b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1692bc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1692bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1692c0: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x1692c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1692c4: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x1692c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1692c8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1692c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1692cc: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x1692ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1692d0: 0x86a81284  lh          $t0, 0x1284($s5)
    ctx->pc = 0x1692d0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4740)));
    // 0x1692d4: 0x86a91286  lh          $t1, 0x1286($s5)
    ctx->pc = 0x1692d4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4742)));
    // 0x1692d8: 0xc05e304  jal         func_178C10
    ctx->pc = 0x1692D8u;
    SET_GPR_U32(ctx, 31, 0x1692E0u);
    ctx->pc = 0x1692DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1692D8u;
    // 0x1692dc: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x1692D8u, 0x1692E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1692E0u;
label_1692e0:
    // 0x1692e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1692e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1692e4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1692E4u;
    SET_GPR_U32(ctx, 31, 0x1692ECu);
    ctx->pc = 0x1692E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1692E4u;
    // 0x1692e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1692E4u, 0x1692ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1692ECu;
label_1692ec:
    // 0x1692ec: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1692ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1692f0: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x1692F0u;
    SET_GPR_U32(ctx, 31, 0x1692F8u);
    ctx->pc = 0x1692F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1692F0u;
    // 0x1692f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x1692F0u, 0x1692F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1692F8u;
label_1692f8:
    // 0x1692f8: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x1692f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x1692fc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1692fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x169300: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x169300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x169304: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x169304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169308: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x169308u;
    SET_GPR_U32(ctx, 31, 0x169310u);
    ctx->pc = 0x16930Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169308u;
    // 0x16930c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x169308u, 0x169310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169310u;
label_169310:
    // 0x169310: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x169310u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169314: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x169314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x169318: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x169318u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x16931c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x16931cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x169320: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x169320u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x169324: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x169324u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x169328: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x169328u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16932c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x16932cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x169330: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x169330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x169334: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x169334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x169338: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x169338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16933c: 0x3e00008  jr          $ra
    ctx->pc = 0x16933Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16933Cu;
        // 0x169340: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16933Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169344u;
    // 0x169344: 0x0  nop
    ctx->pc = 0x169344u;
    // NOP
    // 0x169348: 0x0  nop
    ctx->pc = 0x169348u;
    // NOP
    // 0x16934c: 0x0  nop
    ctx->pc = 0x16934cu;
    // NOP
    ctx->pc = 0x169350u;
}
