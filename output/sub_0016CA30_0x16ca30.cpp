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

// Function: sub_0016CA30
// Address: 0x16ca30 - 0x16cca0
void sub_0016CA30_0x16ca30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CA30_0x16ca30");
#endif

    switch (ctx->pc) {
        case 0x16ca48u: goto label_16ca48;
        case 0x16ca54u: goto label_16ca54;
        case 0x16ca64u: goto label_16ca64;
        case 0x16ca6cu: goto label_16ca6c;
        case 0x16ca88u: goto label_16ca88;
        case 0x16cb10u: goto label_16cb10;
        case 0x16cb60u: goto label_16cb60;
        case 0x16cb80u: goto label_16cb80;
        case 0x16cba0u: goto label_16cba0;
        case 0x16cbb8u: goto label_16cbb8;
        case 0x16cbd0u: goto label_16cbd0;
        case 0x16cc00u: goto label_16cc00;
        case 0x16cc58u: goto label_16cc58;
        case 0x16cc64u: goto label_16cc64;
        case 0x16cc70u: goto label_16cc70;
        case 0x16cc88u: goto label_16cc88;
        default: break;
    }

    ctx->pc = 0x16ca30u;

    // 0x16ca30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16ca30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x16ca34: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x16ca34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x16ca38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x16ca38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x16ca3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x16ca3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x16ca40: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16CA40u;
    SET_GPR_U32(ctx, 31, 0x16CA48u);
    ctx->pc = 0x16CA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA40u;
    // 0x16ca44: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16CA40u, 0x16CA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA48u;
label_16ca48:
    // 0x16ca48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ca48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ca4c: 0xc047600  jal         func_11D800
    ctx->pc = 0x16CA4Cu;
    SET_GPR_U32(ctx, 31, 0x16CA54u);
    ctx->pc = 0x16CA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA4Cu;
    // 0x16ca50: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16CA4Cu, 0x16CA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA54u;
label_16ca54:
    // 0x16ca54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ca54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ca58: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16ca58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16ca5c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16CA5Cu;
    SET_GPR_U32(ctx, 31, 0x16CA64u);
    ctx->pc = 0x16CA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA5Cu;
    // 0x16ca60: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16CA5Cu, 0x16CA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA64u;
label_16ca64:
    // 0x16ca64: 0xc046650  jal         func_119940
    ctx->pc = 0x16CA64u;
    SET_GPR_U32(ctx, 31, 0x16CA6Cu);
    ctx->pc = 0x16CA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA64u;
    // 0x16ca68: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16CA64u, 0x16CA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA6Cu;
label_16ca6c:
    // 0x16ca6c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16ca6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16ca70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16ca70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ca74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16ca74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16ca78: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16ca78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16ca7c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16ca7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16ca80: 0xc047618  jal         func_11D860
    ctx->pc = 0x16CA80u;
    SET_GPR_U32(ctx, 31, 0x16CA88u);
    ctx->pc = 0x16CA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA80u;
    // 0x16ca84: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16CA80u, 0x16CA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA88u;
label_16ca88:
    // 0x16ca88: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x16ca88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16ca8c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ca8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ca90: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x16ca90u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x16ca94: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x16ca94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16ca98: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16ca98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16ca9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ca9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16caa0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16caa0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16caa4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16caa4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16caa8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16caa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16caac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x16caacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16cab0: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x16cab0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16cab4: 0x2405ff04  addiu       $a1, $zero, -0xFC
    ctx->pc = 0x16cab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967044));
    // 0x16cab8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cabc: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x16cabcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16cac0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cac4: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x16cac4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16cac8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cacc: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x16caccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16cad0: 0x86020044  lh          $v0, 0x44($s0)
    ctx->pc = 0x16cad0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x16cad4: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x16cad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x16cad8: 0x8602005c  lh          $v0, 0x5C($s0)
    ctx->pc = 0x16cad8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x16cadc: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x16cadcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x16cae0: 0x92020277  lbu         $v0, 0x277($s0)
    ctx->pc = 0x16cae0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 631)));
    // 0x16cae4: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x16cae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x16cae8: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x16cae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x16caec: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x16caecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x16caf0: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x16caf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x16caf4: 0xffa30028  sd          $v1, 0x28($sp)
    ctx->pc = 0x16caf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 3));
    // 0x16caf8: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16caf8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16cafc: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16cafcu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16cb00: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16cb00u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16cb04: 0x860b0038  lh          $t3, 0x38($s0)
    ctx->pc = 0x16cb04u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x16cb08: 0xc05d8b4  jal         func_1762D0
    ctx->pc = 0x16CB08u;
    SET_GPR_U32(ctx, 31, 0x16CB10u);
    ctx->pc = 0x16CB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CB08u;
    // 0x16cb0c: 0x2406ff66  addiu       $a2, $zero, -0x9A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1762D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1762D0u, 0x16CB08u, 0x16CB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CB10u;
