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

// Function: sub_0016B480
// Address: 0x16b480 - 0x16b660
void sub_0016B480_0x16b480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B480_0x16b480");
#endif

    switch (ctx->pc) {
        case 0x16b498u: goto label_16b498;
        case 0x16b4a4u: goto label_16b4a4;
        case 0x16b4b4u: goto label_16b4b4;
        case 0x16b4bcu: goto label_16b4bc;
        case 0x16b4d8u: goto label_16b4d8;
        case 0x16b530u: goto label_16b530;
        case 0x16b54cu: goto label_16b54c;
        case 0x16b56cu: goto label_16b56c;
        case 0x16b598u: goto label_16b598;
        case 0x16b5b8u: goto label_16b5b8;
        case 0x16b60cu: goto label_16b60c;
        case 0x16b618u: goto label_16b618;
        case 0x16b624u: goto label_16b624;
        case 0x16b63cu: goto label_16b63c;
        default: break;
    }

    ctx->pc = 0x16b480u;

    // 0x16b480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16b480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16b484: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16b484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16b488: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16b488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16b48c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16b48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16b490: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16B490u;
    SET_GPR_U32(ctx, 31, 0x16B498u);
    ctx->pc = 0x16B494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B490u;
    // 0x16b494: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16B490u, 0x16B498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B498u;
label_16b498:
    // 0x16b498: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b49c: 0xc047600  jal         func_11D800
    ctx->pc = 0x16B49Cu;
    SET_GPR_U32(ctx, 31, 0x16B4A4u);
    ctx->pc = 0x16B4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B49Cu;
    // 0x16b4a0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16B49Cu, 0x16B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B4A4u;
label_16b4a4:
    // 0x16b4a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b4a8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16b4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16b4ac: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16B4ACu;
    SET_GPR_U32(ctx, 31, 0x16B4B4u);
    ctx->pc = 0x16B4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B4ACu;
    // 0x16b4b0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16B4ACu, 0x16B4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B4B4u;
label_16b4b4:
    // 0x16b4b4: 0xc046650  jal         func_119940
    ctx->pc = 0x16B4B4u;
    SET_GPR_U32(ctx, 31, 0x16B4BCu);
    ctx->pc = 0x16B4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B4B4u;
    // 0x16b4b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16B4B4u, 0x16B4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B4BCu;
label_16b4bc:
    // 0x16b4bc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16b4bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16b4c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b4c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16b4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b4c8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16b4c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16b4cc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16b4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16b4d0: 0xc047618  jal         func_11D860
    ctx->pc = 0x16B4D0u;
    SET_GPR_U32(ctx, 31, 0x16B4D8u);
    ctx->pc = 0x16B4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B4D0u;
    // 0x16b4d4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16B4D0u, 0x16B4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B4D8u;
label_16b4d8:
    // 0x16b4d8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x16b4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16b4dc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b4dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b4e0: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x16b4e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16b4e4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16b4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16b4e8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b4e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b4ec: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16b4ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16b4f0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16b4f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16b4f4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b4f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b4f8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b4f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b4fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b500: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x16b500u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16b504: 0x2405fee4  addiu       $a1, $zero, -0x11C
    ctx->pc = 0x16b504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967012));
    // 0x16b508: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b50c: 0x240b1000  addiu       $t3, $zero, 0x1000
    ctx->pc = 0x16b50cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16b510: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x16b510u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16b514: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b518: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x16b518u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16b51c: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16b51cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16b520: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16b520u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16b524: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16b524u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16b528: 0xc05d900  jal         func_176400
    ctx->pc = 0x16B528u;
    SET_GPR_U32(ctx, 31, 0x16B530u);
    ctx->pc = 0x16B52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B528u;
    // 0x16b52c: 0x2406ff40  addiu       $a2, $zero, -0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16B528u, 0x16B530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B530u;
label_16b530:
    // 0x16b530: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16b530u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b534: 0xc60c00e4  lwc1        $f12, 0xE4($s0)
    ctx->pc = 0x16b534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16b538: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b53c: 0x24050088  addiu       $a1, $zero, 0x88
    ctx->pc = 0x16b53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x16b540: 0x2406ff50  addiu       $a2, $zero, -0xB0
    ctx->pc = 0x16b540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967120));
    // 0x16b544: 0xc05e408  jal         func_179020
    ctx->pc = 0x16B544u;
    SET_GPR_U32(ctx, 31, 0x16B54Cu);
    ctx->pc = 0x16B548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B544u;
    // 0x16b548: 0x3407fffa  ori         $a3, $zero, 0xFFFA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    ctx->in_delay_slot = false;
    ctx->pc = 0x179020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179020u, 0x16B544u, 0x16B54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B54Cu;
