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

// Function: sub_0016BA40
// Address: 0x16ba40 - 0x16bc50
void sub_0016BA40_0x16ba40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BA40_0x16ba40");
#endif

    switch (ctx->pc) {
        case 0x16ba58u: goto label_16ba58;
        case 0x16ba64u: goto label_16ba64;
        case 0x16ba74u: goto label_16ba74;
        case 0x16ba7cu: goto label_16ba7c;
        case 0x16ba98u: goto label_16ba98;
        case 0x16baf0u: goto label_16baf0;
        case 0x16bb18u: goto label_16bb18;
        case 0x16bb38u: goto label_16bb38;
        case 0x16bb64u: goto label_16bb64;
        case 0x16bb84u: goto label_16bb84;
        case 0x16bba8u: goto label_16bba8;
        case 0x16bbfcu: goto label_16bbfc;
        case 0x16bc08u: goto label_16bc08;
        case 0x16bc14u: goto label_16bc14;
        case 0x16bc2cu: goto label_16bc2c;
        default: break;
    }

    ctx->pc = 0x16ba40u;

    // 0x16ba40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16ba40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16ba44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16ba44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16ba48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16ba48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16ba4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16ba4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16ba50: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x16BA50u;
    SET_GPR_U32(ctx, 31, 0x16BA58u);
    ctx->pc = 0x16BA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BA50u;
    // 0x16ba54: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x16BA50u, 0x16BA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BA58u;
label_16ba58:
    // 0x16ba58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ba58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ba5c: 0xc047600  jal         func_11D800
    ctx->pc = 0x16BA5Cu;
    SET_GPR_U32(ctx, 31, 0x16BA64u);
    ctx->pc = 0x16BA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BA5Cu;
    // 0x16ba60: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x16BA5Cu, 0x16BA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BA64u;
label_16ba64:
    // 0x16ba64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ba64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ba68: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x16ba68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x16ba6c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x16BA6Cu;
    SET_GPR_U32(ctx, 31, 0x16BA74u);
    ctx->pc = 0x16BA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BA6Cu;
    // 0x16ba70: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x16BA6Cu, 0x16BA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BA74u;
label_16ba74:
    // 0x16ba74: 0xc046650  jal         func_119940
    ctx->pc = 0x16BA74u;
    SET_GPR_U32(ctx, 31, 0x16BA7Cu);
    ctx->pc = 0x16BA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BA74u;
    // 0x16ba78: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x16BA74u, 0x16BA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BA7Cu;
label_16ba7c:
    // 0x16ba7c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16ba7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16ba80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16ba80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ba84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16ba84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16ba88: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16ba88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16ba8c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16ba8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16ba90: 0xc047618  jal         func_11D860
    ctx->pc = 0x16BA90u;
    SET_GPR_U32(ctx, 31, 0x16BA98u);
    ctx->pc = 0x16BA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BA90u;
    // 0x16ba94: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x16BA90u, 0x16BA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BA98u;
label_16ba98:
    // 0x16ba98: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x16ba98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16ba9c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16ba9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16baa0: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x16baa0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16baa4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16baa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x16baa8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16baa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16baac: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x16baacu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x16bab0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16bab0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16bab4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bab4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bab8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16babc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16babcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bac0: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x16bac0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16bac4: 0x2405fee4  addiu       $a1, $zero, -0x11C
    ctx->pc = 0x16bac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967012));
    // 0x16bac8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bacc: 0x240b1000  addiu       $t3, $zero, 0x1000
    ctx->pc = 0x16baccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16bad0: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x16bad0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16bad4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bad8: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x16bad8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16badc: 0x86080034  lh          $t0, 0x34($s0)
    ctx->pc = 0x16badcu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x16bae0: 0x86090040  lh          $t1, 0x40($s0)
    ctx->pc = 0x16bae0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x16bae4: 0x860a0058  lh          $t2, 0x58($s0)
    ctx->pc = 0x16bae4u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16bae8: 0xc05d900  jal         func_176400
    ctx->pc = 0x16BAE8u;
    SET_GPR_U32(ctx, 31, 0x16BAF0u);
    ctx->pc = 0x16BAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BAE8u;
    // 0x16baec: 0x2406ff40  addiu       $a2, $zero, -0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176400u, 0x16BAE8u, 0x16BAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BAF0u;