label_16cb10:
    // 0x16cb10: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16cb10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16cb14: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x16cb14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x16cb18: 0x8c25fcd0  lw          $a1, -0x330($at)
    ctx->pc = 0x16cb18u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x2BFCD0u));
    // 0x16cb1c: 0x2463f9d4  addiu       $v1, $v1, -0x62C
    ctx->pc = 0x16cb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965716));
    // 0x16cb20: 0xaf8391d0  sw          $v1, -0x6E30($gp)
    ctx->pc = 0x16cb20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939088), GPR_U32(ctx, 3));
    // 0x16cb24: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x16cb24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16cb28: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x16cb28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x16cb2c: 0x8c24fd00  lw          $a0, -0x300($at)
    ctx->pc = 0x16cb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2BFD00u));
    // 0x16cb30: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x16CB30u;
    {
        const bool branch_taken_0x16cb30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x16CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB30u;
        // 0x16cb34: 0xaf8591e0  sw          $a1, -0x6E20($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cb30) {
            ctx->pc = 0x16CB60u;
            goto label_16cb60;
        }
    }
    ctx->pc = 0x16CB38u;
    // 0x16cb38: 0xc600026c  lwc1        $f0, 0x26C($s0)
    ctx->pc = 0x16cb38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16cb3c: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16cb3cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16cb40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16cb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cb44: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x16cb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x16cb48: 0x2406ff50  addiu       $a2, $zero, -0xB0
    ctx->pc = 0x16cb48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967120));
    // 0x16cb4c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16cb4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16cb50: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x16cb50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16cb54: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16cb54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16cb58: 0xc05e3b0  jal         func_178EC0
    ctx->pc = 0x16CB58u;
    SET_GPR_U32(ctx, 31, 0x16CB60u);
    ctx->pc = 0x16CB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CB58u;
    // 0x16cb5c: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EC0u, 0x16CB58u, 0x16CB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CB60u;
label_16cb60:
    // 0x16cb60: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16cb60u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16cb64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16cb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cb68: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16cb68u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16cb6c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x16cb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16cb70: 0x2406ff70  addiu       $a2, $zero, -0x90
    ctx->pc = 0x16cb70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967152));
    // 0x16cb74: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16cb74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16cb78: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16CB78u;
    SET_GPR_U32(ctx, 31, 0x16CB80u);
    ctx->pc = 0x16CB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CB78u;
    // 0x16cb7c: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16CB78u, 0x16CB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CB80u;
label_16cb80:
    // 0x16cb80: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16cb80u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16cb84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16cb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cb88: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16cb88u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16cb8c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x16cb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16cb90: 0x2406ff70  addiu       $a2, $zero, -0x90
    ctx->pc = 0x16cb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967152));
    // 0x16cb94: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16cb94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16cb98: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16CB98u;
    SET_GPR_U32(ctx, 31, 0x16CBA0u);
    ctx->pc = 0x16CB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CB98u;
    // 0x16cb9c: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16CB98u, 0x16CBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CBA0u;
label_16cba0:
    // 0x16cba0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16cba0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cba4: 0x86020272  lh          $v0, 0x272($s0)
    ctx->pc = 0x16cba4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 626)));
    // 0x16cba8: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16CBA8u;
    {
        const bool branch_taken_0x16cba8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16cba8) {
            ctx->pc = 0x16CBD0u;
            goto label_16cbd0;
        }
    }
    ctx->pc = 0x16CBB0u;
    // 0x16cbb0: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16CBB0u;
    SET_GPR_U32(ctx, 31, 0x16CBB8u);
    ctx->pc = 0x16CBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CBB0u;
    // 0x16cbb4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16CBB0u, 0x16CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CBB8u;
