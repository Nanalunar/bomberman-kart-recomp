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

// Function: sub_0016AE90
// Address: 0x16ae90 - 0x16b0a0
void sub_0016AE90_0x16ae90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016AE90_0x16ae90");
#endif

    switch (ctx->pc) {
        case 0x16aea8u: goto label_16aea8;
        case 0x16aeb4u: goto label_16aeb4;
        case 0x16aec4u: goto label_16aec4;
        case 0x16aeccu: goto label_16aecc;
        case 0x16aee8u: goto label_16aee8;
        case 0x16aefcu: goto label_16aefc;
        case 0x16af50u: goto label_16af50;
        case 0x16af78u: goto label_16af78;
        case 0x16afacu: goto label_16afac;
        case 0x16afccu: goto label_16afcc;
        case 0x16afe4u: goto label_16afe4;
        case 0x16affcu: goto label_16affc;
        case 0x16b050u: goto label_16b050;
        case 0x16b05cu: goto label_16b05c;
        case 0x16b068u: goto label_16b068;
        case 0x16b080u: goto label_16b080;
        default: break;
    }

    ctx->pc = 0x16ae90u;

    // 0x16ae90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16ae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16ae94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16ae94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16ae98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16ae98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16ae9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16ae9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16aea0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16AEA0u;
    SET_GPR_U32(ctx, 31, 0x16AEA8u);
    ctx->pc = 0x16AEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AEA0u;
    // 0x16aea4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16AEA0u, 0x16AEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AEA8u;
label_16aea8:
    // 0x16aea8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16aea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aeac: 0xc047600  jal         func_11D800
    ctx->pc = 0x16AEACu;
    SET_GPR_U32(ctx, 31, 0x16AEB4u);
    ctx->pc = 0x16AEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AEACu;
    // 0x16aeb0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16AEACu, 0x16AEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AEB4u;
label_16aeb4:
    // 0x16aeb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16aeb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aeb8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16aeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16aebc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16AEBCu;
    SET_GPR_U32(ctx, 31, 0x16AEC4u);
    ctx->pc = 0x16AEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AEBCu;
    // 0x16aec0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16AEBCu, 0x16AEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AEC4u;
label_16aec4:
    // 0x16aec4: 0xc046650  jal         func_119940
    ctx->pc = 0x16AEC4u;
    SET_GPR_U32(ctx, 31, 0x16AECCu);
    ctx->pc = 0x16AEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AEC4u;
    // 0x16aec8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16AEC4u, 0x16AECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AECCu;
label_16aecc:
    // 0x16aecc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16aeccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16aed0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16aed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aed4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16aed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16aed8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16aed8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16aedc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16aedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16aee0: 0xc047618  jal         func_11D860
    ctx->pc = 0x16AEE0u;
    SET_GPR_U32(ctx, 31, 0x16AEE8u);
    ctx->pc = 0x16AEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AEE0u;
    // 0x16aee4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16AEE0u, 0x16AEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AEE8u;
label_16aee8:
    // 0x16aee8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16aee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aeec: 0x26050104  addiu       $a1, $s0, 0x104
    ctx->pc = 0x16aeecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x16aef0: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x16aef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x16aef4: 0xc0649dc  jal         func_192770
    ctx->pc = 0x16AEF4u;
    SET_GPR_U32(ctx, 31, 0x16AEFCu);
    ctx->pc = 0x16AEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AEF4u;
    // 0x16aef8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192770u, 0x16AEF4u, 0x16AEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AEFCu;
label_16aefc:
    // 0x16aefc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16aefcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16af00: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16af00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16af04: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16af04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16af08: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16af08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16af0c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16af0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16af10: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16af10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16af14: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16af14u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16af18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16af18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16af1c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16af1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16af20: 0x2405fee4  addiu       $a1, $zero, -0x11C
    ctx->pc = 0x16af20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967012));
    // 0x16af24: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16af24u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16af28: 0x2406ffb0  addiu       $a2, $zero, -0x50
    ctx->pc = 0x16af28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967216));
    // 0x16af2c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16af2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16af30: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16af30u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16af34: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16af34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16af38: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16af38u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16af3c: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16af3cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16af40: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16af40u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16af44: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16af44u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16af48: 0xc05d900  jal         func_176400
    ctx->pc = 0x16AF48u;
    SET_GPR_U32(ctx, 31, 0x16AF50u);
    ctx->pc = 0x16AF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AF48u;
    // 0x16af4c: 0x240b1000  addiu       $t3, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16AF48u, 0x16AF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AF50u;
label_16af50:
    // 0x16af50: 0xc600026c  lwc1        $f0, 0x26C($s0)
    ctx->pc = 0x16af50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16af54: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16af54u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16af58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16af58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16af5c: 0x24050088  addiu       $a1, $zero, 0x88
    ctx->pc = 0x16af5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x16af60: 0x2406ffac  addiu       $a2, $zero, -0x54
    ctx->pc = 0x16af60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967212));
    // 0x16af64: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16af64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16af68: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x16af68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16af6c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16af6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16af70: 0xc05e3b0  jal         func_178EC0
    ctx->pc = 0x16AF70u;
    SET_GPR_U32(ctx, 31, 0x16AF78u);
    ctx->pc = 0x16AF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AF70u;
    // 0x16af74: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EC0u, 0x16AF70u, 0x16AF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AF78u;
