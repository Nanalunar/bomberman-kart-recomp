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

// Function: sub_0016A3E0
// Address: 0x16a3e0 - 0x16a600
void sub_0016A3E0_0x16a3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A3E0_0x16a3e0");
#endif

    switch (ctx->pc) {
        case 0x16a3f8u: goto label_16a3f8;
        case 0x16a404u: goto label_16a404;
        case 0x16a414u: goto label_16a414;
        case 0x16a41cu: goto label_16a41c;
        case 0x16a438u: goto label_16a438;
        case 0x16a48cu: goto label_16a48c;
        case 0x16a4b4u: goto label_16a4b4;
        case 0x16a4d4u: goto label_16a4d4;
        case 0x16a4f4u: goto label_16a4f4;
        case 0x16a50cu: goto label_16a50c;
        case 0x16a524u: goto label_16a524;
        case 0x16a554u: goto label_16a554;
        case 0x16a5acu: goto label_16a5ac;
        case 0x16a5b8u: goto label_16a5b8;
        case 0x16a5c4u: goto label_16a5c4;
        case 0x16a5dcu: goto label_16a5dc;
        default: break;
    }

    ctx->pc = 0x16a3e0u;

    // 0x16a3e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16a3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16a3e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16a3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16a3e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16a3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16a3ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16a3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16a3f0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16A3F0u;
    SET_GPR_U32(ctx, 31, 0x16A3F8u);
    ctx->pc = 0x16A3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A3F0u;
    // 0x16a3f4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16A3F0u, 0x16A3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A3F8u;
label_16a3f8:
    // 0x16a3f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a3fc: 0xc047600  jal         func_11D800
    ctx->pc = 0x16A3FCu;
    SET_GPR_U32(ctx, 31, 0x16A404u);
    ctx->pc = 0x16A400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A3FCu;
    // 0x16a400: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16A3FCu, 0x16A404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A404u;
label_16a404:
    // 0x16a404: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a408: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16a408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16a40c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16A40Cu;
    SET_GPR_U32(ctx, 31, 0x16A414u);
    ctx->pc = 0x16A410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A40Cu;
    // 0x16a410: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16A40Cu, 0x16A414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A414u;
label_16a414:
    // 0x16a414: 0xc046650  jal         func_119940
    ctx->pc = 0x16A414u;
    SET_GPR_U32(ctx, 31, 0x16A41Cu);
    ctx->pc = 0x16A418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A414u;
    // 0x16a418: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16A414u, 0x16A41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A41Cu;
label_16a41c:
    // 0x16a41c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16a41cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16a420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16a420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a424: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16a424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a428: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16a428u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16a42c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16a42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16a430: 0xc047618  jal         func_11D860
    ctx->pc = 0x16A430u;
    SET_GPR_U32(ctx, 31, 0x16A438u);
    ctx->pc = 0x16A434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A430u;
    // 0x16a434: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16A430u, 0x16A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A438u;
label_16a438:
    // 0x16a438: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16a438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16a43c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a43cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a440: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16a440u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16a444: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16a444u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16a448: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a44c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a44cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a450: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16a450u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16a454: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a458: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a45c: 0x2405fee4  addiu       $a1, $zero, -0x11C
    ctx->pc = 0x16a45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967012));
    // 0x16a460: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16a460u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16a464: 0x2406ffb0  addiu       $a2, $zero, -0x50
    ctx->pc = 0x16a464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967216));
    // 0x16a468: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a46c: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16a46cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16a470: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a474: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16a474u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16a478: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16a478u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16a47c: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16a47cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16a480: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16a480u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16a484: 0xc05d900  jal         func_176400
    ctx->pc = 0x16A484u;
    SET_GPR_U32(ctx, 31, 0x16A48Cu);
    ctx->pc = 0x16A488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A484u;
    // 0x16a488: 0x240b1000  addiu       $t3, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16A484u, 0x16A48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A48Cu;
label_16a48c:
    // 0x16a48c: 0xc600026c  lwc1        $f0, 0x26C($s0)
    ctx->pc = 0x16a48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a490: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16a490u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16a494: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a498: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x16a498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x16a49c: 0x2406ffac  addiu       $a2, $zero, -0x54
    ctx->pc = 0x16a49cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967212));
    // 0x16a4a0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a4a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a4a4: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x16a4a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16a4a8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16a4a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a4ac: 0xc05e3b0  jal         func_178EC0
    ctx->pc = 0x16A4ACu;
    SET_GPR_U32(ctx, 31, 0x16A4B4u);
    ctx->pc = 0x16A4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A4ACu;
    // 0x16a4b0: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EC0u, 0x16A4ACu, 0x16A4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A4B4u;
label_16a4b4:
    // 0x16a4b4: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16a4b4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16a4b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a4bc: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16a4bcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16a4c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16a4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a4c4: 0x2406ffaa  addiu       $a2, $zero, -0x56
    ctx->pc = 0x16a4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x16a4c8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a4c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a4cc: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16A4CCu;
    SET_GPR_U32(ctx, 31, 0x16A4D4u);
    ctx->pc = 0x16A4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A4CCu;
    // 0x16a4d0: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16A4CCu, 0x16A4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A4D4u;
