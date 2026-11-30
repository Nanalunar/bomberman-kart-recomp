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

// Function: sub_0019ACB0
// Address: 0x19acb0 - 0x19b280
void sub_0019ACB0_0x19acb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019ACB0_0x19acb0");
#endif

    switch (ctx->pc) {
        case 0x19acd4u: goto label_19acd4;
        case 0x19ace0u: goto label_19ace0;
        case 0x19acf0u: goto label_19acf0;
        case 0x19acf8u: goto label_19acf8;
        case 0x19ad14u: goto label_19ad14;
        case 0x19add0u: goto label_19add0;
        case 0x19ae48u: goto label_19ae48;
        case 0x19ae7cu: goto label_19ae7c;
        case 0x19afd0u: goto label_19afd0;
        case 0x19b0bcu: goto label_19b0bc;
        case 0x19b120u: goto label_19b120;
        case 0x19b13cu: goto label_19b13c;
        case 0x19b164u: goto label_19b164;
        case 0x19b17cu: goto label_19b17c;
        case 0x19b198u: goto label_19b198;
        case 0x19b1c0u: goto label_19b1c0;
        case 0x19b210u: goto label_19b210;
        case 0x19b22cu: goto label_19b22c;
        case 0x19b23cu: goto label_19b23c;
        case 0x19b250u: goto label_19b250;
        default: break;
    }

    ctx->pc = 0x19acb0u;

    // 0x19acb0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x19acb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x19acb4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x19acb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x19acb8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x19acb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x19acbc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x19acbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19acc0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x19acc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19acc4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19acc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19acc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19acc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19accc: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x19ACCCu;
    SET_GPR_U32(ctx, 31, 0x19ACD4u);
    ctx->pc = 0x19ACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ACCCu;
    // 0x19acd0: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x19ACCCu, 0x19ACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ACD4u;
label_19acd4:
    // 0x19acd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19acd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19acd8: 0xc047600  jal         func_11D800
    ctx->pc = 0x19ACD8u;
    SET_GPR_U32(ctx, 31, 0x19ACE0u);
    ctx->pc = 0x19ACDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ACD8u;
    // 0x19acdc: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x19ACD8u, 0x19ACE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ACE0u;
label_19ace0:
    // 0x19ace0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19ace0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ace4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x19ace4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x19ace8: 0xc04760c  jal         func_11D830
    ctx->pc = 0x19ACE8u;
    SET_GPR_U32(ctx, 31, 0x19ACF0u);
    ctx->pc = 0x19ACECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ACE8u;
    // 0x19acec: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x19ACE8u, 0x19ACF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ACF0u;
label_19acf0:
    // 0x19acf0: 0xc046650  jal         func_119940
    ctx->pc = 0x19ACF0u;
    SET_GPR_U32(ctx, 31, 0x19ACF8u);
    ctx->pc = 0x19ACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ACF0u;
    // 0x19acf4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x19ACF0u, 0x19ACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ACF8u;
label_19acf8:
    // 0x19acf8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x19acf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19acfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19acfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19ad00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19ad04: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x19ad04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x19ad08: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x19ad08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19ad0c: 0xc047618  jal         func_11D860
    ctx->pc = 0x19AD0Cu;
    SET_GPR_U32(ctx, 31, 0x19AD14u);
    ctx->pc = 0x19AD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AD0Cu;
    // 0x19ad10: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x19AD0Cu, 0x19AD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AD14u;
