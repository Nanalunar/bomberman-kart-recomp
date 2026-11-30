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

// Function: sub_0016B2D0
// Address: 0x16b2d0 - 0x16b480
void sub_0016B2D0_0x16b2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B2D0_0x16b2d0");
#endif

    switch (ctx->pc) {
        case 0x16b2e8u: goto label_16b2e8;
        case 0x16b2f4u: goto label_16b2f4;
        case 0x16b304u: goto label_16b304;
        case 0x16b30cu: goto label_16b30c;
        case 0x16b328u: goto label_16b328;
        case 0x16b380u: goto label_16b380;
        case 0x16b3a0u: goto label_16b3a0;
        case 0x16b3c0u: goto label_16b3c0;
        case 0x16b3e0u: goto label_16b3e0;
        case 0x16b434u: goto label_16b434;
        case 0x16b440u: goto label_16b440;
        case 0x16b44cu: goto label_16b44c;
        case 0x16b464u: goto label_16b464;
        default: break;
    }

    ctx->pc = 0x16b2d0u;

    // 0x16b2d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16b2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16b2d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16b2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16b2d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16b2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16b2dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16b2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16b2e0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16B2E0u;
    SET_GPR_U32(ctx, 31, 0x16B2E8u);
    ctx->pc = 0x16B2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B2E0u;
    // 0x16b2e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16B2E0u, 0x16B2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B2E8u;
label_16b2e8:
    // 0x16b2e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b2ec: 0xc047600  jal         func_11D800
    ctx->pc = 0x16B2ECu;
    SET_GPR_U32(ctx, 31, 0x16B2F4u);
    ctx->pc = 0x16B2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B2ECu;
    // 0x16b2f0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16B2ECu, 0x16B2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B2F4u;
label_16b2f4:
    // 0x16b2f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b2f8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16b2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16b2fc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16B2FCu;
    SET_GPR_U32(ctx, 31, 0x16B304u);
    ctx->pc = 0x16B300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B2FCu;
    // 0x16b300: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16B2FCu, 0x16B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B304u;
label_16b304:
    // 0x16b304: 0xc046650  jal         func_119940
    ctx->pc = 0x16B304u;
    SET_GPR_U32(ctx, 31, 0x16B30Cu);
    ctx->pc = 0x16B308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B304u;
    // 0x16b308: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16B304u, 0x16B30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B30Cu;
label_16b30c:
    // 0x16b30c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16b30cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16b310: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b314: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16b314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b318: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16b318u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16b31c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16b31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16b320: 0xc047618  jal         func_11D860
    ctx->pc = 0x16B320u;
    SET_GPR_U32(ctx, 31, 0x16B328u);
    ctx->pc = 0x16B324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B320u;
    // 0x16b324: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16B320u, 0x16B328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B328u;
label_16b328:
    // 0x16b328: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x16b328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16b32c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b32cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b330: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x16b330u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16b334: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16b334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16b338: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b33c: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16b33cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16b340: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16b340u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16b344: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b344u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b348: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b34c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b350: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x16b350u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16b354: 0x2405fee4  addiu       $a1, $zero, -0x11C
    ctx->pc = 0x16b354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967012));
    // 0x16b358: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b35c: 0x240b1000  addiu       $t3, $zero, 0x1000
    ctx->pc = 0x16b35cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16b360: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x16b360u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16b364: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b368: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x16b368u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16b36c: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16b36cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16b370: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16b370u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16b374: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16b374u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16b378: 0xc05d900  jal         func_176400
    ctx->pc = 0x16B378u;
    SET_GPR_U32(ctx, 31, 0x16B380u);
    ctx->pc = 0x16B37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B378u;
    // 0x16b37c: 0x2406ff40  addiu       $a2, $zero, -0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16B378u, 0x16B380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B380u;
