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

// Function: sub_0016B850
// Address: 0x16b850 - 0x16ba40
void sub_0016B850_0x16b850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B850_0x16b850");
#endif

    switch (ctx->pc) {
        case 0x16b868u: goto label_16b868;
        case 0x16b874u: goto label_16b874;
        case 0x16b884u: goto label_16b884;
        case 0x16b88cu: goto label_16b88c;
        case 0x16b8a8u: goto label_16b8a8;
        case 0x16b900u: goto label_16b900;
        case 0x16b93cu: goto label_16b93c;
        case 0x16b970u: goto label_16b970;
        case 0x16b990u: goto label_16b990;
        case 0x16b9a8u: goto label_16b9a8;
        case 0x16b9c0u: goto label_16b9c0;
        case 0x16b9ecu: goto label_16b9ec;
        case 0x16b9f8u: goto label_16b9f8;
        case 0x16ba04u: goto label_16ba04;
        case 0x16ba1cu: goto label_16ba1c;
        default: break;
    }

    ctx->pc = 0x16b850u;

    // 0x16b850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16b850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16b854: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16b854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16b858: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16b858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16b85c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16b85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16b860: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16B860u;
    SET_GPR_U32(ctx, 31, 0x16B868u);
    ctx->pc = 0x16B864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B860u;
    // 0x16b864: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16B860u, 0x16B868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B868u;
label_16b868:
    // 0x16b868: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b86c: 0xc047600  jal         func_11D800
    ctx->pc = 0x16B86Cu;
    SET_GPR_U32(ctx, 31, 0x16B874u);
    ctx->pc = 0x16B870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B86Cu;
    // 0x16b870: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16B86Cu, 0x16B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B874u;
label_16b874:
    // 0x16b874: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b878: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16b878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16b87c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16B87Cu;
    SET_GPR_U32(ctx, 31, 0x16B884u);
    ctx->pc = 0x16B880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B87Cu;
    // 0x16b880: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16B87Cu, 0x16B884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B884u;
label_16b884:
    // 0x16b884: 0xc046650  jal         func_119940
    ctx->pc = 0x16B884u;
    SET_GPR_U32(ctx, 31, 0x16B88Cu);
    ctx->pc = 0x16B888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B884u;
    // 0x16b888: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16B884u, 0x16B88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B88Cu;
label_16b88c:
    // 0x16b88c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16b88cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16b890: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b894: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16b894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b898: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16b898u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16b89c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16b89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16b8a0: 0xc047618  jal         func_11D860
    ctx->pc = 0x16B8A0u;
    SET_GPR_U32(ctx, 31, 0x16B8A8u);
    ctx->pc = 0x16B8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B8A0u;
    // 0x16b8a4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16B8A0u, 0x16B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B8A8u;
label_16b8a8:
    // 0x16b8a8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x16b8a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16b8ac: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b8acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b8b0: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x16b8b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16b8b4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16b8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16b8b8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b8b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b8bc: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16b8bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16b8c0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16b8c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16b8c4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b8c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b8c8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b8c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b8cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b8d0: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x16b8d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16b8d4: 0x2405ff64  addiu       $a1, $zero, -0x9C
    ctx->pc = 0x16b8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967140));
    // 0x16b8d8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b8d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b8dc: 0x240b0c00  addiu       $t3, $zero, 0xC00
    ctx->pc = 0x16b8dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x16b8e0: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x16b8e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16b8e4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b8e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b8e8: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x16b8e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16b8ec: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16b8ecu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16b8f0: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16b8f0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16b8f4: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16b8f4u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16b8f8: 0xc05d900  jal         func_176400
    ctx->pc = 0x16B8F8u;
    SET_GPR_U32(ctx, 31, 0x16B900u);
    ctx->pc = 0x16B8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B8F8u;
    // 0x16b8fc: 0x2406ff9a  addiu       $a2, $zero, -0x66 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16B8F8u, 0x16B900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B900u;
label_16b900:
    // 0x16b900: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16b900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16b904: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16b904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b908: 0x8c28fcd0  lw          $t0, -0x330($at)
    ctx->pc = 0x16b908u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x16b90c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b910: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x16b910u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x16b914: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x16b914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x16b918: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x16b918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16b91c: 0x2406ffa4  addiu       $a2, $zero, -0x5C
    ctx->pc = 0x16b91cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967204));
    // 0x16b920: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x16b920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x16b924: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x16b924u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x16b928: 0xaf8891e0  sw          $t0, -0x6E20($gp)
    ctx->pc = 0x16b928u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 8));
    // 0x16b92c: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16b92cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b930: 0xc60c00e4  lwc1        $f12, 0xE4($s0)
    ctx->pc = 0x16b930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16b934: 0xc05e408  jal         func_179020
    ctx->pc = 0x16B934u;
    SET_GPR_U32(ctx, 31, 0x16B93Cu);
    ctx->pc = 0x16B938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B934u;
    // 0x16b938: 0x3407fffa  ori         $a3, $zero, 0xFFFA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    ctx->in_delay_slot = false;
    ctx->pc = 0x179020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179020u, 0x16B934u, 0x16B93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B93Cu;