label_19ad14:
    // 0x19ad14: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x19ad14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19ad18: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19ad18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19ad1c: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x19ad1cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19ad20: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19ad20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19ad24: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19ad24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19ad28: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x19ad28u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x19ad2c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x19ad2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19ad30: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x19ad30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x19ad34: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19ad34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19ad38: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19ad38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19ad3c: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x19ad3cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19ad40: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x19ad40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x19ad44: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19ad44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19ad48: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19ad48u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad4c: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x19ad4cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19ad50: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x19ad50u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad54: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19ad54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19ad58: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x19ad58u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x19ad5c: 0x8e8d003c  lw          $t5, 0x3C($s4)
    ctx->pc = 0x19ad5cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
    // 0x19ad60: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x19ad60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x19ad64: 0xddac0000  ld          $t4, 0x0($t5)
    ctx->pc = 0x19ad64u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x19ad68: 0xdda90008  ld          $t1, 0x8($t5)
    ctx->pc = 0x19ad68u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x19ad6c: 0xdda80010  ld          $t0, 0x10($t5)
    ctx->pc = 0x19ad6cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x19ad70: 0xdda30018  ld          $v1, 0x18($t5)
    ctx->pc = 0x19ad70u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x19ad74: 0xfc4c0000  sd          $t4, 0x0($v0)
    ctx->pc = 0x19ad74u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 12));
    // 0x19ad78: 0xfc490008  sd          $t1, 0x8($v0)
    ctx->pc = 0x19ad78u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 9));
    // 0x19ad7c: 0xfc480010  sd          $t0, 0x10($v0)
    ctx->pc = 0x19ad7cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 8));
    // 0x19ad80: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x19ad80u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x19ad84: 0xddac0020  ld          $t4, 0x20($t5)
    ctx->pc = 0x19ad84u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x19ad88: 0xdda90028  ld          $t1, 0x28($t5)
    ctx->pc = 0x19ad88u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 40)));
    // 0x19ad8c: 0xdda80030  ld          $t0, 0x30($t5)
    ctx->pc = 0x19ad8cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 48)));
    // 0x19ad90: 0xdda30038  ld          $v1, 0x38($t5)
    ctx->pc = 0x19ad90u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 13), 56)));
    // 0x19ad94: 0xfc4c0020  sd          $t4, 0x20($v0)
    ctx->pc = 0x19ad94u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 12));
    // 0x19ad98: 0xfc490028  sd          $t1, 0x28($v0)
    ctx->pc = 0x19ad98u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 9));
    // 0x19ad9c: 0xfc480030  sd          $t0, 0x30($v0)
    ctx->pc = 0x19ad9cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 8));
    // 0x19ada0: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x19ada0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x19ada4: 0xdda80040  ld          $t0, 0x40($t5)
    ctx->pc = 0x19ada4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x19ada8: 0xdda30048  ld          $v1, 0x48($t5)
    ctx->pc = 0x19ada8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x19adac: 0xfc480040  sd          $t0, 0x40($v0)
    ctx->pc = 0x19adacu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 8));
    // 0x19adb0: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x19adb0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x19adb4: 0x86880044  lh          $t0, 0x44($s4)
    ctx->pc = 0x19adb4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x19adb8: 0x86890048  lh          $t1, 0x48($s4)
    ctx->pc = 0x19adb8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x19adbc: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x19adbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x19adc0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x19adc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x19adc4: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x19adc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x19adc8: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x19ADC8u;
    SET_GPR_U32(ctx, 31, 0x19ADD0u);
    ctx->pc = 0x19ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ADC8u;
    // 0x19adcc: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x19ADC8u, 0x19ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ADD0u;
