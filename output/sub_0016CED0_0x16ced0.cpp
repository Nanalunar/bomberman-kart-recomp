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

// Function: sub_0016CED0
// Address: 0x16ced0 - 0x16d0e0
void sub_0016CED0_0x16ced0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CED0_0x16ced0");
#endif

    switch (ctx->pc) {
        case 0x16cee8u: goto label_16cee8;
        case 0x16cef4u: goto label_16cef4;
        case 0x16cf04u: goto label_16cf04;
        case 0x16cf0cu: goto label_16cf0c;
        case 0x16cf28u: goto label_16cf28;
        case 0x16cf80u: goto label_16cf80;
        case 0x16cfbcu: goto label_16cfbc;
        case 0x16cff0u: goto label_16cff0;
        case 0x16d010u: goto label_16d010;
        case 0x16d028u: goto label_16d028;
        case 0x16d040u: goto label_16d040;
        case 0x16d094u: goto label_16d094;
        case 0x16d0a0u: goto label_16d0a0;
        case 0x16d0acu: goto label_16d0ac;
        case 0x16d0c4u: goto label_16d0c4;
        default: break;
    }

    ctx->pc = 0x16ced0u;

    // 0x16ced0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16ced0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16ced4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16ced4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16ced8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16ced8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16cedc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16cedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16cee0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16CEE0u;
    SET_GPR_U32(ctx, 31, 0x16CEE8u);
    ctx->pc = 0x16CEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CEE0u;
    // 0x16cee4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16CEE0u, 0x16CEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CEE8u;
label_16cee8:
    // 0x16cee8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16cee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ceec: 0xc047600  jal         func_11D800
    ctx->pc = 0x16CEECu;
    SET_GPR_U32(ctx, 31, 0x16CEF4u);
    ctx->pc = 0x16CEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CEECu;
    // 0x16cef0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16CEECu, 0x16CEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CEF4u;
label_16cef4:
    // 0x16cef4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16cef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cef8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16cefc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16CEFCu;
    SET_GPR_U32(ctx, 31, 0x16CF04u);
    ctx->pc = 0x16CF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CEFCu;
    // 0x16cf00: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16CEFCu, 0x16CF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CF04u;
label_16cf04:
    // 0x16cf04: 0xc046650  jal         func_119940
    ctx->pc = 0x16CF04u;
    SET_GPR_U32(ctx, 31, 0x16CF0Cu);
    ctx->pc = 0x16CF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CF04u;
    // 0x16cf08: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16CF04u, 0x16CF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CF0Cu;
label_16cf0c:
    // 0x16cf0c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16cf0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16cf10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16cf10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cf14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16cf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16cf18: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16cf18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16cf1c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16cf1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16cf20: 0xc047618  jal         func_11D860
    ctx->pc = 0x16CF20u;
    SET_GPR_U32(ctx, 31, 0x16CF28u);
    ctx->pc = 0x16CF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CF20u;
    // 0x16cf24: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16CF20u, 0x16CF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CF28u;
label_16cf28:
    // 0x16cf28: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x16cf28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16cf2c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cf2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cf30: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x16cf30u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16cf34: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16cf34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16cf38: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cf38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cf3c: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16cf3cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16cf40: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16cf40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16cf44: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16cf44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16cf48: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cf48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cf4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16cf4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cf50: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x16cf50u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16cf54: 0x2405ff64  addiu       $a1, $zero, -0x9C
    ctx->pc = 0x16cf54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967140));
    // 0x16cf58: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cf58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cf5c: 0x240b1000  addiu       $t3, $zero, 0x1000
    ctx->pc = 0x16cf5cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16cf60: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x16cf60u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16cf64: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cf64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cf68: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x16cf68u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16cf6c: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16cf6cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16cf70: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16cf70u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16cf74: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16cf74u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16cf78: 0xc05d900  jal         func_176400
    ctx->pc = 0x16CF78u;
    SET_GPR_U32(ctx, 31, 0x16CF80u);
    ctx->pc = 0x16CF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CF78u;
    // 0x16cf7c: 0x2406ff40  addiu       $a2, $zero, -0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16CF78u, 0x16CF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CF80u;
label_16cf80:
    // 0x16cf80: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16cf80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16cf84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16cf84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16cf88: 0x8c28fcd0  lw          $t0, -0x330($at)
    ctx->pc = 0x16cf88u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x16cf8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16cf8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cf90: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x16cf90u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x16cf94: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x16cf94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x16cf98: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x16cf98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16cf9c: 0x2406ff50  addiu       $a2, $zero, -0xB0
    ctx->pc = 0x16cf9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967120));
    // 0x16cfa0: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x16cfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x16cfa4: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x16cfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x16cfa8: 0xaf8891e0  sw          $t0, -0x6E20($gp)
    ctx->pc = 0x16cfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 8));
    // 0x16cfac: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16cfacu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16cfb0: 0xc60c00e4  lwc1        $f12, 0xE4($s0)
    ctx->pc = 0x16cfb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16cfb4: 0xc05e408  jal         func_179020
    ctx->pc = 0x16CFB4u;
    SET_GPR_U32(ctx, 31, 0x16CFBCu);
    ctx->pc = 0x16CFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CFB4u;
    // 0x16cfb8: 0x3407fffa  ori         $a3, $zero, 0xFFFA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    ctx->in_delay_slot = false;
    ctx->pc = 0x179020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179020u, 0x16CFB4u, 0x16CFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CFBCu;
