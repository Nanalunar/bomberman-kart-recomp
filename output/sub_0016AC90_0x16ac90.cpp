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

// Function: sub_0016AC90
// Address: 0x16ac90 - 0x16ae90
void sub_0016AC90_0x16ac90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016AC90_0x16ac90");
#endif

    switch (ctx->pc) {
        case 0x16aca8u: goto label_16aca8;
        case 0x16acb4u: goto label_16acb4;
        case 0x16acc4u: goto label_16acc4;
        case 0x16acccu: goto label_16accc;
        case 0x16ace8u: goto label_16ace8;
        case 0x16acfcu: goto label_16acfc;
        case 0x16ad54u: goto label_16ad54;
        case 0x16ad7cu: goto label_16ad7c;
        case 0x16ad9cu: goto label_16ad9c;
        case 0x16adc8u: goto label_16adc8;
        case 0x16ade8u: goto label_16ade8;
        case 0x16ae3cu: goto label_16ae3c;
        case 0x16ae48u: goto label_16ae48;
        case 0x16ae54u: goto label_16ae54;
        case 0x16ae6cu: goto label_16ae6c;
        default: break;
    }

    ctx->pc = 0x16ac90u;

    // 0x16ac90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16ac90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16ac94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16ac94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16ac98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16ac98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16ac9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16ac9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16aca0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16ACA0u;
    SET_GPR_U32(ctx, 31, 0x16ACA8u);
    ctx->pc = 0x16ACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ACA0u;
    // 0x16aca4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16ACA0u, 0x16ACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ACA8u;
label_16aca8:
    // 0x16aca8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16aca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16acac: 0xc047600  jal         func_11D800
    ctx->pc = 0x16ACACu;
    SET_GPR_U32(ctx, 31, 0x16ACB4u);
    ctx->pc = 0x16ACB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ACACu;
    // 0x16acb0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16ACACu, 0x16ACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ACB4u;
label_16acb4:
    // 0x16acb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16acb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16acb8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16acb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16acbc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16ACBCu;
    SET_GPR_U32(ctx, 31, 0x16ACC4u);
    ctx->pc = 0x16ACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ACBCu;
    // 0x16acc0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16ACBCu, 0x16ACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ACC4u;
label_16acc4:
    // 0x16acc4: 0xc046650  jal         func_119940
    ctx->pc = 0x16ACC4u;
    SET_GPR_U32(ctx, 31, 0x16ACCCu);
    ctx->pc = 0x16ACC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ACC4u;
    // 0x16acc8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16ACC4u, 0x16ACCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ACCCu;
label_16accc:
    // 0x16accc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16acccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16acd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16acd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16acd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16acd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16acd8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16acd8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16acdc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16acdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16ace0: 0xc047618  jal         func_11D860
    ctx->pc = 0x16ACE0u;
    SET_GPR_U32(ctx, 31, 0x16ACE8u);
    ctx->pc = 0x16ACE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ACE0u;
    // 0x16ace4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16ACE0u, 0x16ACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ACE8u;
label_16ace8:
    // 0x16ace8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ace8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16acec: 0x26050104  addiu       $a1, $s0, 0x104
    ctx->pc = 0x16acecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x16acf0: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x16acf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x16acf4: 0xc0649dc  jal         func_192770
    ctx->pc = 0x16ACF4u;
    SET_GPR_U32(ctx, 31, 0x16ACFCu);
    ctx->pc = 0x16ACF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ACF4u;
    // 0x16acf8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192770u, 0x16ACF4u, 0x16ACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ACFCu;
label_16acfc:
    // 0x16acfc: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x16acfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16ad00: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ad00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ad04: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x16ad04u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16ad08: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16ad08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16ad0c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ad0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ad10: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16ad10u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16ad14: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16ad14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16ad18: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16ad18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16ad1c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ad1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ad20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ad20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ad24: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x16ad24u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16ad28: 0x2405fee4  addiu       $a1, $zero, -0x11C
    ctx->pc = 0x16ad28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967012));
    // 0x16ad2c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ad2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ad30: 0x240b1000  addiu       $t3, $zero, 0x1000
    ctx->pc = 0x16ad30u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16ad34: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x16ad34u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16ad38: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ad38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ad3c: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x16ad3cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16ad40: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16ad40u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16ad44: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16ad44u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16ad48: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16ad48u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16ad4c: 0xc05d900  jal         func_176400
    ctx->pc = 0x16AD4Cu;
    SET_GPR_U32(ctx, 31, 0x16AD54u);
    ctx->pc = 0x16AD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AD4Cu;
    // 0x16ad50: 0x2406ff40  addiu       $a2, $zero, -0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16AD4Cu, 0x16AD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AD54u;
label_16ad54:
    // 0x16ad54: 0xc600026c  lwc1        $f0, 0x26C($s0)
    ctx->pc = 0x16ad54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ad58: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16ad58u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16ad5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ad5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ad60: 0x24050088  addiu       $a1, $zero, 0x88
    ctx->pc = 0x16ad60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x16ad64: 0x2406ff50  addiu       $a2, $zero, -0xB0
    ctx->pc = 0x16ad64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967120));
    // 0x16ad68: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16ad68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16ad6c: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x16ad6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16ad70: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16ad70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16ad74: 0xc05e3b0  jal         func_178EC0
    ctx->pc = 0x16AD74u;
    SET_GPR_U32(ctx, 31, 0x16AD7Cu);
    ctx->pc = 0x16AD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AD74u;
    // 0x16ad78: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EC0u, 0x16AD74u, 0x16AD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AD7Cu;