label_19add0:
    // 0x19add0: 0x8e8c0040  lw          $t4, 0x40($s4)
    ctx->pc = 0x19add0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
    // 0x19add4: 0x24510050  addiu       $s1, $v0, 0x50
    ctx->pc = 0x19add4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x19add8: 0x26840004  addiu       $a0, $s4, 0x4
    ctx->pc = 0x19add8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x19addc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19addcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19ade0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19ade0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ade4: 0x27a7007c  addiu       $a3, $sp, 0x7C
    ctx->pc = 0x19ade4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x19ade8: 0xdd8b0000  ld          $t3, 0x0($t4)
    ctx->pc = 0x19ade8u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x19adec: 0xdd8a0008  ld          $t2, 0x8($t4)
    ctx->pc = 0x19adecu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x19adf0: 0xdd890010  ld          $t1, 0x10($t4)
    ctx->pc = 0x19adf0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x19adf4: 0xdd830018  ld          $v1, 0x18($t4)
    ctx->pc = 0x19adf4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x19adf8: 0xfc4b0000  sd          $t3, 0x0($v0)
    ctx->pc = 0x19adf8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 11));
    // 0x19adfc: 0xfc4a0008  sd          $t2, 0x8($v0)
    ctx->pc = 0x19adfcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 10));
    // 0x19ae00: 0xfc490010  sd          $t1, 0x10($v0)
    ctx->pc = 0x19ae00u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 9));
    // 0x19ae04: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x19ae04u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x19ae08: 0xdd8b0020  ld          $t3, 0x20($t4)
    ctx->pc = 0x19ae08u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x19ae0c: 0xdd8a0028  ld          $t2, 0x28($t4)
    ctx->pc = 0x19ae0cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x19ae10: 0xdd890030  ld          $t1, 0x30($t4)
    ctx->pc = 0x19ae10u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 48)));
    // 0x19ae14: 0xdd830038  ld          $v1, 0x38($t4)
    ctx->pc = 0x19ae14u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 56)));
    // 0x19ae18: 0xfc4b0020  sd          $t3, 0x20($v0)
    ctx->pc = 0x19ae18u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 11));
    // 0x19ae1c: 0xfc4a0028  sd          $t2, 0x28($v0)
    ctx->pc = 0x19ae1cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 10));
    // 0x19ae20: 0xfc490030  sd          $t1, 0x30($v0)
    ctx->pc = 0x19ae20u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 9));
    // 0x19ae24: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x19ae24u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x19ae28: 0xdd890040  ld          $t1, 0x40($t4)
    ctx->pc = 0x19ae28u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 64)));
    // 0x19ae2c: 0xdd830048  ld          $v1, 0x48($t4)
    ctx->pc = 0x19ae2cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 72)));
    // 0x19ae30: 0xfc490040  sd          $t1, 0x40($v0)
    ctx->pc = 0x19ae30u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 9));
    // 0x19ae34: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x19ae34u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x19ae38: 0x86920046  lh          $s2, 0x46($s4)
    ctx->pc = 0x19ae38u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 70)));
    // 0x19ae3c: 0x8693004a  lh          $s3, 0x4A($s4)
    ctx->pc = 0x19ae3cu;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 74)));
    // 0x19ae40: 0xc05bd74  jal         func_16F5D0
    ctx->pc = 0x19AE40u;
    SET_GPR_U32(ctx, 31, 0x19AE48u);
    ctx->pc = 0x19AE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AE40u;
    // 0x19ae44: 0x27a8007e  addiu       $t0, $sp, 0x7E (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F5D0u, 0x19AE40u, 0x19AE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE48u;
label_19ae48:
    // 0x19ae48: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x19ae48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x19ae4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19ae4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ae50: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x19ae50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x19ae54: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x19ae54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ae58: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x19ae58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x19ae5c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x19ae5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ae60: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x19ae60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x19ae64: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19ae64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19ae68: 0x87a5007c  lh          $a1, 0x7C($sp)
    ctx->pc = 0x19ae68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x19ae6c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19ae6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ae70: 0x87a6007e  lh          $a2, 0x7E($sp)
    ctx->pc = 0x19ae70u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x19ae74: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x19AE74u;
    SET_GPR_U32(ctx, 31, 0x19AE7Cu);
    ctx->pc = 0x19AE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AE74u;
    // 0x19ae78: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x19AE74u, 0x19AE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE7Cu;