label_16cfbc:
    // 0x16cfbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16cfbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cfc0: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16cfc0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16cfc4: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x16cfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x16cfc8: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x16CFC8u;
    {
        const bool branch_taken_0x16cfc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CFC8u;
        // 0x16cfcc: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cfc8) {
            ctx->pc = 0x16D044u;
            goto label_16d044;
        }
    }
    ctx->pc = 0x16CFD0u;
    // 0x16cfd0: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16cfd0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16cfd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16cfd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cfd8: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16cfd8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16cfdc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x16cfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16cfe0: 0x2406ff70  addiu       $a2, $zero, -0x90
    ctx->pc = 0x16cfe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967152));
    // 0x16cfe4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16cfe4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16cfe8: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16CFE8u;
    SET_GPR_U32(ctx, 31, 0x16CFF0u);
    ctx->pc = 0x16CFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CFE8u;
    // 0x16cfec: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16CFE8u, 0x16CFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CFF0u;
label_16cff0:
    // 0x16cff0: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16cff0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16cff4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16cff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cff8: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16cff8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16cffc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x16cffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16d000: 0x2406ff70  addiu       $a2, $zero, -0x90
    ctx->pc = 0x16d000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967152));
    // 0x16d004: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16d004u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16d008: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16D008u;
    SET_GPR_U32(ctx, 31, 0x16D010u);
    ctx->pc = 0x16D00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D008u;
    // 0x16d00c: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16D008u, 0x16D010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D010u;
label_16d010:
    // 0x16d010: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16d010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d014: 0x86020272  lh          $v0, 0x272($s0)
    ctx->pc = 0x16d014u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 626)));
    // 0x16d018: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16D018u;
    {
        const bool branch_taken_0x16d018 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16d018) {
            ctx->pc = 0x16D040u;
            goto label_16d040;
        }
    }
    ctx->pc = 0x16D020u;
    // 0x16d020: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16D020u;
    SET_GPR_U32(ctx, 31, 0x16D028u);
    ctx->pc = 0x16D024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D020u;
    // 0x16d024: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16D020u, 0x16D028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D028u;
label_16d028:
    // 0x16d028: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16d028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16d02c: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16d02cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16d030: 0x2405ffc8  addiu       $a1, $zero, -0x38
    ctx->pc = 0x16d030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x16d034: 0x2406ff88  addiu       $a2, $zero, -0x78
    ctx->pc = 0x16d034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
    // 0x16d038: 0xc05e610  jal         func_179840
    ctx->pc = 0x16D038u;
    SET_GPR_U32(ctx, 31, 0x16D040u);
    ctx->pc = 0x16D03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D038u;
    // 0x16d03c: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16D038u, 0x16D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D040u;
label_16d040:
    // 0x16d040: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16d040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16d044:
    // 0x16d044: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d048: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16d048u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16d04c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16d04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16d050: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d054: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16d054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d058: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16d058u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16d05c: 0x2405ff6a  addiu       $a1, $zero, -0x96
    ctx->pc = 0x16d05cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
    // 0x16d060: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d064: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x16d064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x16d068: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16d068u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16d06c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16d06cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16d070: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d074: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16d074u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16d078: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16d078u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16d07c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16d07cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16d080: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16d080u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16d084: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16d084u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16d088: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16d088u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16d08c: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16D08Cu;
    SET_GPR_U32(ctx, 31, 0x16D094u);
    ctx->pc = 0x16D090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D08Cu;
    // 0x16d090: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16D08Cu, 0x16D094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D094u;
label_16d094:
    // 0x16d094: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16d094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d098: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16D098u;
    SET_GPR_U32(ctx, 31, 0x16D0A0u);
    ctx->pc = 0x16D09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D098u;
    // 0x16d09c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16D098u, 0x16D0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D0A0u;
label_16d0a0:
    // 0x16d0a0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16d0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16d0a4: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16D0A4u;
    SET_GPR_U32(ctx, 31, 0x16D0ACu);
    ctx->pc = 0x16D0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D0A4u;
    // 0x16d0a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16D0A4u, 0x16D0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D0ACu;
label_16d0ac:
    // 0x16d0ac: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16d0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16d0b0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16d0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16d0b4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16d0b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16d0b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16d0b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d0bc: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16D0BCu;
    SET_GPR_U32(ctx, 31, 0x16D0C4u);
    ctx->pc = 0x16D0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D0BCu;
    // 0x16d0c0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16D0BCu, 0x16D0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16D0C4u;
label_16d0c4:
    // 0x16d0c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16d0c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d0c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16d0c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16d0cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16d0ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16d0d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16d0d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x16D0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D0D4u;
        // 0x16d0d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D0DCu;
    // 0x16d0dc: 0x0  nop
    ctx->pc = 0x16d0dcu;
    // NOP
    ctx->pc = 0x16d0e0u;
}
