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

// Function: sub_0016A810
// Address: 0x16a810 - 0x16aa40
void sub_0016A810_0x16a810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A810_0x16a810");
#endif

    switch (ctx->pc) {
        case 0x16a828u: goto label_16a828;
        case 0x16a834u: goto label_16a834;
        case 0x16a844u: goto label_16a844;
        case 0x16a84cu: goto label_16a84c;
        case 0x16a868u: goto label_16a868;
        case 0x16a8bcu: goto label_16a8bc;
        case 0x16a8f8u: goto label_16a8f8;
        case 0x16a918u: goto label_16a918;
        case 0x16a938u: goto label_16a938;
        case 0x16a950u: goto label_16a950;
        case 0x16a968u: goto label_16a968;
        case 0x16a998u: goto label_16a998;
        case 0x16a9f0u: goto label_16a9f0;
        case 0x16a9fcu: goto label_16a9fc;
        case 0x16aa08u: goto label_16aa08;
        case 0x16aa20u: goto label_16aa20;
        default: break;
    }

    ctx->pc = 0x16a810u;

    // 0x16a810: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16a810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16a814: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16a814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16a818: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16a818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16a81c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16a81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16a820: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16A820u;
    SET_GPR_U32(ctx, 31, 0x16A828u);
    ctx->pc = 0x16A824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A820u;
    // 0x16a824: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16A820u, 0x16A828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A828u;
label_16a828:
    // 0x16a828: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a82c: 0xc047600  jal         func_11D800
    ctx->pc = 0x16A82Cu;
    SET_GPR_U32(ctx, 31, 0x16A834u);
    ctx->pc = 0x16A830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A82Cu;
    // 0x16a830: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16A82Cu, 0x16A834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A834u;
label_16a834:
    // 0x16a834: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a838: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16a838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16a83c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16A83Cu;
    SET_GPR_U32(ctx, 31, 0x16A844u);
    ctx->pc = 0x16A840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A83Cu;
    // 0x16a840: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16A83Cu, 0x16A844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A844u;
label_16a844:
    // 0x16a844: 0xc046650  jal         func_119940
    ctx->pc = 0x16A844u;
    SET_GPR_U32(ctx, 31, 0x16A84Cu);
    ctx->pc = 0x16A848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A844u;
    // 0x16a848: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16A844u, 0x16A84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A84Cu;
label_16a84c:
    // 0x16a84c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16a84cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16a850: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16a850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a854: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16a854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a858: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16a858u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16a85c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16a85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16a860: 0xc047618  jal         func_11D860
    ctx->pc = 0x16A860u;
    SET_GPR_U32(ctx, 31, 0x16A868u);
    ctx->pc = 0x16A864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A860u;
    // 0x16a864: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16A860u, 0x16A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A868u;
label_16a868:
    // 0x16a868: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16a868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16a86c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a86cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a870: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16a870u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16a874: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16a874u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16a878: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a87c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a87cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a880: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16a880u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16a884: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a888: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a88c: 0x2405fee4  addiu       $a1, $zero, -0x11C
    ctx->pc = 0x16a88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967012));
    // 0x16a890: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16a890u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16a894: 0x2406ffb0  addiu       $a2, $zero, -0x50
    ctx->pc = 0x16a894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967216));
    // 0x16a898: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a89c: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16a89cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16a8a0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a8a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a8a4: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16a8a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16a8a8: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16a8a8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16a8ac: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16a8acu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16a8b0: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16a8b0u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16a8b4: 0xc05d900  jal         func_176400
    ctx->pc = 0x16A8B4u;
    SET_GPR_U32(ctx, 31, 0x16A8BCu);
    ctx->pc = 0x16A8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A8B4u;
    // 0x16a8b8: 0x240b1000  addiu       $t3, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16A8B4u, 0x16A8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A8BCu;
label_16a8bc:
    // 0x16a8bc: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16a8bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16a8c0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x16a8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16a8c4: 0x8c24fd00  lw          $a0, -0x300($at)
    ctx->pc = 0x16a8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2BFD00u));
    // 0x16a8c8: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x16A8C8u;
    {
        const bool branch_taken_0x16a8c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x16a8c8) {
            ctx->pc = 0x16A8F8u;
            goto label_16a8f8;
        }
    }
    ctx->pc = 0x16A8D0u;
    // 0x16a8d0: 0xc600026c  lwc1        $f0, 0x26C($s0)
    ctx->pc = 0x16a8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16a8d4: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16a8d4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16a8d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a8dc: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x16a8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x16a8e0: 0x2406ffac  addiu       $a2, $zero, -0x54
    ctx->pc = 0x16a8e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967212));
    // 0x16a8e4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a8e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a8e8: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x16a8e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16a8ec: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16a8ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a8f0: 0xc05e3b0  jal         func_178EC0
    ctx->pc = 0x16A8F0u;
    SET_GPR_U32(ctx, 31, 0x16A8F8u);
    ctx->pc = 0x16A8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A8F0u;
    // 0x16a8f4: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EC0u, 0x16A8F0u, 0x16A8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A8F8u;
label_16a8f8:
    // 0x16a8f8: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16a8f8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16a8fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a900: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16a900u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16a904: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16a904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a908: 0x2406ffaa  addiu       $a2, $zero, -0x56
    ctx->pc = 0x16a908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x16a90c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a90cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a910: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16A910u;
    SET_GPR_U32(ctx, 31, 0x16A918u);
    ctx->pc = 0x16A914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A910u;
    // 0x16a914: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16A910u, 0x16A918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A918u;