label_19ae7c:
    // 0x19ae7c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x19ae7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19ae80: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19ae80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19ae84: 0xa025d938  sb          $a1, -0x26C8($at)
    ctx->pc = 0x19ae84u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19ae88: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19ae88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19ae8c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19ae8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19ae90: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x19ae90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x19ae94: 0xa025d939  sb          $a1, -0x26C7($at)
    ctx->pc = 0x19ae94u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19ae98: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19ae98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19ae9c: 0xa025d93a  sb          $a1, -0x26C6($at)
    ctx->pc = 0x19ae9cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19aea0: 0x9285005c  lbu         $a1, 0x5C($s4)
    ctx->pc = 0x19aea0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 92)));
    // 0x19aea4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19aea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19aea8: 0xa025d93b  sb          $a1, -0x26C5($at)
    ctx->pc = 0x19aea8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x19aeac: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19aeacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19aeb0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x19aeb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19aeb4: 0x8683004e  lh          $v1, 0x4E($s4)
    ctx->pc = 0x19aeb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 78)));
    // 0x19aeb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19aeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19aebc: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x19aebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x19aec0: 0x8c68002c  lw          $t0, 0x2C($v1)
    ctx->pc = 0x19aec0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x19aec4: 0xdd070000  ld          $a3, 0x0($t0)
    ctx->pc = 0x19aec4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x19aec8: 0xdd060008  ld          $a2, 0x8($t0)
    ctx->pc = 0x19aec8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x19aecc: 0xdd050010  ld          $a1, 0x10($t0)
    ctx->pc = 0x19aeccu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x19aed0: 0xdd030018  ld          $v1, 0x18($t0)
    ctx->pc = 0x19aed0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x19aed4: 0xfc470000  sd          $a3, 0x0($v0)
    ctx->pc = 0x19aed4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 7));
    // 0x19aed8: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x19aed8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
    // 0x19aedc: 0xfc450010  sd          $a1, 0x10($v0)
    ctx->pc = 0x19aedcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 5));
    // 0x19aee0: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x19aee0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x19aee4: 0xdd070020  ld          $a3, 0x20($t0)
    ctx->pc = 0x19aee4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x19aee8: 0xdd060028  ld          $a2, 0x28($t0)
    ctx->pc = 0x19aee8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 8), 40)));
    // 0x19aeec: 0xdd050030  ld          $a1, 0x30($t0)
    ctx->pc = 0x19aeecu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x19aef0: 0xdd030038  ld          $v1, 0x38($t0)
    ctx->pc = 0x19aef0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 56)));
    // 0x19aef4: 0xfc470020  sd          $a3, 0x20($v0)
    ctx->pc = 0x19aef4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 7));
    // 0x19aef8: 0xfc460028  sd          $a2, 0x28($v0)
    ctx->pc = 0x19aef8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 6));
    // 0x19aefc: 0xfc450030  sd          $a1, 0x30($v0)
    ctx->pc = 0x19aefcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 5));
    // 0x19af00: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x19af00u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x19af04: 0xdd050040  ld          $a1, 0x40($t0)
    ctx->pc = 0x19af04u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 8), 64)));
    // 0x19af08: 0xdd030048  ld          $v1, 0x48($t0)
    ctx->pc = 0x19af08u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 72)));
    // 0x19af0c: 0xfc450040  sd          $a1, 0x40($v0)
    ctx->pc = 0x19af0cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 5));
    // 0x19af10: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x19af10u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x19af14: 0x8682004e  lh          $v0, 0x4E($s4)
    ctx->pc = 0x19af14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 78)));
    // 0x19af18: 0x86850052  lh          $a1, 0x52($s4)
    ctx->pc = 0x19af18u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 82)));
    // 0x19af1c: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x19af1cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x19af20: 0xd41021  addu        $v0, $a2, $s4
    ctx->pc = 0x19af20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x19af24: 0x18a00005  blez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19AF24u;
    {
        const bool branch_taken_0x19af24 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x19AF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF24u;
        // 0x19af28: 0x84470034  lh          $a3, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19af24) {
            ctx->pc = 0x19AF3Cu;
            goto label_19af3c;
        }
    }
    ctx->pc = 0x19AF2Cu;
    // 0x19af2c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x19af2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19af30: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x19af30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x19af34: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x19af34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19af38: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x19af38u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_19af3c:
    // 0x19af3c: 0x4a10005  bgez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19AF3Cu;
    {
        const bool branch_taken_0x19af3c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x19AF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF3Cu;
        // 0x19af40: 0x51823  negu        $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19af3c) {
            ctx->pc = 0x19AF54u;
            goto label_19af54;
        }
    }
    ctx->pc = 0x19AF44u;
    // 0x19af44: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x19af44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19af48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19af48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19af4c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x19af4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19af50: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x19af50u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_19af54:
    // 0x19af54: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x19AF54u;
    {
        const bool branch_taken_0x19af54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x19AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF54u;
        // 0x19af58: 0xd41021  addu        $v0, $a2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19af54) {
            ctx->pc = 0x19AF60u;
            goto label_19af60;
        }
    }
    ctx->pc = 0x19AF5Cu;
    // 0x19af5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19af5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19af60:
    // 0x19af60: 0x84490038  lh          $t1, 0x38($v0)
    ctx->pc = 0x19af60u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x19af64: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x19af64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19af68: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x19af68u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x19af6c: 0x62843  sra         $a1, $a2, 1
    ctx->pc = 0x19af6cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 1));
    // 0x19af70: 0x30e2ffff  andi        $v0, $a3, 0xFFFF
    ctx->pc = 0x19af70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x19af74: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x19af74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x19af78: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x19af78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x19af7c: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x19AF7Cu;
    {
        const bool branch_taken_0x19af7c = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x19AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF7Cu;
        // 0x19af80: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19af7c) {
            ctx->pc = 0x19AF8Cu;
            goto label_19af8c;
        }
    }
    ctx->pc = 0x19AF84u;
    // 0x19af84: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x19af84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x19af88: 0x22843  sra         $a1, $v0, 1
    ctx->pc = 0x19af88u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 1));
