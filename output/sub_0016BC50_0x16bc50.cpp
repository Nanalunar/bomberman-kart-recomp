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

// Function: sub_0016BC50
// Address: 0x16bc50 - 0x16be70
void sub_0016BC50_0x16bc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BC50_0x16bc50");
#endif

    switch (ctx->pc) {
        case 0x16bc68u: goto label_16bc68;
        case 0x16bc74u: goto label_16bc74;
        case 0x16bc84u: goto label_16bc84;
        case 0x16bc8cu: goto label_16bc8c;
        case 0x16bca8u: goto label_16bca8;
        case 0x16bcfcu: goto label_16bcfc;
        case 0x16bd24u: goto label_16bd24;
        case 0x16bd54u: goto label_16bd54;
        case 0x16bd74u: goto label_16bd74;
        case 0x16bd8cu: goto label_16bd8c;
        case 0x16bda4u: goto label_16bda4;
        case 0x16bdc8u: goto label_16bdc8;
        case 0x16be1cu: goto label_16be1c;
        case 0x16be28u: goto label_16be28;
        case 0x16be34u: goto label_16be34;
        case 0x16be4cu: goto label_16be4c;
        default: break;
    }

    ctx->pc = 0x16bc50u;

    // 0x16bc50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16bc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16bc54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16bc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16bc58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16bc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16bc5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16bc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16bc60: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16BC60u;
    SET_GPR_U32(ctx, 31, 0x16BC68u);
    ctx->pc = 0x16BC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC60u;
    // 0x16bc64: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16BC60u, 0x16BC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC68u;
label_16bc68:
    // 0x16bc68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bc6c: 0xc047600  jal         func_11D800
    ctx->pc = 0x16BC6Cu;
    SET_GPR_U32(ctx, 31, 0x16BC74u);
    ctx->pc = 0x16BC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC6Cu;
    // 0x16bc70: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16BC6Cu, 0x16BC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC74u;
label_16bc74:
    // 0x16bc74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bc78: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16bc78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16bc7c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16BC7Cu;
    SET_GPR_U32(ctx, 31, 0x16BC84u);
    ctx->pc = 0x16BC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC7Cu;
    // 0x16bc80: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16BC7Cu, 0x16BC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC84u;
label_16bc84:
    // 0x16bc84: 0xc046650  jal         func_119940
    ctx->pc = 0x16BC84u;
    SET_GPR_U32(ctx, 31, 0x16BC8Cu);
    ctx->pc = 0x16BC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC84u;
    // 0x16bc88: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16BC84u, 0x16BC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC8Cu;
label_16bc8c:
    // 0x16bc8c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16bc8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16bc90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16bc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bc94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16bc98: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16bc98u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16bc9c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16bc9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16bca0: 0xc047618  jal         func_11D860
    ctx->pc = 0x16BCA0u;
    SET_GPR_U32(ctx, 31, 0x16BCA8u);
    ctx->pc = 0x16BCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BCA0u;
    // 0x16bca4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16BCA0u, 0x16BCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BCA8u;
label_16bca8:
    // 0x16bca8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16bca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16bcac: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bcacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bcb0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16bcb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16bcb4: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16bcb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16bcb8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bcb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bcbc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bcbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bcc0: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16bcc0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16bcc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bcc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bcc8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bcc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bccc: 0x2405fee4  addiu       $a1, $zero, -0x11C
    ctx->pc = 0x16bcccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967012));
    // 0x16bcd0: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16bcd0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16bcd4: 0x2406ffb0  addiu       $a2, $zero, -0x50
    ctx->pc = 0x16bcd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967216));
    // 0x16bcd8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bcd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bcdc: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16bcdcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16bce0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bce4: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16bce4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16bce8: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16bce8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16bcec: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16bcecu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16bcf0: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16bcf0u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16bcf4: 0xc05d900  jal         func_176400
    ctx->pc = 0x16BCF4u;
    SET_GPR_U32(ctx, 31, 0x16BCFCu);
    ctx->pc = 0x16BCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BCF4u;
    // 0x16bcf8: 0x240b1000  addiu       $t3, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16BCF4u, 0x16BCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BCFCu;
label_16bcfc:
    // 0x16bcfc: 0xc600026c  lwc1        $f0, 0x26C($s0)
    ctx->pc = 0x16bcfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16bd00: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16bd00u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16bd04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bd08: 0x24050098  addiu       $a1, $zero, 0x98
    ctx->pc = 0x16bd08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x16bd0c: 0x2406ffac  addiu       $a2, $zero, -0x54
    ctx->pc = 0x16bd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967212));
    // 0x16bd10: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bd10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bd14: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x16bd14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16bd18: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16bd18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16bd1c: 0xc05e3b0  jal         func_178EC0
    ctx->pc = 0x16BD1Cu;
    SET_GPR_U32(ctx, 31, 0x16BD24u);
    ctx->pc = 0x16BD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BD1Cu;
    // 0x16bd20: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EC0u, 0x16BD1Cu, 0x16BD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BD24u;
label_16bd24:
    // 0x16bd24: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16bd24u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16bd28: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x16bd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x16bd2c: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x16BD2Cu;
    {
        const bool branch_taken_0x16bd2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BD2Cu;
        // 0x16bd30: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bd2c) {
            ctx->pc = 0x16BDCCu;
            goto label_16bdcc;
        }
    }
    ctx->pc = 0x16BD34u;
    // 0x16bd34: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16bd34u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16bd38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bd3c: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16bd3cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16bd40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16bd40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bd44: 0x2406ffaa  addiu       $a2, $zero, -0x56
    ctx->pc = 0x16bd44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x16bd48: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bd48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bd4c: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16BD4Cu;
    SET_GPR_U32(ctx, 31, 0x16BD54u);
    ctx->pc = 0x16BD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BD4Cu;
    // 0x16bd50: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16BD4Cu, 0x16BD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BD54u;
