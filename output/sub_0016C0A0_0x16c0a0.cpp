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

// Function: sub_0016C0A0
// Address: 0x16c0a0 - 0x16c410
void sub_0016C0A0_0x16c0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C0A0_0x16c0a0");
#endif

    switch (ctx->pc) {
        case 0x16c0d4u: goto label_16c0d4;
        case 0x16c0e0u: goto label_16c0e0;
        case 0x16c0f0u: goto label_16c0f0;
        case 0x16c0f8u: goto label_16c0f8;
        case 0x16c114u: goto label_16c114;
        case 0x16c1a0u: goto label_16c1a0;
        case 0x16c1c8u: goto label_16c1c8;
        case 0x16c1e0u: goto label_16c1e0;
        case 0x16c21cu: goto label_16c21c;
        case 0x16c254u: goto label_16c254;
        case 0x16c2a4u: goto label_16c2a4;
        case 0x16c320u: goto label_16c320;
        case 0x16c354u: goto label_16c354;
        case 0x16c3acu: goto label_16c3ac;
        case 0x16c3b8u: goto label_16c3b8;
        case 0x16c3c4u: goto label_16c3c4;
        case 0x16c3dcu: goto label_16c3dc;
        default: break;
    }

    ctx->pc = 0x16c0a0u;

    // 0x16c0a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x16c0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x16c0a4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x16c0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x16c0a8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x16c0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x16c0ac: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x16c0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x16c0b0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x16c0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x16c0b4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x16c0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x16c0b8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x16c0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x16c0bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x16c0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x16c0c0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x16c0c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c0c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x16c0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x16c0c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x16c0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x16c0cc: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16C0CCu;
    SET_GPR_U32(ctx, 31, 0x16C0D4u);
    ctx->pc = 0x16C0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C0CCu;
    // 0x16c0d0: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16C0CCu, 0x16C0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C0D4u;
label_16c0d4:
    // 0x16c0d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c0d8: 0xc047600  jal         func_11D800
    ctx->pc = 0x16C0D8u;
    SET_GPR_U32(ctx, 31, 0x16C0E0u);
    ctx->pc = 0x16C0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C0D8u;
    // 0x16c0dc: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16C0D8u, 0x16C0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C0E0u;
label_16c0e0:
    // 0x16c0e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c0e4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16c0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16c0e8: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16C0E8u;
    SET_GPR_U32(ctx, 31, 0x16C0F0u);
    ctx->pc = 0x16C0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C0E8u;
    // 0x16c0ec: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16C0E8u, 0x16C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C0F0u;
label_16c0f0:
    // 0x16c0f0: 0xc046650  jal         func_119940
    ctx->pc = 0x16C0F0u;
    SET_GPR_U32(ctx, 31, 0x16C0F8u);
    ctx->pc = 0x16C0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C0F0u;
    // 0x16c0f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16C0F0u, 0x16C0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C0F8u;
label_16c0f8:
    // 0x16c0f8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16c0f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16c0fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16c0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16c100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c104: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16c104u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16c108: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16c108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16c10c: 0xc047618  jal         func_11D860
    ctx->pc = 0x16C10Cu;
    SET_GPR_U32(ctx, 31, 0x16C114u);
    ctx->pc = 0x16C110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C10Cu;
    // 0x16c110: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16C10Cu, 0x16C114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C114u;