label_16a918:
    // 0x16a918: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16a918u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16a91c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16a91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a920: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16a920u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16a924: 0x2405fff8  addiu       $a1, $zero, -0x8
    ctx->pc = 0x16a924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x16a928: 0x2406ffaa  addiu       $a2, $zero, -0x56
    ctx->pc = 0x16a928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x16a92c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a92cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a930: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16A930u;
    SET_GPR_U32(ctx, 31, 0x16A938u);
    ctx->pc = 0x16A934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A930u;
    // 0x16a934: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16A930u, 0x16A938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A938u;
label_16a938:
    // 0x16a938: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16a938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a93c: 0x86020272  lh          $v0, 0x272($s0)
    ctx->pc = 0x16a93cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 626)));
    // 0x16a940: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16A940u;
    {
        const bool branch_taken_0x16a940 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16a940) {
            ctx->pc = 0x16A968u;
            goto label_16a968;
        }
    }
    ctx->pc = 0x16A948u;
    // 0x16a948: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16A948u;
    SET_GPR_U32(ctx, 31, 0x16A950u);
    ctx->pc = 0x16A94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A948u;
    // 0x16a94c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16A948u, 0x16A950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A950u;
label_16a950:
    // 0x16a950: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16a950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16a954: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x16a954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x16a958: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16a958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16a95c: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16a95cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16a960: 0xc05e610  jal         func_179840
    ctx->pc = 0x16A960u;
    SET_GPR_U32(ctx, 31, 0x16A968u);
    ctx->pc = 0x16A964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A960u;
    // 0x16a964: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16A960u, 0x16A968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A968u;
label_16a968:
    // 0x16a968: 0x92020274  lbu         $v0, 0x274($s0)
    ctx->pc = 0x16a968u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 628)));
    // 0x16a96c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x16A96Cu;
    {
        const bool branch_taken_0x16a96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A96Cu;
        // 0x16a970: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a96c) {
            ctx->pc = 0x16A9A0u;
            goto label_16a9a0;
        }
    }
    ctx->pc = 0x16A974u;
    // 0x16a974: 0x86090000  lh          $t1, 0x0($s0)
    ctx->pc = 0x16a974u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16a978: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16a978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a97c: 0x960b0020  lhu         $t3, 0x20($s0)
    ctx->pc = 0x16a97cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16a980: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x16a980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x16a984: 0x2406fff8  addiu       $a2, $zero, -0x8
    ctx->pc = 0x16a984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x16a988: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a988u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a98c: 0x24081800  addiu       $t0, $zero, 0x1800
    ctx->pc = 0x16a98cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x16a990: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x16A990u;
    SET_GPR_U32(ctx, 31, 0x16A998u);
    ctx->pc = 0x16A994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A990u;
    // 0x16a994: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x16A990u, 0x16A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A998u;
label_16a998:
    // 0x16a998: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16a998u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a99c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16a99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16a9a0:
    // 0x16a9a0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a9a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a9a4: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16a9a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16a9a8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16a9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16a9ac: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a9acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a9b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16a9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a9b4: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16a9b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16a9b8: 0x2405feee  addiu       $a1, $zero, -0x112
    ctx->pc = 0x16a9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967022));
    // 0x16a9bc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a9bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a9c0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x16a9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x16a9c4: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16a9c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16a9c8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16a9c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16a9cc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a9ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a9d0: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16a9d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16a9d4: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16a9d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16a9d8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16a9d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16a9dc: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16a9dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16a9e0: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16a9e0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16a9e4: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16a9e4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16a9e8: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16A9E8u;
    SET_GPR_U32(ctx, 31, 0x16A9F0u);
    ctx->pc = 0x16A9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A9E8u;
    // 0x16a9ec: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16A9E8u, 0x16A9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A9F0u;
label_16a9f0:
    // 0x16a9f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16a9f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a9f4: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16A9F4u;
    SET_GPR_U32(ctx, 31, 0x16A9FCu);
    ctx->pc = 0x16A9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A9F4u;
    // 0x16a9f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16A9F4u, 0x16A9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A9FCu;
label_16a9fc:
    // 0x16a9fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16a9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16aa00: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16AA00u;
    SET_GPR_U32(ctx, 31, 0x16AA08u);
    ctx->pc = 0x16AA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AA00u;
    // 0x16aa04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16AA00u, 0x16AA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AA08u;
label_16aa08:
    // 0x16aa08: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16aa08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16aa0c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16aa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16aa10: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16aa10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16aa14: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16aa14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aa18: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16AA18u;
    SET_GPR_U32(ctx, 31, 0x16AA20u);
    ctx->pc = 0x16AA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AA18u;
    // 0x16aa1c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16AA18u, 0x16AA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AA20u;
label_16aa20:
    // 0x16aa20: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16aa20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aa24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16aa24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16aa28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16aa28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16aa2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16aa2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16aa30: 0x3e00008  jr          $ra
    ctx->pc = 0x16AA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AA30u;
        // 0x16aa34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AA38u;
    // 0x16aa38: 0x0  nop
    ctx->pc = 0x16aa38u;
    // NOP
    // 0x16aa3c: 0x0  nop
    ctx->pc = 0x16aa3cu;
    // NOP
    ctx->pc = 0x16aa40u;
}