label_16b54c:
    // 0x16b54c: 0xc60c00f0  lwc1        $f12, 0xF0($s0)
    ctx->pc = 0x16b54cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16b550: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b554: 0x2405fee0  addiu       $a1, $zero, -0x120
    ctx->pc = 0x16b554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967008));
    // 0x16b558: 0x2406ff9e  addiu       $a2, $zero, -0x62
    ctx->pc = 0x16b558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967198));
    // 0x16b55c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b55cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b560: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x16b560u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16b564: 0xc05dc40  jal         func_177100
    ctx->pc = 0x16B564u;
    SET_GPR_U32(ctx, 31, 0x16B56Cu);
    ctx->pc = 0x16B568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B564u;
    // 0x16b568: 0x24090011  addiu       $t1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177100u, 0x16B564u, 0x16B56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B56Cu;
label_16b56c:
    // 0x16b56c: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x16b56cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x16b570: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x16B570u;
    {
        const bool branch_taken_0x16b570 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B570u;
        // 0x16b574: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b570) {
            ctx->pc = 0x16B5BCu;
            goto label_16b5bc;
        }
    }
    ctx->pc = 0x16B578u;
    // 0x16b578: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16b578u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16b57c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b580: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16b580u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16b584: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b588: 0x2406ff9a  addiu       $a2, $zero, -0x66
    ctx->pc = 0x16b588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x16b58c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b58cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b590: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16B590u;
    SET_GPR_U32(ctx, 31, 0x16B598u);
    ctx->pc = 0x16B594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B590u;
    // 0x16b594: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16B590u, 0x16B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B598u;
label_16b598:
    // 0x16b598: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16b598u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16b59c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b5a0: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16b5a0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16b5a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b5a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b5a8: 0x2406ff36  addiu       $a2, $zero, -0xCA
    ctx->pc = 0x16b5a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967094));
    // 0x16b5ac: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b5acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b5b0: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16B5B0u;
    SET_GPR_U32(ctx, 31, 0x16B5B8u);
    ctx->pc = 0x16B5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B5B0u;
    // 0x16b5b4: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16B5B0u, 0x16B5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B5B8u;
label_16b5b8:
    // 0x16b5b8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16b5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_16b5bc:
    // 0x16b5bc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b5bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b5c0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16b5c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16b5c4: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16b5c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16b5c8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b5c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b5cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b5d0: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16b5d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16b5d4: 0x2405feee  addiu       $a1, $zero, -0x112
    ctx->pc = 0x16b5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967022));
    // 0x16b5d8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b5d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b5dc: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x16b5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x16b5e0: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16b5e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16b5e4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b5e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b5e8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b5e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b5ec: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16b5ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16b5f0: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16b5f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16b5f4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b5f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b5f8: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16b5f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16b5fc: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16b5fcu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16b600: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16b600u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16b604: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16B604u;
    SET_GPR_U32(ctx, 31, 0x16B60Cu);
    ctx->pc = 0x16B608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B604u;
    // 0x16b608: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16B604u, 0x16B60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B60Cu;
label_16b60c:
    // 0x16b60c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16b60cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b610: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16B610u;
    SET_GPR_U32(ctx, 31, 0x16B618u);
    ctx->pc = 0x16B614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B610u;
    // 0x16b614: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16B610u, 0x16B618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B618u;
label_16b618:
    // 0x16b618: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16b618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b61c: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16B61Cu;
    SET_GPR_U32(ctx, 31, 0x16B624u);
    ctx->pc = 0x16B620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B61Cu;
    // 0x16b620: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16B61Cu, 0x16B624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B624u;
label_16b624:
    // 0x16b624: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16b624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16b628: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16b628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16b62c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16b62cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b630: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16b630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b634: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16B634u;
    SET_GPR_U32(ctx, 31, 0x16B63Cu);
    ctx->pc = 0x16B638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B634u;
    // 0x16b638: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16B634u, 0x16B63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B63Cu;
label_16b63c:
    // 0x16b63c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16b63cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b640: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16b640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16b644: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16b644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b648: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16b648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b64c: 0x3e00008  jr          $ra
    ctx->pc = 0x16B64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B64Cu;
        // 0x16b650: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B654u;
    // 0x16b654: 0x0  nop
    ctx->pc = 0x16b654u;
    // NOP
    // 0x16b658: 0x0  nop
    ctx->pc = 0x16b658u;
    // NOP
    // 0x16b65c: 0x0  nop
    ctx->pc = 0x16b65cu;
    // NOP
    ctx->pc = 0x16b660u;
}