label_16c114:
    // 0x16c114: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x16c114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16c118: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c11c: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x16c11cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16c120: 0x3c0a002c  lui         $t2, 0x2C
    ctx->pc = 0x16c120u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)44 << 16));
    // 0x16c124: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16c124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16c128: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c12c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16c12cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16c130: 0x254af9d4  addiu       $t2, $t2, -0x62C
    ctx->pc = 0x16c130u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294965716));
    // 0x16c134: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c138: 0x3c16002c  lui         $s6, 0x2C
    ctx->pc = 0x16c138u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)44 << 16));
    // 0x16c13c: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x16c13cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16c140: 0x26d6f9b0  addiu       $s6, $s6, -0x650
    ctx->pc = 0x16c140u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965680));
    // 0x16c144: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c148: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16c148u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16c14c: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x16c14cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16c150: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c150u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c154: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c158: 0xaf8a91d0  sw          $t2, -0x6E30($gp)
    ctx->pc = 0x16c158u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 10));
    // 0x16c15c: 0xa024d93b  sb          $a0, -0x26C5($at)
    ctx->pc = 0x16c15cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16c160: 0x2405ff80  addiu       $a1, $zero, -0x80
    ctx->pc = 0x16c160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x16c164: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16c164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16c168: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c16c: 0x8c23fcd0  lw          $v1, -0x330($at)
    ctx->pc = 0x16c16cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x16c170: 0x2406ff9c  addiu       $a2, $zero, -0x64
    ctx->pc = 0x16c170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x16c174: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x16c174u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16c178: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x16c178u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c17c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x16c17cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c180: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x16c180u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c184: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x16c184u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x16c188: 0x869e001c  lh          $fp, 0x1C($s4)
    ctx->pc = 0x16c188u;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x16c18c: 0x86820018  lh          $v0, 0x18($s4)
    ctx->pc = 0x16c18cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x16c190: 0xa7a200b0  sh          $v0, 0xB0($sp)
    ctx->pc = 0x16c190u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 2));
    // 0x16c194: 0xaf8a91d0  sw          $t2, -0x6E30($gp)
    ctx->pc = 0x16c194u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 10));
    // 0x16c198: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x16C198u;
    SET_GPR_U32(ctx, 31, 0x16C1A0u);
    ctx->pc = 0x16C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C198u;
    // 0x16c19c: 0xaf9691d4  sw          $s6, -0x6E2C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939092), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x16C198u, 0x16C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C1A0u;
label_16c1a0:
    // 0x16c1a0: 0xc68c00f8  lwc1        $f12, 0xF8($s4)
    ctx->pc = 0x16c1a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16c1a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c1a8: 0x2405ff80  addiu       $a1, $zero, -0x80
    ctx->pc = 0x16c1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x16c1ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16c1acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c1b0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c1b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c1b4: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x16c1b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16c1b8: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x16c1b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16c1bc: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x16c1bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16c1c0: 0xc05dbfc  jal         func_176FF0
    ctx->pc = 0x16C1C0u;
    SET_GPR_U32(ctx, 31, 0x16C1C8u);
    ctx->pc = 0x16C1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C1C0u;
    // 0x16c1c4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176FF0u, 0x16C1C0u, 0x16C1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C1C8u;
label_16c1c8:
    // 0x16c1c8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x16c1c8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c1cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x16c1ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c1d0: 0x26220021  addiu       $v0, $s1, 0x21
    ctx->pc = 0x16c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 33));
    // 0x16c1d4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x16c1d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16c1d8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x16C1D8u;
    {
        const bool branch_taken_0x16c1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1D8u;
        // 0x16c1dc: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c1d8) {
            ctx->pc = 0x16C2D8u;
            goto label_16c2d8;
        }
    }
    ctx->pc = 0x16C1E0u;
label_16c1e0:
    // 0x16c1e0: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x16c1e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x16c1e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x16c1e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c1e8: 0x10720002  beq         $v1, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x16C1E8u;
    {
        const bool branch_taken_0x16c1e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x16C1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1E8u;
        // 0x16c1ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c1e8) {
            ctx->pc = 0x16C1F4u;
            goto label_16c1f4;
        }
    }
    ctx->pc = 0x16C1F0u;
    // 0x16c1f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16c1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16c1f4:
    // 0x16c1f4: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x16c1f4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16c1f8: 0x721023  subu        $v0, $v1, $s2
    ctx->pc = 0x16c1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x16c1fc: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x16c1fcu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x16c200: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x16c200u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16c204: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x16c204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x16c208: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x16c208u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x16c20c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x16c20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x16c210: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x16c210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x16c214: 0xc05da28  jal         func_1768A0
    ctx->pc = 0x16C214u;
    SET_GPR_U32(ctx, 31, 0x16C21Cu);
    ctx->pc = 0x16C218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C214u;
    // 0x16c218: 0xaf8291d0  sw          $v0, -0x6E30($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1768A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1768A0u, 0x16C214u, 0x16C21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C21Cu;
