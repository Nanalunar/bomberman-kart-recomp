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

// Function: sub_0016B0A0
// Address: 0x16b0a0 - 0x16b2d0
void sub_0016B0A0_0x16b0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B0A0_0x16b0a0");
#endif

    switch (ctx->pc) {
        case 0x16b0b8u: goto label_16b0b8;
        case 0x16b0c4u: goto label_16b0c4;
        case 0x16b0d4u: goto label_16b0d4;
        case 0x16b0dcu: goto label_16b0dc;
        case 0x16b0f8u: goto label_16b0f8;
        case 0x16b13cu: goto label_16b13c;
        case 0x16b160u: goto label_16b160;
        case 0x16b1a4u: goto label_16b1a4;
        case 0x16b1d8u: goto label_16b1d8;
        case 0x16b1f8u: goto label_16b1f8;
        case 0x16b210u: goto label_16b210;
        case 0x16b228u: goto label_16b228;
        case 0x16b27cu: goto label_16b27c;
        case 0x16b288u: goto label_16b288;
        case 0x16b294u: goto label_16b294;
        case 0x16b2acu: goto label_16b2ac;
        default: break;
    }

    ctx->pc = 0x16b0a0u;

    // 0x16b0a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16b0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16b0a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16b0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16b0a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16b0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16b0ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16b0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16b0b0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16B0B0u;
    SET_GPR_U32(ctx, 31, 0x16B0B8u);
    ctx->pc = 0x16B0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B0B0u;
    // 0x16b0b4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16B0B0u, 0x16B0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B0B8u;
label_16b0b8:
    // 0x16b0b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b0bc: 0xc047600  jal         func_11D800
    ctx->pc = 0x16B0BCu;
    SET_GPR_U32(ctx, 31, 0x16B0C4u);
    ctx->pc = 0x16B0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B0BCu;
    // 0x16b0c0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16B0BCu, 0x16B0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B0C4u;
label_16b0c4:
    // 0x16b0c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b0c8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16b0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16b0cc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16B0CCu;
    SET_GPR_U32(ctx, 31, 0x16B0D4u);
    ctx->pc = 0x16B0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B0CCu;
    // 0x16b0d0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16B0CCu, 0x16B0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B0D4u;
label_16b0d4:
    // 0x16b0d4: 0xc046650  jal         func_119940
    ctx->pc = 0x16B0D4u;
    SET_GPR_U32(ctx, 31, 0x16B0DCu);
    ctx->pc = 0x16B0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B0D4u;
    // 0x16b0d8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16B0D4u, 0x16B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B0DCu;
label_16b0dc:
    // 0x16b0dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16b0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16b0e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b0e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16b0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b0e8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16b0e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16b0ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16b0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16b0f0: 0xc047618  jal         func_11D860
    ctx->pc = 0x16B0F0u;
    SET_GPR_U32(ctx, 31, 0x16B0F8u);
    ctx->pc = 0x16B0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B0F0u;
    // 0x16b0f4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16B0F0u, 0x16B0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B0F8u;
label_16b0f8:
    // 0x16b0f8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16b0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16b0fc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b100: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16b100u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16b104: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16b104u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16b108: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b10c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b110: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16b110u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16b114: 0x26050104  addiu       $a1, $s0, 0x104
    ctx->pc = 0x16b114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x16b118: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b11c: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x16b11cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x16b120: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16b120u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16b124: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x16b124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b128: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b12c: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16b12cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16b130: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b134: 0xc0649dc  jal         func_192770
    ctx->pc = 0x16B134u;
    SET_GPR_U32(ctx, 31, 0x16B13Cu);
    ctx->pc = 0x16B138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B134u;
    // 0x16b138: 0xa028d93b  sb          $t0, -0x26C5($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957371), (uint8_t)GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192770u, 0x16B134u, 0x16B13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B13Cu;
label_16b13c:
    // 0x16b13c: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16b13cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16b140: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b140u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b144: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16b144u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16b148: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b14c: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16b14cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16b150: 0x2405ff64  addiu       $a1, $zero, -0x9C
    ctx->pc = 0x16b150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967140));
    // 0x16b154: 0x2406ff9a  addiu       $a2, $zero, -0x66
    ctx->pc = 0x16b154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x16b158: 0xc05d900  jal         func_176400
    ctx->pc = 0x16B158u;
    SET_GPR_U32(ctx, 31, 0x16B160u);
    ctx->pc = 0x16B15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B158u;
    // 0x16b15c: 0x240b0c00  addiu       $t3, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16B158u, 0x16B160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B160u;
label_16b160:
    // 0x16b160: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16b160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16b164: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x16b164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16b168: 0x8c28fcd0  lw          $t0, -0x330($at)
    ctx->pc = 0x16b168u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x16b16c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16b16cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b170: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x16b170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x16b174: 0xa78a91e4  sh          $t2, -0x6E1C($gp)
    ctx->pc = 0x16b174u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 10));
    // 0x16b178: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x16b178u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x16b17c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b180: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x16b180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16b184: 0x2406ffa4  addiu       $a2, $zero, -0x5C
    ctx->pc = 0x16b184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967204));
    // 0x16b188: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b188u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b18c: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x16b18cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16b190: 0xaf8891e0  sw          $t0, -0x6E20($gp)
    ctx->pc = 0x16b190u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 8));
    // 0x16b194: 0xc600026c  lwc1        $f0, 0x26C($s0)
    ctx->pc = 0x16b194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16b198: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16b198u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b19c: 0xc05e3b0  jal         func_178EC0
    ctx->pc = 0x16B19Cu;
    SET_GPR_U32(ctx, 31, 0x16B1A4u);
    ctx->pc = 0x16B1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B19Cu;
    // 0x16b1a0: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EC0u, 0x16B19Cu, 0x16B1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B1A4u;