label_16b380:
    // 0x16b380: 0xc60c00f0  lwc1        $f12, 0xF0($s0)
    ctx->pc = 0x16b380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16b384: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b388: 0x2405fee0  addiu       $a1, $zero, -0x120
    ctx->pc = 0x16b388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967008));
    // 0x16b38c: 0x2406ff9e  addiu       $a2, $zero, -0x62
    ctx->pc = 0x16b38cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967198));
    // 0x16b390: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b390u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b394: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x16b394u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16b398: 0xc05dc40  jal         func_177100
    ctx->pc = 0x16B398u;
    SET_GPR_U32(ctx, 31, 0x16B3A0u);
    ctx->pc = 0x16B39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B398u;
    // 0x16b39c: 0x24090011  addiu       $t1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177100u, 0x16B398u, 0x16B3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B3A0u;
label_16b3a0:
    // 0x16b3a0: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16b3a0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16b3a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b3a8: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16b3a8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16b3ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b3acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b3b0: 0x2406ff9a  addiu       $a2, $zero, -0x66
    ctx->pc = 0x16b3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x16b3b4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b3b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b3b8: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16B3B8u;
    SET_GPR_U32(ctx, 31, 0x16B3C0u);
    ctx->pc = 0x16B3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B3B8u;
    // 0x16b3bc: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16B3B8u, 0x16B3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B3C0u;
label_16b3c0:
    // 0x16b3c0: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16b3c0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16b3c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b3c8: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16b3c8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16b3cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b3ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b3d0: 0x2406ff36  addiu       $a2, $zero, -0xCA
    ctx->pc = 0x16b3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967094));
    // 0x16b3d4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b3d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b3d8: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16B3D8u;
    SET_GPR_U32(ctx, 31, 0x16B3E0u);
    ctx->pc = 0x16B3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B3D8u;
    // 0x16b3dc: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16B3D8u, 0x16B3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B3E0u;
label_16b3e0:
    // 0x16b3e0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16b3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16b3e4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b3e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b3e8: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16b3e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16b3ec: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16b3ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16b3f0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b3f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b3f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b3f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b3f8: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16b3f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16b3fc: 0x2405feee  addiu       $a1, $zero, -0x112
    ctx->pc = 0x16b3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967022));
    // 0x16b400: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b404: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x16b404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x16b408: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16b408u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16b40c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b40cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b410: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b414: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16b414u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16b418: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16b418u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16b41c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b41cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b420: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16b420u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16b424: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16b424u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16b428: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16b428u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16b42c: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16B42Cu;
    SET_GPR_U32(ctx, 31, 0x16B434u);
    ctx->pc = 0x16B430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B42Cu;
    // 0x16b430: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16B42Cu, 0x16B434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B434u;
label_16b434:
    // 0x16b434: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16b434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b438: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16B438u;
    SET_GPR_U32(ctx, 31, 0x16B440u);
    ctx->pc = 0x16B43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B438u;
    // 0x16b43c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16B438u, 0x16B440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B440u;
label_16b440:
    // 0x16b440: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16b440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b444: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16B444u;
    SET_GPR_U32(ctx, 31, 0x16B44Cu);
    ctx->pc = 0x16B448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B444u;
    // 0x16b448: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16B444u, 0x16B44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B44Cu;
label_16b44c:
    // 0x16b44c: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16b44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16b450: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16b450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16b454: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16b454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b458: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16b458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b45c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16B45Cu;
    SET_GPR_U32(ctx, 31, 0x16B464u);
    ctx->pc = 0x16B460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B45Cu;
    // 0x16b460: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16B45Cu, 0x16B464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B464u;
label_16b464:
    // 0x16b464: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16b464u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b468: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16b468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16b46c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16b46cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b470: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16b470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b474: 0x3e00008  jr          $ra
    ctx->pc = 0x16B474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B474u;
        // 0x16b478: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B47Cu;
    // 0x16b47c: 0x0  nop
    ctx->pc = 0x16b47cu;
    // NOP
    ctx->pc = 0x16b480u;
}