label_16cbb8:
    // 0x16cbb8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16cbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16cbbc: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16cbbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16cbc0: 0x2405ffc8  addiu       $a1, $zero, -0x38
    ctx->pc = 0x16cbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x16cbc4: 0x2406ff88  addiu       $a2, $zero, -0x78
    ctx->pc = 0x16cbc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
    // 0x16cbc8: 0xc05e610  jal         func_179840
    ctx->pc = 0x16CBC8u;
    SET_GPR_U32(ctx, 31, 0x16CBD0u);
    ctx->pc = 0x16CBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CBC8u;
    // 0x16cbcc: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16CBC8u, 0x16CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CBD0u;
label_16cbd0:
    // 0x16cbd0: 0x92020274  lbu         $v0, 0x274($s0)
    ctx->pc = 0x16cbd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 628)));
    // 0x16cbd4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x16CBD4u;
    {
        const bool branch_taken_0x16cbd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CBD4u;
        // 0x16cbd8: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cbd4) {
            ctx->pc = 0x16CC08u;
            goto label_16cc08;
        }
    }
    ctx->pc = 0x16CBDCu;
    // 0x16cbdc: 0x86090000  lh          $t1, 0x0($s0)
    ctx->pc = 0x16cbdcu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16cbe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16cbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cbe4: 0x960b0020  lhu         $t3, 0x20($s0)
    ctx->pc = 0x16cbe4u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16cbe8: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x16cbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x16cbec: 0x2406006c  addiu       $a2, $zero, 0x6C
    ctx->pc = 0x16cbecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x16cbf0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16cbf0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16cbf4: 0x24081800  addiu       $t0, $zero, 0x1800
    ctx->pc = 0x16cbf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x16cbf8: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x16CBF8u;
    SET_GPR_U32(ctx, 31, 0x16CC00u);
    ctx->pc = 0x16CBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CBF8u;
    // 0x16cbfc: 0x240a0009  addiu       $t2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x16CBF8u, 0x16CC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC00u;
label_16cc00:
    // 0x16cc00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16cc00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cc04: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16cc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16cc08:
    // 0x16cc08: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cc08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cc0c: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16cc0cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16cc10: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16cc10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16cc14: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cc14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cc18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16cc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cc1c: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16cc1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16cc20: 0x2405ff8a  addiu       $a1, $zero, -0x76
    ctx->pc = 0x16cc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967178));
    // 0x16cc24: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cc24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cc28: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x16cc28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x16cc2c: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16cc2cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16cc30: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16cc30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16cc34: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cc34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cc38: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16cc38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16cc3c: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16cc3cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16cc40: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16cc40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16cc44: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16cc44u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16cc48: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16cc48u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16cc4c: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16cc4cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16cc50: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16CC50u;
    SET_GPR_U32(ctx, 31, 0x16CC58u);
    ctx->pc = 0x16CC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC50u;
    // 0x16cc54: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16CC50u, 0x16CC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC58u;
label_16cc58:
    // 0x16cc58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16cc58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cc5c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16CC5Cu;
    SET_GPR_U32(ctx, 31, 0x16CC64u);
    ctx->pc = 0x16CC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC5Cu;
    // 0x16cc60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16CC5Cu, 0x16CC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC64u;
label_16cc64:
    // 0x16cc64: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16cc64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16cc68: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16CC68u;
    SET_GPR_U32(ctx, 31, 0x16CC70u);
    ctx->pc = 0x16CC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC68u;
    // 0x16cc6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16CC68u, 0x16CC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC70u;
label_16cc70:
    // 0x16cc70: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16cc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16cc74: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16cc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16cc78: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16cc78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16cc7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16cc7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cc80: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16CC80u;
    SET_GPR_U32(ctx, 31, 0x16CC88u);
    ctx->pc = 0x16CC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC80u;
    // 0x16cc84: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16CC80u, 0x16CC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC88u;
label_16cc88:
    // 0x16cc88: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16cc88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cc8c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x16cc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16cc90: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x16cc90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16cc94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x16cc94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16cc98: 0x3e00008  jr          $ra
    ctx->pc = 0x16CC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC98u;
        // 0x16cc9c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CCA0u;
}