label_16b1a4:
    // 0x16b1a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16b1a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1a8: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16b1a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16b1ac: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x16b1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x16b1b0: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x16B1B0u;
    {
        const bool branch_taken_0x16b1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B1B0u;
        // 0x16b1b4: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b1b0) {
            ctx->pc = 0x16B22Cu;
            goto label_16b22c;
        }
    }
    ctx->pc = 0x16B1B8u;
    // 0x16b1b8: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16b1b8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16b1bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1c0: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16b1c0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16b1c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1c8: 0x2406ffc4  addiu       $a2, $zero, -0x3C
    ctx->pc = 0x16b1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x16b1cc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b1ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b1d0: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16B1D0u;
    SET_GPR_U32(ctx, 31, 0x16B1D8u);
    ctx->pc = 0x16B1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B1D0u;
    // 0x16b1d4: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16B1D0u, 0x16B1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B1D8u;
label_16b1d8:
    // 0x16b1d8: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16b1d8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16b1dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1e0: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16b1e0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16b1e4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x16b1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16b1e8: 0x2406ffc4  addiu       $a2, $zero, -0x3C
    ctx->pc = 0x16b1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x16b1ec: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b1ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b1f0: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16B1F0u;
    SET_GPR_U32(ctx, 31, 0x16B1F8u);
    ctx->pc = 0x16B1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B1F0u;
    // 0x16b1f4: 0x240a0a00  addiu       $t2, $zero, 0xA00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16B1F0u, 0x16B1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B1F8u;
label_16b1f8:
    // 0x16b1f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16b1f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b1fc: 0x86020272  lh          $v0, 0x272($s0)
    ctx->pc = 0x16b1fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 626)));
    // 0x16b200: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16B200u;
    {
        const bool branch_taken_0x16b200 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16b200) {
            ctx->pc = 0x16B228u;
            goto label_16b228;
        }
    }
    ctx->pc = 0x16B208u;
    // 0x16b208: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16B208u;
    SET_GPR_U32(ctx, 31, 0x16B210u);
    ctx->pc = 0x16B20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B208u;
    // 0x16b20c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16B208u, 0x16B210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B210u;
label_16b210:
    // 0x16b210: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16b210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b214: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x16b214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x16b218: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16b218u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16b21c: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16b21cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16b220: 0xc05e610  jal         func_179840
    ctx->pc = 0x16B220u;
    SET_GPR_U32(ctx, 31, 0x16B228u);
    ctx->pc = 0x16B224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B220u;
    // 0x16b224: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16B220u, 0x16B228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B228u;
label_16b228:
    // 0x16b228: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16b228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16b22c:
    // 0x16b22c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b22cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b230: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16b230u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16b234: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16b234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16b238: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b23c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b240: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16b240u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16b244: 0x2405ff6a  addiu       $a1, $zero, -0x96
    ctx->pc = 0x16b244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
    // 0x16b248: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b24c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x16b24cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16b250: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16b250u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16b254: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b254u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b258: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b25c: 0x240a0800  addiu       $t2, $zero, 0x800
    ctx->pc = 0x16b25cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x16b260: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16b260u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16b264: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b268: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16b268u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16b26c: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16b26cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16b270: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16b270u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16b274: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16B274u;
    SET_GPR_U32(ctx, 31, 0x16B27Cu);
    ctx->pc = 0x16B278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B274u;
    // 0x16b278: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16B274u, 0x16B27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B27Cu;
label_16b27c:
    // 0x16b27c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16b27cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b280: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16B280u;
    SET_GPR_U32(ctx, 31, 0x16B288u);
    ctx->pc = 0x16B284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B280u;
    // 0x16b284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16B280u, 0x16B288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B288u;
label_16b288:
    // 0x16b288: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16b288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b28c: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16B28Cu;
    SET_GPR_U32(ctx, 31, 0x16B294u);
    ctx->pc = 0x16B290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B28Cu;
    // 0x16b290: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16B28Cu, 0x16B294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B294u;
label_16b294:
    // 0x16b294: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16b294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16b298: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16b298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16b29c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16b29cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b2a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16b2a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b2a4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16B2A4u;
    SET_GPR_U32(ctx, 31, 0x16B2ACu);
    ctx->pc = 0x16B2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B2A4u;
    // 0x16b2a8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16B2A4u, 0x16B2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B2ACu;
label_16b2ac:
    // 0x16b2ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16b2acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b2b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16b2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16b2b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16b2b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b2b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16b2b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x16B2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B2BCu;
        // 0x16b2c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B2C4u;
    // 0x16b2c4: 0x0  nop
    ctx->pc = 0x16b2c4u;
    // NOP
    // 0x16b2c8: 0x0  nop
    ctx->pc = 0x16b2c8u;
    // NOP
    // 0x16b2cc: 0x0  nop
    ctx->pc = 0x16b2ccu;
    // NOP
    ctx->pc = 0x16b2d0u;
}