label_16ad7c:
    // 0x16ad7c: 0xc60c00f0  lwc1        $f12, 0xF0($s0)
    ctx->pc = 0x16ad7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16ad80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ad80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ad84: 0x2405fee0  addiu       $a1, $zero, -0x120
    ctx->pc = 0x16ad84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967008));
    // 0x16ad88: 0x2406ff9e  addiu       $a2, $zero, -0x62
    ctx->pc = 0x16ad88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967198));
    // 0x16ad8c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16ad8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16ad90: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x16ad90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16ad94: 0xc05dc40  jal         func_177100
    ctx->pc = 0x16AD94u;
    SET_GPR_U32(ctx, 31, 0x16AD9Cu);
    ctx->pc = 0x16AD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AD94u;
    // 0x16ad98: 0x24090011  addiu       $t1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177100u, 0x16AD94u, 0x16AD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AD9Cu;
label_16ad9c:
    // 0x16ad9c: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x16ad9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x16ada0: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x16ADA0u;
    {
        const bool branch_taken_0x16ada0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ADA0u;
        // 0x16ada4: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ada0) {
            ctx->pc = 0x16ADECu;
            goto label_16adec;
        }
    }
    ctx->pc = 0x16ADA8u;
    // 0x16ada8: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16ada8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16adac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16adacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16adb0: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16adb0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16adb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16adb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16adb8: 0x2406ff9a  addiu       $a2, $zero, -0x66
    ctx->pc = 0x16adb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x16adbc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16adbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16adc0: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16ADC0u;
    SET_GPR_U32(ctx, 31, 0x16ADC8u);
    ctx->pc = 0x16ADC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ADC0u;
    // 0x16adc4: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16ADC0u, 0x16ADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ADC8u;
label_16adc8:
    // 0x16adc8: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16adc8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16adcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16adccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16add0: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16add0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16add4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16add4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16add8: 0x2406ff36  addiu       $a2, $zero, -0xCA
    ctx->pc = 0x16add8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967094));
    // 0x16addc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16addcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16ade0: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16ADE0u;
    SET_GPR_U32(ctx, 31, 0x16ADE8u);
    ctx->pc = 0x16ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ADE0u;
    // 0x16ade4: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16ADE0u, 0x16ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ADE8u;
label_16ade8:
    // 0x16ade8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16ade8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_16adec:
    // 0x16adec: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16adecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16adf0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16adf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16adf4: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16adf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16adf8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16adf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16adfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16adfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ae00: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16ae00u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16ae04: 0x2405feee  addiu       $a1, $zero, -0x112
    ctx->pc = 0x16ae04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967022));
    // 0x16ae08: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ae08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ae0c: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x16ae0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x16ae10: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16ae10u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16ae14: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16ae14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16ae18: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ae18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ae1c: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16ae1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16ae20: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16ae20u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16ae24: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ae24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16ae28: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16ae28u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16ae2c: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16ae2cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16ae30: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16ae30u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16ae34: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16AE34u;
    SET_GPR_U32(ctx, 31, 0x16AE3Cu);
    ctx->pc = 0x16AE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AE34u;
    // 0x16ae38: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16AE34u, 0x16AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE3Cu;
label_16ae3c:
    // 0x16ae3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16ae3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ae40: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16AE40u;
    SET_GPR_U32(ctx, 31, 0x16AE48u);
    ctx->pc = 0x16AE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AE40u;
    // 0x16ae44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16AE40u, 0x16AE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE48u;
label_16ae48:
    // 0x16ae48: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16ae48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16ae4c: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16AE4Cu;
    SET_GPR_U32(ctx, 31, 0x16AE54u);
    ctx->pc = 0x16AE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AE4Cu;
    // 0x16ae50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16AE4Cu, 0x16AE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE54u;
label_16ae54:
    // 0x16ae54: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16ae54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16ae58: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16ae58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16ae5c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16ae5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ae60: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16ae60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ae64: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16AE64u;
    SET_GPR_U32(ctx, 31, 0x16AE6Cu);
    ctx->pc = 0x16AE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AE64u;
    // 0x16ae68: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16AE64u, 0x16AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AE6Cu;
label_16ae6c:
    // 0x16ae6c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16ae6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ae70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16ae70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ae74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16ae74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ae78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16ae78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ae7c: 0x3e00008  jr          $ra
    ctx->pc = 0x16AE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AE7Cu;
        // 0x16ae80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AE84u;
    // 0x16ae84: 0x0  nop
    ctx->pc = 0x16ae84u;
    // NOP
    // 0x16ae88: 0x0  nop
    ctx->pc = 0x16ae88u;
    // NOP
    // 0x16ae8c: 0x0  nop
    ctx->pc = 0x16ae8cu;
    // NOP
    ctx->pc = 0x16ae90u;
}