label_16baf0:
    // 0x16baf0: 0xc600026c  lwc1        $f0, 0x26C($s0)
    ctx->pc = 0x16baf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16baf4: 0x86080000  lh          $t0, 0x0($s0)
    ctx->pc = 0x16baf4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16baf8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16baf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bafc: 0x24050098  addiu       $a1, $zero, 0x98
    ctx->pc = 0x16bafcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x16bb00: 0x2406ff50  addiu       $a2, $zero, -0xB0
    ctx->pc = 0x16bb00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967120));
    // 0x16bb04: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bb04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bb08: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x16bb08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16bb0c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x16bb0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16bb10: 0xc05e3b0  jal         func_178EC0
    ctx->pc = 0x16BB10u;
    SET_GPR_U32(ctx, 31, 0x16BB18u);
    ctx->pc = 0x16BB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BB10u;
    // 0x16bb14: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x178EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178EC0u, 0x16BB10u, 0x16BB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BB18u;
label_16bb18:
    // 0x16bb18: 0xc60c00f0  lwc1        $f12, 0xF0($s0)
    ctx->pc = 0x16bb18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16bb1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bb20: 0x2405fee0  addiu       $a1, $zero, -0x120
    ctx->pc = 0x16bb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967008));
    // 0x16bb24: 0x2406ff9e  addiu       $a2, $zero, -0x62
    ctx->pc = 0x16bb24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967198));
    // 0x16bb28: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bb28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bb2c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x16bb2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16bb30: 0xc05dc40  jal         func_177100
    ctx->pc = 0x16BB30u;
    SET_GPR_U32(ctx, 31, 0x16BB38u);
    ctx->pc = 0x16BB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BB30u;
    // 0x16bb34: 0x24090011  addiu       $t1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177100u, 0x16BB30u, 0x16BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BB38u;
label_16bb38:
    // 0x16bb38: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x16bb38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x16bb3c: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x16BB3Cu;
    {
        const bool branch_taken_0x16bb3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16BB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB3Cu;
        // 0x16bb40: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bb3c) {
            ctx->pc = 0x16BBACu;
            goto label_16bbac;
        }
    }
    ctx->pc = 0x16BB44u;
    // 0x16bb44: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16bb44u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16bb48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bb4c: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16bb4cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16bb50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16bb50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bb54: 0x2406ff9a  addiu       $a2, $zero, -0x66
    ctx->pc = 0x16bb54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x16bb58: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bb58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bb5c: 0xc05df20  jal         func_177C80
    ctx->pc = 0x16BB5Cu;
    SET_GPR_U32(ctx, 31, 0x16BB64u);
    ctx->pc = 0x16BB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BB5Cu;
    // 0x16bb60: 0x240a1000  addiu       $t2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C80u, 0x16BB5Cu, 0x16BB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BB64u;
label_16bb64:
    // 0x16bb64: 0x86090070  lh          $t1, 0x70($s0)
    ctx->pc = 0x16bb64u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x16bb68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bb6c: 0x92080275  lbu         $t0, 0x275($s0)
    ctx->pc = 0x16bb6cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 629)));
    // 0x16bb70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16bb70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bb74: 0x2406ff36  addiu       $a2, $zero, -0xCA
    ctx->pc = 0x16bb74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967094));
    // 0x16bb78: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bb78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bb7c: 0xc05df1c  jal         func_177C70
    ctx->pc = 0x16BB7Cu;
    SET_GPR_U32(ctx, 31, 0x16BB84u);
    ctx->pc = 0x16BB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BB7Cu;
    // 0x16bb80: 0x240a0c00  addiu       $t2, $zero, 0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C70u, 0x16BB7Cu, 0x16BB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BB84u;
