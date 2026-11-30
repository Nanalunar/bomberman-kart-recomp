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

// Function: sub_00168930
// Address: 0x168930 - 0x168aa0
void sub_00168930_0x168930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168930_0x168930");
#endif

    switch (ctx->pc) {
        case 0x168948u: goto label_168948;
        case 0x168954u: goto label_168954;
        case 0x168964u: goto label_168964;
        case 0x16896cu: goto label_16896c;
        case 0x168988u: goto label_168988;
        case 0x168a08u: goto label_168a08;
        case 0x168a54u: goto label_168a54;
        case 0x168a64u: goto label_168a64;
        case 0x168a70u: goto label_168a70;
        case 0x168a88u: goto label_168a88;
        default: break;
    }

    ctx->pc = 0x168930u;

    // 0x168930: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x168930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x168934: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x168934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x168938: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x168938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x16893c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16893cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168940: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x168940u;
    SET_GPR_U32(ctx, 31, 0x168948u);
    ctx->pc = 0x168944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168940u;
    // 0x168944: 0x7fb00030  sq          $s0, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x168940u, 0x168948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168948u;
label_168948:
    // 0x168948: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x168948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16894c: 0xc047600  jal         func_11D800
    ctx->pc = 0x16894Cu;
    SET_GPR_U32(ctx, 31, 0x168954u);
    ctx->pc = 0x168950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16894Cu;
    // 0x168950: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16894Cu, 0x168954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168954u;
label_168954:
    // 0x168954: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x168954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168958: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x168958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16895c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16895Cu;
    SET_GPR_U32(ctx, 31, 0x168964u);
    ctx->pc = 0x168960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16895Cu;
    // 0x168960: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16895Cu, 0x168964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168964u;
label_168964:
    // 0x168964: 0xc046650  jal         func_119940
    ctx->pc = 0x168964u;
    SET_GPR_U32(ctx, 31, 0x16896Cu);
    ctx->pc = 0x168968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168964u;
    // 0x168968: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x168964u, 0x16896Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16896Cu;
label_16896c:
    // 0x16896c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16896cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x168970: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x168970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x168974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168978: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x168978u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16897c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16897cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x168980: 0xc047618  jal         func_11D860
    ctx->pc = 0x168980u;
    SET_GPR_U32(ctx, 31, 0x168988u);
    ctx->pc = 0x168984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168980u;
    // 0x168984: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x168980u, 0x168988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168988u;
label_168988:
    // 0x168988: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x168988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16898c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16898cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x168990: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x168990u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x168994: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x168994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x168998: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x168998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16899c: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16899cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x1689a0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1689a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1689a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1689a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1689a8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1689a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1689ac: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1689acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1689b0: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x1689b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1689b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1689b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1689b8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1689b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1689bc: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x1689bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1689c0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1689c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1689c4: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x1689c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1689c8: 0x86220044  lh          $v0, 0x44($s1)
    ctx->pc = 0x1689c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x1689cc: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1689ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1689d0: 0x8622005c  lh          $v0, 0x5C($s1)
    ctx->pc = 0x1689d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x1689d4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1689d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1689d8: 0x92220277  lbu         $v0, 0x277($s1)
    ctx->pc = 0x1689d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 631)));
    // 0x1689dc: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x1689dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x1689e0: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1689e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1689e4: 0x86220060  lh          $v0, 0x60($s1)
    ctx->pc = 0x1689e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x1689e8: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x1689e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x1689ec: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x1689ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x1689f0: 0x86280034  lh          $t0, 0x34($s1)
    ctx->pc = 0x1689f0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x1689f4: 0x86290040  lh          $t1, 0x40($s1)
    ctx->pc = 0x1689f4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1689f8: 0x862a0058  lh          $t2, 0x58($s1)
    ctx->pc = 0x1689f8u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x1689fc: 0x862b0038  lh          $t3, 0x38($s1)
    ctx->pc = 0x1689fcu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x168a00: 0xc05d8b4  jal         func_1762D0
    ctx->pc = 0x168A00u;
    SET_GPR_U32(ctx, 31, 0x168A08u);
    ctx->pc = 0x168A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168A00u;
    // 0x168a04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1762D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1762D0u, 0x168A00u, 0x168A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168A08u;
label_168a08:
    // 0x168a08: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x168a08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x168a0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x168a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168a10: 0x8c23fcd0  lw          $v1, -0x330($at)
    ctx->pc = 0x168a10u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x168a14: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x168a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x168a18: 0x2442f9d4  addiu       $v0, $v0, -0x62C
    ctx->pc = 0x168a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965716));
    // 0x168a1c: 0xaf8291d0  sw          $v0, -0x6E30($gp)
    ctx->pc = 0x168a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 2));
    // 0x168a20: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x168a20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x168a24: 0x92220274  lbu         $v0, 0x274($s1)
    ctx->pc = 0x168a24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 628)));
    // 0x168a28: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x168A28u;
    {
        const bool branch_taken_0x168a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x168A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168A28u;
        // 0x168a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168a28) {
            ctx->pc = 0x168A5Cu;
            goto label_168a5c;
        }
    }
    ctx->pc = 0x168A30u;
    // 0x168a30: 0x86290000  lh          $t1, 0x0($s1)
    ctx->pc = 0x168a30u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x168a34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x168a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168a38: 0x962b0020  lhu         $t3, 0x20($s1)
    ctx->pc = 0x168a38u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x168a3c: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x168a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x168a40: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x168a40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x168a44: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x168a44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x168a48: 0x24082000  addiu       $t0, $zero, 0x2000
    ctx->pc = 0x168a48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x168a4c: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x168A4Cu;
    SET_GPR_U32(ctx, 31, 0x168A54u);
    ctx->pc = 0x168A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168A4Cu;
    // 0x168a50: 0x240a0005  addiu       $t2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x168A4Cu, 0x168A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168A54u;
label_168a54:
    // 0x168a54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x168a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168a58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x168a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_168a5c:
    // 0x168a5c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x168A5Cu;
    SET_GPR_U32(ctx, 31, 0x168A64u);
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x168A5Cu, 0x168A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168A64u;
label_168a64:
    // 0x168a64: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x168a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x168a68: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x168A68u;
    SET_GPR_U32(ctx, 31, 0x168A70u);
    ctx->pc = 0x168A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168A68u;
    // 0x168a6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x168A68u, 0x168A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168A70u;
label_168a70:
    // 0x168a70: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x168a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x168a74: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x168a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x168a78: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x168a78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x168a7c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x168a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168a80: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x168A80u;
    SET_GPR_U32(ctx, 31, 0x168A88u);
    ctx->pc = 0x168A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168A80u;
    // 0x168a84: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x168A80u, 0x168A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168A88u;
label_168a88:
    // 0x168a88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x168a88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168a8c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x168a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x168a90: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x168a90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x168a94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x168a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x168a98: 0x3e00008  jr          $ra
    ctx->pc = 0x168A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168A98u;
        // 0x168a9c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168AA0u;
}