label_16b93c:
    // 0x16b93c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16b93cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b940: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16b940u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16b944: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x16b944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x16b948: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x16B948u;
    {
        const bool branch_taken_0x16b948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b948) {
            ctx->pc = 0x16B9C0u;
            goto label_16b9c0;
        }
    }
    ctx->pc = 0x16B950u;
    // 0x16b950: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16b950u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16b954: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b958: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16b958u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16b95c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b95cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b960: 0x2406ffc4  addiu       $a2, $zero, -0x3C
    ctx->pc = 0x16b960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x16b964: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b964u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b968: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16B968u;
    SET_GPR_U32(ctx, 31, 0x16B970u);
    ctx->pc = 0x16B96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B968u;
    // 0x16b96c: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16B968u, 0x16B970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B970u;
label_16b970:
    // 0x16b970: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16b970u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16b974: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16b974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b978: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16b978u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16b97c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x16b97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16b980: 0x2406ffc4  addiu       $a2, $zero, -0x3C
    ctx->pc = 0x16b980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967236));
    // 0x16b984: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b984u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b988: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16B988u;
    SET_GPR_U32(ctx, 31, 0x16B990u);
    ctx->pc = 0x16B98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B988u;
    // 0x16b98c: 0x240a0a00  addiu       $t2, $zero, 0xA00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16B988u, 0x16B990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B990u;
label_16b990:
    // 0x16b990: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16b990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b994: 0x86020272  lh          $v0, 0x272($s0)
    ctx->pc = 0x16b994u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 626)));
    // 0x16b998: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16B998u;
    {
        const bool branch_taken_0x16b998 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16b998) {
            ctx->pc = 0x16B9C0u;
            goto label_16b9c0;
        }
    }
    ctx->pc = 0x16B9A0u;
    // 0x16b9a0: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16B9A0u;
    SET_GPR_U32(ctx, 31, 0x16B9A8u);
    ctx->pc = 0x16B9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B9A0u;
    // 0x16b9a4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16B9A0u, 0x16B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B9A8u;
label_16b9a8:
    // 0x16b9a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16b9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b9ac: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x16b9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x16b9b0: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16b9b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16b9b4: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16b9b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16b9b8: 0xc05e610  jal         func_179840
    ctx->pc = 0x16B9B8u;
    SET_GPR_U32(ctx, 31, 0x16B9C0u);
    ctx->pc = 0x16B9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B9B8u;
    // 0x16b9bc: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16B9B8u, 0x16B9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B9C0u;
label_16b9c0:
    // 0x16b9c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16b9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16b9c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b9c8: 0xa78291e4  sh          $v0, -0x6E1C($gp)
    ctx->pc = 0x16b9c8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 2));
    // 0x16b9cc: 0x2405ff6a  addiu       $a1, $zero, -0x96
    ctx->pc = 0x16b9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967146));
    // 0x16b9d0: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16b9d0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16b9d4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x16b9d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16b9d8: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16b9d8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16b9dc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b9dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b9e0: 0x240a0800  addiu       $t2, $zero, 0x800
    ctx->pc = 0x16b9e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x16b9e4: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16B9E4u;
    SET_GPR_U32(ctx, 31, 0x16B9ECu);
    ctx->pc = 0x16B9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B9E4u;
    // 0x16b9e8: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16B9E4u, 0x16B9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B9ECu;
label_16b9ec:
    // 0x16b9ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16b9ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b9f0: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16B9F0u;
    SET_GPR_U32(ctx, 31, 0x16B9F8u);
    ctx->pc = 0x16B9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B9F0u;
    // 0x16b9f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16B9F0u, 0x16B9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B9F8u;
label_16b9f8:
    // 0x16b9f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16b9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b9fc: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16B9FCu;
    SET_GPR_U32(ctx, 31, 0x16BA04u);
    ctx->pc = 0x16BA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B9FCu;
    // 0x16ba00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16B9FCu, 0x16BA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BA04u;
label_16ba04:
    // 0x16ba04: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16ba04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16ba08: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16ba08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16ba0c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16ba0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ba10: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16ba10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ba14: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16BA14u;
    SET_GPR_U32(ctx, 31, 0x16BA1Cu);
    ctx->pc = 0x16BA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BA14u;
    // 0x16ba18: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16BA14u, 0x16BA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BA1Cu;
label_16ba1c:
    // 0x16ba1c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16ba1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ba20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16ba20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ba24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16ba24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ba28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16ba28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ba2c: 0x3e00008  jr          $ra
    ctx->pc = 0x16BA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BA2Cu;
        // 0x16ba30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BA34u;
    // 0x16ba34: 0x0  nop
    ctx->pc = 0x16ba34u;
    // NOP
    // 0x16ba38: 0x0  nop
    ctx->pc = 0x16ba38u;
    // NOP
    // 0x16ba3c: 0x0  nop
    ctx->pc = 0x16ba3cu;
    // NOP
    ctx->pc = 0x16ba40u;
}