label_16bb84:
    // 0x16bb84: 0x86090000  lh          $t1, 0x0($s0)
    ctx->pc = 0x16bb84u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16bb88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bb8c: 0x960b0020  lhu         $t3, 0x20($s0)
    ctx->pc = 0x16bb8cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16bb90: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x16bb90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x16bb94: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x16bb94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x16bb98: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bb98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bb9c: 0x24082000  addiu       $t0, $zero, 0x2000
    ctx->pc = 0x16bb9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x16bba0: 0xc05df74  jal         func_177DD0
    ctx->pc = 0x16BBA0u;
    SET_GPR_U32(ctx, 31, 0x16BBA8u);
    ctx->pc = 0x16BBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BBA0u;
    // 0x16bba4: 0x240a000e  addiu       $t2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177DD0u, 0x16BBA0u, 0x16BBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BBA8u;
label_16bba8:
    // 0x16bba8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16bba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_16bbac:
    // 0x16bbac: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bbacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bbb0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x16bbb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x16bbb4: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x16bbb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16bbb8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bbb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bbbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16bbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bbc0: 0xa028d938  sb          $t0, -0x26C8($at)
    ctx->pc = 0x16bbc0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x16bbc4: 0x2405feee  addiu       $a1, $zero, -0x112
    ctx->pc = 0x16bbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967022));
    // 0x16bbc8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bbc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bbcc: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x16bbccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x16bbd0: 0xa028d939  sb          $t0, -0x26C7($at)
    ctx->pc = 0x16bbd0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x16bbd4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x16bbd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x16bbd8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bbd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bbdc: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x16bbdcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16bbe0: 0xa028d93a  sb          $t0, -0x26C6($at)
    ctx->pc = 0x16bbe0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x16bbe4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x16bbe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x16bbe8: 0xa028d93b  sb          $t0, -0x26C5($at)
    ctx->pc = 0x16bbe8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x16bbec: 0x86081284  lh          $t0, 0x1284($s0)
    ctx->pc = 0x16bbecu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4740)));
    // 0x16bbf0: 0x86091286  lh          $t1, 0x1286($s0)
    ctx->pc = 0x16bbf0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4742)));
    // 0x16bbf4: 0xc05e304  jal         func_178C10
    ctx->pc = 0x16BBF4u;
    SET_GPR_U32(ctx, 31, 0x16BBFCu);
    ctx->pc = 0x16BBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BBF4u;
    // 0x16bbf8: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C10u, 0x16BBF4u, 0x16BBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BBFCu;
label_16bbfc:
    // 0x16bbfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16bbfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bc00: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x16BC00u;
    SET_GPR_U32(ctx, 31, 0x16BC08u);
    ctx->pc = 0x16BC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC00u;
    // 0x16bc04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x16BC00u, 0x16BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC08u;
label_16bc08:
    // 0x16bc08: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x16bc08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16bc0c: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x16BC0Cu;
    SET_GPR_U32(ctx, 31, 0x16BC14u);
    ctx->pc = 0x16BC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC0Cu;
    // 0x16bc10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x16BC0Cu, 0x16BC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC14u;
label_16bc14:
    // 0x16bc14: 0x24420016  addiu       $v0, $v0, 0x16
    ctx->pc = 0x16bc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
    // 0x16bc18: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16bc18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16bc1c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16bc1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16bc20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16bc20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bc24: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x16BC24u;
    SET_GPR_U32(ctx, 31, 0x16BC2Cu);
    ctx->pc = 0x16BC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC24u;
    // 0x16bc28: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x16BC24u, 0x16BC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BC2Cu;
label_16bc2c:
    // 0x16bc2c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x16bc2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bc30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16bc30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16bc34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16bc34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16bc38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16bc38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16bc3c: 0x3e00008  jr          $ra
    ctx->pc = 0x16BC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC3Cu;
        // 0x16bc40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BC44u;
    // 0x16bc44: 0x0  nop
    ctx->pc = 0x16bc44u;
    // NOP
    // 0x16bc48: 0x0  nop
    ctx->pc = 0x16bc48u;
    // NOP
    // 0x16bc4c: 0x0  nop
    ctx->pc = 0x16bc4cu;
    // NOP
    ctx->pc = 0x16bc50u;
}