label_19af8c:
    // 0x19af8c: 0x7143c  dsll32      $v0, $a3, 16
    ctx->pc = 0x19af8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 16));
    // 0x19af90: 0x2403fec0  addiu       $v1, $zero, -0x140
    ctx->pc = 0x19af90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x19af94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19af94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19af98: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x19af98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19af9c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x19af9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x19afa0: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x19afa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19afa4: 0x2443c  dsll32      $t0, $v0, 16
    ctx->pc = 0x19afa4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19afa8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x19afa8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x19afac: 0x96820048  lhu         $v0, 0x48($s4)
    ctx->pc = 0x19afacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x19afb0: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x19afb0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x19afb4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19afb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19afb8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19afb8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19afbc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x19afbcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19afc0: 0x2442ff20  addiu       $v0, $v0, -0xE0
    ctx->pc = 0x19afc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967072));
    // 0x19afc4: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x19afc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19afc8: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x19AFC8u;
    SET_GPR_U32(ctx, 31, 0x19AFD0u);
    ctx->pc = 0x19AFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AFC8u;
    // 0x19afcc: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x19AFC8u, 0x19AFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AFD0u;
label_19afd0:
    // 0x19afd0: 0x9283005d  lbu         $v1, 0x5D($s4)
    ctx->pc = 0x19afd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 93)));
    // 0x19afd4: 0x1860003a  blez        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x19AFD4u;
    {
        const bool branch_taken_0x19afd4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x19AFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AFD4u;
        // 0x19afd8: 0x26830004  addiu       $v1, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19afd4) {
            ctx->pc = 0x19B0C0u;
            goto label_19b0c0;
        }
    }
    ctx->pc = 0x19AFDCu;
    // 0x19afdc: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x19afdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19afe0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19afe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19afe4: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x19afe4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19afe8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19afe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19afec: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19afecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19aff0: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x19aff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x19aff4: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x19aff4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19aff8: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x19aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x19affc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19affcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19b000: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19b000u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19b004: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x19b004u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19b008: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19b008u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b00c: 0x9286005d  lbu         $a2, 0x5D($s4)
    ctx->pc = 0x19b00cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 93)));
    // 0x19b010: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19b010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19b014: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x19b014u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b018: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x19b018u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x19b01c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19b01cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19b020: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x19b020u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19b024: 0x86830050  lh          $v1, 0x50($s4)
    ctx->pc = 0x19b024u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x19b028: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19b028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19b02c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x19b02cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x19b030: 0x8c6c002c  lw          $t4, 0x2C($v1)
    ctx->pc = 0x19b030u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x19b034: 0xdd890000  ld          $t1, 0x0($t4)
    ctx->pc = 0x19b034u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x19b038: 0xdd880008  ld          $t0, 0x8($t4)
    ctx->pc = 0x19b038u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x19b03c: 0xdd860010  ld          $a2, 0x10($t4)
    ctx->pc = 0x19b03cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x19b040: 0xdd830018  ld          $v1, 0x18($t4)
    ctx->pc = 0x19b040u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x19b044: 0xfc490000  sd          $t1, 0x0($v0)
    ctx->pc = 0x19b044u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 9));
    // 0x19b048: 0xfc480008  sd          $t0, 0x8($v0)
    ctx->pc = 0x19b048u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 8));
    // 0x19b04c: 0xfc460010  sd          $a2, 0x10($v0)
    ctx->pc = 0x19b04cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 6));
    // 0x19b050: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x19b050u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x19b054: 0xdd890020  ld          $t1, 0x20($t4)
    ctx->pc = 0x19b054u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x19b058: 0xdd880028  ld          $t0, 0x28($t4)
    ctx->pc = 0x19b058u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x19b05c: 0xdd860030  ld          $a2, 0x30($t4)
    ctx->pc = 0x19b05cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 12), 48)));
    // 0x19b060: 0xdd830038  ld          $v1, 0x38($t4)
    ctx->pc = 0x19b060u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 56)));
    // 0x19b064: 0xfc490020  sd          $t1, 0x20($v0)
    ctx->pc = 0x19b064u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 9));
    // 0x19b068: 0xfc480028  sd          $t0, 0x28($v0)
    ctx->pc = 0x19b068u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 8));
    // 0x19b06c: 0xfc460030  sd          $a2, 0x30($v0)
    ctx->pc = 0x19b06cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 6));
    // 0x19b070: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x19b070u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x19b074: 0xdd860040  ld          $a2, 0x40($t4)
    ctx->pc = 0x19b074u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 12), 64)));
    // 0x19b078: 0xdd830048  ld          $v1, 0x48($t4)
    ctx->pc = 0x19b078u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 72)));
    // 0x19b07c: 0xfc460040  sd          $a2, 0x40($v0)
    ctx->pc = 0x19b07cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 6));
    // 0x19b080: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x19b080u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x19b084: 0x86820050  lh          $v0, 0x50($s4)
    ctx->pc = 0x19b084u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x19b088: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x19b088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x19b08c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x19b08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x19b090: 0x84480034  lh          $t0, 0x34($v0)
    ctx->pc = 0x19b090u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x19b094: 0x84490038  lh          $t1, 0x38($v0)
    ctx->pc = 0x19b094u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x19b098: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x19b098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x19b09c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x19b09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x19b0a0: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x19b0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x19b0a4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x19b0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x19b0a8: 0x96820048  lhu         $v0, 0x48($s4)
    ctx->pc = 0x19b0a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x19b0ac: 0x2442ff20  addiu       $v0, $v0, -0xE0
    ctx->pc = 0x19b0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967072));
    // 0x19b0b0: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x19b0b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19b0b4: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x19B0B4u;
    SET_GPR_U32(ctx, 31, 0x19B0BCu);
    ctx->pc = 0x19B0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B0B4u;
    // 0x19b0b8: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x19B0B4u, 0x19B0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B0BCu;