label_16c21c:
    // 0x16c21c: 0x139c3c  dsll32      $s3, $s3, 16
    ctx->pc = 0x16c21cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << (32 + 16));
    // 0x16c220: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x16c220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c224: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x16c224u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x16c228: 0x2405ff80  addiu       $a1, $zero, -0x80
    ctx->pc = 0x16c228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x16c22c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x16c22cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x16c230: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x16c230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c234: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x16c234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x16c238: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c238u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c23c: 0xc46c00e4  lwc1        $f12, 0xE4($v1)
    ctx->pc = 0x16c23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16c240: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x16c240u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16c244: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x16c244u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c248: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x16c248u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16c24c: 0xc05dbfc  jal         func_176FF0
    ctx->pc = 0x16C24Cu;
    SET_GPR_U32(ctx, 31, 0x16C254u);
    ctx->pc = 0x16C250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C24Cu;
    // 0x16c250: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176FF0u, 0x16C24Cu, 0x16C254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C254u;
label_16c254:
    // 0x16c254: 0x26a30004  addiu       $v1, $s5, 0x4
    ctx->pc = 0x16c254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x16c258: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16c258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16c25c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x16c25cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16c260: 0x26480001  addiu       $t0, $s2, 0x1
    ctx->pc = 0x16c260u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x16c264: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x16c264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x16c268: 0x26430010  addiu       $v1, $s2, 0x10
    ctx->pc = 0x16c268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x16c26c: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x16c26cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x16c270: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x16c270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x16c274: 0xaf8491d0  sw          $a0, -0x6E30($gp)
    ctx->pc = 0x16c274u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 4));
    // 0x16c278: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16c278u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16c27c: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x16c27cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x16c280: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c284: 0x2405ff3c  addiu       $a1, $zero, -0xC4
    ctx->pc = 0x16c284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967100));
    // 0x16c288: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x16c288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x16c28c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x16c28cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16c290: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c290u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c294: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x16c294u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16c298: 0x240a001e  addiu       $t2, $zero, 0x1E
    ctx->pc = 0x16c298u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x16c29c: 0xc05ba2c  jal         func_16E8B0
    ctx->pc = 0x16C29Cu;
    SET_GPR_U32(ctx, 31, 0x16C2A4u);
    ctx->pc = 0x16C2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C29Cu;
    // 0x16c2a0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E8B0u, 0x16C29Cu, 0x16C2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C2A4u;
label_16c2a4:
    // 0x16c2a4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x16c2a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c2a8: 0x26240021  addiu       $a0, $s1, 0x21
    ctx->pc = 0x16c2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 33));
    // 0x16c2ac: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x16c2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x16c2b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x16c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16c2b4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x16c2b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x16c2b8: 0x48c3c  dsll32      $s1, $a0, 16
    ctx->pc = 0x16c2b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (32 + 16));
    // 0x16c2bc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x16c2bcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x16c2c0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x16c2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16c2c4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x16c2c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16c2c8: 0x1010  mfhi        $v0
    ctx->pc = 0x16c2c8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x16c2cc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x16c2ccu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x16c2d0: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x16c2d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16c2d4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x16c2d4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_16c2d8:
    // 0x16c2d8: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x16c2d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x16c2dc: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x16c2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x16c2e0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x16c2e0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x16c2e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16c2e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16c2e8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x16c2e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x16c2ec: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x16C2ECu;
    {
        const bool branch_taken_0x16c2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c2ec) {
            ctx->pc = 0x16C1E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c1e0;
        }
    }
    ctx->pc = 0x16C2F4u;
    // 0x16c2f4: 0x8e820064  lw          $v0, 0x64($s4)
    ctx->pc = 0x16c2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x16c2f8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16C2F8u;
    {
        const bool branch_taken_0x16c2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c2f8) {
            ctx->pc = 0x16C324u;
            goto label_16c324;
        }
    }
    ctx->pc = 0x16C300u;
    // 0x16c300: 0x86890070  lh          $t1, 0x70($s4)
    ctx->pc = 0x16c300u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x16c304: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x16c304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c308: 0x92880275  lbu         $t0, 0x275($s4)
    ctx->pc = 0x16c308u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 629)));
    // 0x16c30c: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x16c30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x16c310: 0x2406ffbc  addiu       $a2, $zero, -0x44
    ctx->pc = 0x16c310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967228));
    // 0x16c314: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c314u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c318: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16C318u;
    SET_GPR_U32(ctx, 31, 0x16C320u);
    ctx->pc = 0x16C31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C318u;
    // 0x16c31c: 0x240a0a00  addiu       $t2, $zero, 0xA00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16C318u, 0x16C320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C320u;