label_16af78:
    // 0x16af78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16af78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16af7c: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16af7cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16af80: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x16af80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x16af84: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x16AF84u;
    {
        const bool branch_taken_0x16af84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AF84u;
        // 0x16af88: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16af84) {
            ctx->pc = 0x16B000u;
            goto label_16b000;
        }
    }
    ctx->pc = 0x16AF8Cu;
    // 0x16af8c: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16af8cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16af90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16af90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16af94: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16af94u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16af98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16af98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16af9c: 0x2406ffaa  addiu       $a2, $zero, -0x56
    ctx->pc = 0x16af9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x16afa0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16afa0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16afa4: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16AFA4u;
    SET_GPR_U32(ctx, 31, 0x16AFACu);
    ctx->pc = 0x16AFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AFA4u;
    // 0x16afa8: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16AFA4u, 0x16AFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AFACu;
label_16afac:
    // 0x16afac: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16afacu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16afb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16afb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16afb4: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16afb4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16afb8: 0x2405fff8  addiu       $a1, $zero, -0x8
    ctx->pc = 0x16afb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x16afbc: 0x2406ffaa  addiu       $a2, $zero, -0x56
    ctx->pc = 0x16afbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x16afc0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16afc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16afc4: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16AFC4u;
    SET_GPR_U32(ctx, 31, 0x16AFCCu);
    ctx->pc = 0x16AFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AFC4u;
    // 0x16afc8: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16AFC4u, 0x16AFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AFCCu;
label_16afcc:
    // 0x16afcc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16afccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16afd0: 0x86020272  lh          $v0, 0x272($s0)
    ctx->pc = 0x16afd0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 626)));
    // 0x16afd4: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16AFD4u;
    {
        const bool branch_taken_0x16afd4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16afd4) {
            ctx->pc = 0x16AFFCu;
            goto label_16affc;
        }
    }
    ctx->pc = 0x16AFDCu;
    // 0x16afdc: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16AFDCu;
    SET_GPR_U32(ctx, 31, 0x16AFE4u);
    ctx->pc = 0x16AFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AFDCu;
    // 0x16afe0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16AFDCu, 0x16AFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AFE4u;
label_16afe4:
    // 0x16afe4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16afe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16afe8: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x16afe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x16afec: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16afecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16aff0: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16aff0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16aff4: 0xc05e610  jal         func_179840
    ctx->pc = 0x16AFF4u;
    SET_GPR_U32(ctx, 31, 0x16AFFCu);
    ctx->pc = 0x16AFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AFF4u;
    // 0x16aff8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16AFF4u, 0x16AFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AFFCu;
label_16affc:
    // 0x16affc: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x16affcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_16b000:
    // 0x16b000: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b004: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x16b004u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16b008: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x16b008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x16b00c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b00cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16b010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b014: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x16b014u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16b018: 0x2405feee  addiu       $a1, $zero, -0x112
    ctx->pc = 0x16b018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967022));
    // 0x16b01c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b01cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b020: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x16b020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x16b024: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x16b024u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16b028: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16b028u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16b02c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b02cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b030: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16b030u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16b034: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x16b034u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16b038: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16b038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16b03c: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x16b03cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16b040: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16b040u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16b044: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16b044u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16b048: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16B048u;
    SET_GPR_U32(ctx, 31, 0x16B050u);
    ctx->pc = 0x16B04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B048u;
    // 0x16b04c: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16B048u, 0x16B050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B050u;
label_16b050:
    // 0x16b050: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16b050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b054: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16B054u;
    SET_GPR_U32(ctx, 31, 0x16B05Cu);
    ctx->pc = 0x16B058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B054u;
    // 0x16b058: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16B054u, 0x16B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B05Cu;
label_16b05c:
    // 0x16b05c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16b05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16b060: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16B060u;
    SET_GPR_U32(ctx, 31, 0x16B068u);
    ctx->pc = 0x16B064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B060u;
    // 0x16b064: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16B060u, 0x16B068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B068u;
label_16b068:
    // 0x16b068: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16b068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16b06c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16b06cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16b070: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16b070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16b074: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16b074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b078: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16B078u;
    SET_GPR_U32(ctx, 31, 0x16B080u);
    ctx->pc = 0x16B07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B078u;
    // 0x16b07c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16B078u, 0x16B080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B080u;
label_16b080:
    // 0x16b080: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16b080u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b084: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16b084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16b088: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16b088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b08c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16b08cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b090: 0x3e00008  jr          $ra
    ctx->pc = 0x16B090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B090u;
        // 0x16b094: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B098u;
    // 0x16b098: 0x0  nop
    ctx->pc = 0x16b098u;
    // NOP
    // 0x16b09c: 0x0  nop
    ctx->pc = 0x16b09cu;
    // NOP
    ctx->pc = 0x16b0a0u;
}