label_19b0bc:
    // 0x19b0bc: 0x26830004  addiu       $v1, $s4, 0x4
    ctx->pc = 0x19b0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_19b0c0:
    // 0x19b0c0: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x19b0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x19b0c4: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x19b0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x19b0c8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19b0c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19b0cc: 0x8e870028  lw          $a3, 0x28($s4)
    ctx->pc = 0x19b0ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x19b0d0: 0x3c0301bf  lui         $v1, 0x1BF
    ctx->pc = 0x19b0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)447 << 16));
    // 0x19b0d4: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x19b0d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x19b0d8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x19b0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19b0dc: 0x3c03027f  lui         $v1, 0x27F
    ctx->pc = 0x19b0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)639 << 16));
    // 0x19b0e0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x19b0e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x19b0e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19b0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b0e8: 0xac25d93c  sw          $a1, -0x26C4($at)
    ctx->pc = 0x19b0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294957372), GPR_U32(ctx, 5));
    // 0x19b0ec: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19b0ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19b0f0: 0xaf8791dc  sw          $a3, -0x6E24($gp)
    ctx->pc = 0x19b0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 7));
    // 0x19b0f4: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x19b0f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19b0f8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19b0f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19b0fc: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x19b0fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19b100: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19b100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19b104: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x19b104u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19b108: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19b108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19b10c: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x19b10cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x19b110: 0x96820048  lhu         $v0, 0x48($s4)
    ctx->pc = 0x19b110u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x19b114: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x19b114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19b118: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x19B118u;
    SET_GPR_U32(ctx, 31, 0x19B120u);
    ctx->pc = 0x19B11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B118u;
    // 0x19b11c: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x19B118u, 0x19B120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B120u;