label_16c320:
    // 0x16c320: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x16c320u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16c324:
    // 0x16c324: 0x92820274  lbu         $v0, 0x274($s4)
    ctx->pc = 0x16c324u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 628)));
    // 0x16c328: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x16C328u;
    {
        const bool branch_taken_0x16c328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C328u;
        // 0x16c32c: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c328) {
            ctx->pc = 0x16C35Cu;
            goto label_16c35c;
        }
    }
    ctx->pc = 0x16C330u;
    // 0x16c330: 0x86890000  lh          $t1, 0x0($s4)
    ctx->pc = 0x16c330u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x16c334: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x16c334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c338: 0x968b0020  lhu         $t3, 0x20($s4)
    ctx->pc = 0x16c338u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x16c33c: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x16c33cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x16c340: 0x2406006c  addiu       $a2, $zero, 0x6C
    ctx->pc = 0x16c340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x16c344: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c344u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c348: 0x24081800  addiu       $t0, $zero, 0x1800
    ctx->pc = 0x16c348u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x16c34c: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x16C34Cu;
    SET_GPR_U32(ctx, 31, 0x16C354u);
    ctx->pc = 0x16C350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C34Cu;
    // 0x16c350: 0x240a0008  addiu       $t2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x16C34Cu, 0x16C354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C354u;
label_16c354:
    // 0x16c354: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x16c354u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c358: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16c358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16c35c:
    // 0x16c35c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c35cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c360: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16c360u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16c364: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16c364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16c368: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c36c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x16c36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c370: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16c370u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16c374: 0x2405ff6a  addiu       $a1, $zero, -0x96
    ctx->pc = 0x16c374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
    // 0x16c378: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c37c: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x16c37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x16c380: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16c380u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16c384: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16c384u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16c388: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c38c: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16c38cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16c390: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16c390u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16c394: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16c394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16c398: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16c398u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16c39c: 0x86881284  lh          $t0, 0x1284($s4)
    ctx->pc = 0x16c39cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4740)));
    // 0x16c3a0: 0x86891286  lh          $t1, 0x1286($s4)
    ctx->pc = 0x16c3a0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4742)));
    // 0x16c3a4: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16C3A4u;
    SET_GPR_U32(ctx, 31, 0x16C3ACu);
    ctx->pc = 0x16C3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C3A4u;
    // 0x16c3a8: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16C3A4u, 0x16C3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C3ACu;
label_16c3ac:
    // 0x16c3ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16c3acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c3b0: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16C3B0u;
    SET_GPR_U32(ctx, 31, 0x16C3B8u);
    ctx->pc = 0x16C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C3B0u;
    // 0x16c3b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16C3B0u, 0x16C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C3B8u;
label_16c3b8:
    // 0x16c3b8: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x16c3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x16c3bc: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16C3BCu;
    SET_GPR_U32(ctx, 31, 0x16C3C4u);
    ctx->pc = 0x16C3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C3BCu;
    // 0x16c3c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16C3BCu, 0x16C3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C3C4u;
label_16c3c4:
    // 0x16c3c4: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16c3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16c3c8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16c3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16c3cc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16c3ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16c3d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16c3d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c3d4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16C3D4u;
    SET_GPR_U32(ctx, 31, 0x16C3DCu);
    ctx->pc = 0x16C3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C3D4u;
    // 0x16c3d8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16C3D4u, 0x16C3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C3DCu;
label_16c3dc:
    // 0x16c3dc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16c3dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c3e0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x16c3e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x16c3e4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x16c3e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x16c3e8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x16c3e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16c3ec: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x16c3ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16c3f0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x16c3f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16c3f4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x16c3f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16c3f8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x16c3f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16c3fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x16c3fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16c400: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x16c400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16c404: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x16c404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16c408: 0x3e00008  jr          $ra
    ctx->pc = 0x16C408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C408u;
        // 0x16c40c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C410u;
}