label_16a4d4:
    // 0x16a4d4: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16a4d4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16a4d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a4dc: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16a4dcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16a4e0: 0x2405fff8  addiu       $a1, $zero, -0x8
    ctx->pc = 0x16a4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x16a4e4: 0x2406ffaa  addiu       $a2, $zero, -0x56
    ctx->pc = 0x16a4e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x16a4e8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a4e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a4ec: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16A4ECu;
    SET_GPR_U32(ctx, 31, 0x16A4F4u);
    ctx->pc = 0x16A4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A4ECu;
    // 0x16a4f0: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16A4ECu, 0x16A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A4F4u;
label_16a4f4:
    // 0x16a4f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16a4f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a4f8: 0x86020272  lh          $v0, 0x272($s0)
    ctx->pc = 0x16a4f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 626)));
    // 0x16a4fc: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16A4FCu;
    {
        const bool branch_taken_0x16a4fc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16a4fc) {
            ctx->pc = 0x16A524u;
            goto label_16a524;
        }
    }
    ctx->pc = 0x16A504u;
    // 0x16a504: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16A504u;
    SET_GPR_U32(ctx, 31, 0x16A50Cu);
    ctx->pc = 0x16A508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A504u;
    // 0x16a508: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16A504u, 0x16A50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A50Cu;
label_16a50c:
    // 0x16a50c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16a50cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16a510: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x16a510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x16a514: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16a514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16a518: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16a518u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16a51c: 0xc05e610  jal         func_179840
    ctx->pc = 0x16A51Cu;
    SET_GPR_U32(ctx, 31, 0x16A524u);
    ctx->pc = 0x16A520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A51Cu;
    // 0x16a520: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16A51Cu, 0x16A524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A524u;
label_16a524:
    // 0x16a524: 0x92020274  lbu         $v0, 0x274($s0)
    ctx->pc = 0x16a524u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 628)));
    // 0x16a528: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x16A528u;
    {
        const bool branch_taken_0x16a528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A528u;
        // 0x16a52c: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a528) {
            ctx->pc = 0x16A55Cu;
            goto label_16a55c;
        }
    }
    ctx->pc = 0x16A530u;
    // 0x16a530: 0x86090000  lh          $t1, 0x0($s0)
    ctx->pc = 0x16a530u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16a534: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16a534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a538: 0x960b0020  lhu         $t3, 0x20($s0)
    ctx->pc = 0x16a538u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16a53c: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x16a53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x16a540: 0x2406fff8  addiu       $a2, $zero, -0x8
    ctx->pc = 0x16a540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x16a544: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a544u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a548: 0x24081800  addiu       $t0, $zero, 0x1800
    ctx->pc = 0x16a548u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x16a54c: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x16A54Cu;
    SET_GPR_U32(ctx, 31, 0x16A554u);
    ctx->pc = 0x16A550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A54Cu;
    // 0x16a550: 0x240a0008  addiu       $t2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x16A54Cu, 0x16A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A554u;
label_16a554:
    // 0x16a554: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16a554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a558: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16a558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16a55c:
    // 0x16a55c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a55cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a560: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16a560u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16a564: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16a564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16a568: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a56c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16a56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a570: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16a570u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16a574: 0x2405feee  addiu       $a1, $zero, -0x112
    ctx->pc = 0x16a574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967022));
    // 0x16a578: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a57c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x16a57cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x16a580: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16a580u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16a584: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a584u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a588: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a58c: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16a58cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16a590: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16a590u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16a594: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a598: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16a598u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16a59c: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16a59cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16a5a0: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16a5a0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16a5a4: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16A5A4u;
    SET_GPR_U32(ctx, 31, 0x16A5ACu);
    ctx->pc = 0x16A5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A5A4u;
    // 0x16a5a8: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16A5A4u, 0x16A5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A5ACu;
label_16a5ac:
    // 0x16a5ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16a5acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a5b0: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16A5B0u;
    SET_GPR_U32(ctx, 31, 0x16A5B8u);
    ctx->pc = 0x16A5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A5B0u;
    // 0x16a5b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16A5B0u, 0x16A5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A5B8u;
label_16a5b8:
    // 0x16a5b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16a5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16a5bc: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16A5BCu;
    SET_GPR_U32(ctx, 31, 0x16A5C4u);
    ctx->pc = 0x16A5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A5BCu;
    // 0x16a5c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16A5BCu, 0x16A5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A5C4u;
label_16a5c4:
    // 0x16a5c4: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16a5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16a5c8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16a5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16a5cc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16a5ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16a5d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16a5d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a5d4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16A5D4u;
    SET_GPR_U32(ctx, 31, 0x16A5DCu);
    ctx->pc = 0x16A5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A5D4u;
    // 0x16a5d8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16A5D4u, 0x16A5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A5DCu;
label_16a5dc:
    // 0x16a5dc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16a5dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a5e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16a5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16a5e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16a5e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16a5e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16a5e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x16A5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A5ECu;
        // 0x16a5f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A5F4u;
    // 0x16a5f4: 0x0  nop
    ctx->pc = 0x16a5f4u;
    // NOP
    // 0x16a5f8: 0x0  nop
    ctx->pc = 0x16a5f8u;
    // NOP
    // 0x16a5fc: 0x0  nop
    ctx->pc = 0x16a5fcu;
    // NOP
    ctx->pc = 0x16a600u;
}