label_16bd54:
    // 0x16bd54: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16bd54u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16bd58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bd5c: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16bd5cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16bd60: 0x2405fff8  addiu       $a1, $zero, -0x8
    ctx->pc = 0x16bd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x16bd64: 0x2406ffaa  addiu       $a2, $zero, -0x56
    ctx->pc = 0x16bd64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967210));
    // 0x16bd68: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bd68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bd6c: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16BD6Cu;
    SET_GPR_U32(ctx, 31, 0x16BD74u);
    ctx->pc = 0x16BD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BD6Cu;
    // 0x16bd70: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16BD6Cu, 0x16BD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BD74u;
label_16bd74:
    // 0x16bd74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16bd74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bd78: 0x86020272  lh          $v0, 0x272($s0)
    ctx->pc = 0x16bd78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 626)));
    // 0x16bd7c: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x16BD7Cu;
    {
        const bool branch_taken_0x16bd7c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x16bd7c) {
            ctx->pc = 0x16BDA4u;
            goto label_16bda4;
        }
    }
    ctx->pc = 0x16BD84u;
    // 0x16bd84: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16BD84u;
    SET_GPR_U32(ctx, 31, 0x16BD8Cu);
    ctx->pc = 0x16BD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BD84u;
    // 0x16bd88: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16BD84u, 0x16BD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BD8Cu;
label_16bd8c:
    // 0x16bd8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16bd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16bd90: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x16bd90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x16bd94: 0x24470016  addiu       $a3, $v0, 0x16
    ctx->pc = 0x16bd94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16bd98: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x16bd98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16bd9c: 0xc05e610  jal         func_179840
    ctx->pc = 0x16BD9Cu;
    SET_GPR_U32(ctx, 31, 0x16BDA4u);
    ctx->pc = 0x16BDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BD9Cu;
    // 0x16bda0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179840u, 0x16BD9Cu, 0x16BDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BDA4u;
label_16bda4:
    // 0x16bda4: 0x86090000  lh          $t1, 0x0($s0)
    ctx->pc = 0x16bda4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16bda8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16bda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bdac: 0x960b0020  lhu         $t3, 0x20($s0)
    ctx->pc = 0x16bdacu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16bdb0: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x16bdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x16bdb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16bdb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bdb8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bdb8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bdbc: 0x24081800  addiu       $t0, $zero, 0x1800
    ctx->pc = 0x16bdbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x16bdc0: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x16BDC0u;
    SET_GPR_U32(ctx, 31, 0x16BDC8u);
    ctx->pc = 0x16BDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BDC0u;
    // 0x16bdc4: 0x240a000e  addiu       $t2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x16BDC0u, 0x16BDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BDC8u;
label_16bdc8:
    // 0x16bdc8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16bdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_16bdcc:
    // 0x16bdcc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bdccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bdd0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16bdd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16bdd4: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16bdd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16bdd8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bdd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bddc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bde0: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16bde0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16bde4: 0x2405feee  addiu       $a1, $zero, -0x112
    ctx->pc = 0x16bde4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967022));
    // 0x16bde8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bde8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bdec: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x16bdecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x16bdf0: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16bdf0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16bdf4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bdf4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bdf8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bdf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bdfc: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16bdfcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16be00: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16be00u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16be04: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16be04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16be08: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16be08u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16be0c: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16be0cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16be10: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16be10u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16be14: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16BE14u;
    SET_GPR_U32(ctx, 31, 0x16BE1Cu);
    ctx->pc = 0x16BE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BE14u;
    // 0x16be18: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16BE14u, 0x16BE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BE1Cu;
label_16be1c:
    // 0x16be1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16be1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16be20: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16BE20u;
    SET_GPR_U32(ctx, 31, 0x16BE28u);
    ctx->pc = 0x16BE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BE20u;
    // 0x16be24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16BE20u, 0x16BE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BE28u;
label_16be28:
    // 0x16be28: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16be28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16be2c: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16BE2Cu;
    SET_GPR_U32(ctx, 31, 0x16BE34u);
    ctx->pc = 0x16BE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BE2Cu;
    // 0x16be30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16BE2Cu, 0x16BE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BE34u;
label_16be34:
    // 0x16be34: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16be34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16be38: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16be38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16be3c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16be3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16be40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16be40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16be44: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16BE44u;
    SET_GPR_U32(ctx, 31, 0x16BE4Cu);
    ctx->pc = 0x16BE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BE44u;
    // 0x16be48: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16BE44u, 0x16BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BE4Cu;
label_16be4c:
    // 0x16be4c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16be4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16be50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16be50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16be54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16be54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16be58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16be58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16be5c: 0x3e00008  jr          $ra
    ctx->pc = 0x16BE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE5Cu;
        // 0x16be60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BE64u;
    // 0x16be64: 0x0  nop
    ctx->pc = 0x16be64u;
    // NOP
    // 0x16be68: 0x0  nop
    ctx->pc = 0x16be68u;
    // NOP
    // 0x16be6c: 0x0  nop
    ctx->pc = 0x16be6cu;
    // NOP
    ctx->pc = 0x16be70u;
}