label_19b120:
    // 0x19b120: 0x86850052  lh          $a1, 0x52($s4)
    ctx->pc = 0x19b120u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 82)));
    // 0x19b124: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19b124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b128: 0x8689004e  lh          $t1, 0x4E($s4)
    ctx->pc = 0x19b128u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 78)));
    // 0x19b12c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19b12cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b130: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19b130u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19b134: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19B134u;
    SET_GPR_U32(ctx, 31, 0x19B13Cu);
    ctx->pc = 0x19B138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B134u;
    // 0x19b138: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19B134u, 0x19B13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B13Cu;
label_19b13c:
    // 0x19b13c: 0x86830058  lh          $v1, 0x58($s4)
    ctx->pc = 0x19b13cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x19b140: 0x18600009  blez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x19B140u;
    {
        const bool branch_taken_0x19b140 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x19B144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B140u;
        // 0x19b144: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b140) {
            ctx->pc = 0x19B168u;
            goto label_19b168;
        }
    }
    ctx->pc = 0x19B148u;
    // 0x19b148: 0x86850054  lh          $a1, 0x54($s4)
    ctx->pc = 0x19b148u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 84)));
    // 0x19b14c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19b14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b150: 0x86890050  lh          $t1, 0x50($s4)
    ctx->pc = 0x19b150u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x19b154: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19b154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b158: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19b158u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19b15c: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19B15Cu;
    SET_GPR_U32(ctx, 31, 0x19B164u);
    ctx->pc = 0x19B160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B15Cu;
    // 0x19b160: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19B15Cu, 0x19B164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B164u;
label_19b164:
    // 0x19b164: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19b164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19b168:
    // 0x19b168: 0x3c0201bf  lui         $v0, 0x1BF
    ctx->pc = 0x19b168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)447 << 16));
    // 0x19b16c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x19b16cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19b170: 0x3c02027f  lui         $v0, 0x27F
    ctx->pc = 0x19b170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)639 << 16));
    // 0x19b174: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x19B174u;
    SET_GPR_U32(ctx, 31, 0x19B17Cu);
    ctx->pc = 0x19B178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B174u;
    // 0x19b178: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x19B174u, 0x19B17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B17Cu;
label_19b17c:
    // 0x19b17c: 0x8689004c  lh          $t1, 0x4C($s4)
    ctx->pc = 0x19b17cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 76)));
    // 0x19b180: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19b180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b184: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19b184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b188: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19b188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b18c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19b18cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19b190: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19B190u;
    SET_GPR_U32(ctx, 31, 0x19B198u);
    ctx->pc = 0x19B194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B190u;
    // 0x19b194: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19B190u, 0x19B198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B198u;
label_19b198:
    // 0x19b198: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b19c: 0x86820058  lh          $v0, 0x58($s4)
    ctx->pc = 0x19b19cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x19b1a0: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x19B1A0u;
    {
        const bool branch_taken_0x19b1a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B1A0u;
        // 0x19b1a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b1a0) {
            ctx->pc = 0x19B234u;
            goto label_19b234;
        }
    }
    ctx->pc = 0x19B1A8u;
    // 0x19b1a8: 0x8682005e  lh          $v0, 0x5E($s4)
    ctx->pc = 0x19b1a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 94)));
    // 0x19b1ac: 0x28410081  slti        $at, $v0, 0x81
    ctx->pc = 0x19b1acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x19b1b0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B1B0u;
    {
        const bool branch_taken_0x19b1b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b1b0) {
            ctx->pc = 0x19B1C0u;
            goto label_19b1c0;
        }
    }
    ctx->pc = 0x19B1B8u;
    // 0x19b1b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19B1B8u;
    {
        const bool branch_taken_0x19b1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B1B8u;
        // 0x19b1bc: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b1b8) {
            ctx->pc = 0x19B1C4u;
            goto label_19b1c4;
        }
    }
    ctx->pc = 0x19B1C0u;
label_19b1c0:
    // 0x19b1c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19b1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19b1c4:
    // 0x19b1c4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19b1c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19b1c8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x19b1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19b1cc: 0xa022d93b  sb          $v0, -0x26C5($at)
    ctx->pc = 0x19b1ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x19b1d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19b1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b1d4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19b1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19b1d8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19b1d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19b1dc: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x19b1dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19b1e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19b1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b1e4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19b1e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19b1e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19b1e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b1ec: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x19b1ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19b1f0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19b1f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19b1f4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19b1f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19b1f8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x19b1f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b1fc: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x19b1fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19b200: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19b200u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b204: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19b204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19b208: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19B208u;
    SET_GPR_U32(ctx, 31, 0x19B210u);
    ctx->pc = 0x19B20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B208u;
    // 0x19b20c: 0xa023d93a  sb          $v1, -0x26C6($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957370), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19B208u, 0x19B210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B210u;
label_19b210:
    // 0x19b210: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19b210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b214: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19b214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b218: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19b218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b21c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19b21cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19b220: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x19b220u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19b224: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19B224u;
    SET_GPR_U32(ctx, 31, 0x19B22Cu);
    ctx->pc = 0x19B228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B224u;
    // 0x19b228: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19B224u, 0x19B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B22Cu;
label_19b22c:
    // 0x19b22c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b22cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b230: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19b230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19b234:
    // 0x19b234: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x19B234u;
    SET_GPR_U32(ctx, 31, 0x19B23Cu);
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x19B234u, 0x19B23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B23Cu;
label_19b23c:
    // 0x19b23c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19b23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19b240: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19b240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19b244: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x19b244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b248: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x19B248u;
    SET_GPR_U32(ctx, 31, 0x19B250u);
    ctx->pc = 0x19B24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B248u;
    // 0x19b24c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x19B248u, 0x19B250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B250u;
label_19b250:
    // 0x19b250: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19b250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b254: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x19b254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19b258: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x19b258u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19b25c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x19b25cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19b260: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19b260u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19b264: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19b264u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19b268: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19b268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b26c: 0x3e00008  jr          $ra
    ctx->pc = 0x19B26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B26Cu;
        // 0x19b270: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B274u;
    // 0x19b274: 0x0  nop
    ctx->pc = 0x19b274u;
    // NOP
    // 0x19b278: 0x0  nop
    ctx->pc = 0x19b278u;
    // NOP
    // 0x19b27c: 0x0  nop
    ctx->pc = 0x19b27cu;
    // NOP
    ctx->pc = 0x19b280u;
}
