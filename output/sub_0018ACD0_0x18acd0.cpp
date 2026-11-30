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

// Function: sub_0018ACD0
// Address: 0x18acd0 - 0x18ae90
void sub_0018ACD0_0x18acd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018ACD0_0x18acd0");
#endif

    switch (ctx->pc) {
        case 0x18ace8u: goto label_18ace8;
        case 0x18ad1cu: goto label_18ad1c;
        case 0x18ad24u: goto label_18ad24;
        case 0x18ad2cu: goto label_18ad2c;
        case 0x18ad54u: goto label_18ad54;
        case 0x18adc0u: goto label_18adc0;
        case 0x18adc8u: goto label_18adc8;
        case 0x18ade4u: goto label_18ade4;
        case 0x18ae0cu: goto label_18ae0c;
        case 0x18ae20u: goto label_18ae20;
        case 0x18ae44u: goto label_18ae44;
        case 0x18ae4cu: goto label_18ae4c;
        case 0x18ae5cu: goto label_18ae5c;
        case 0x18ae64u: goto label_18ae64;
        case 0x18ae6cu: goto label_18ae6c;
        default: break;
    }

    ctx->pc = 0x18acd0u;

    // 0x18acd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18acd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18acd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18acd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18acd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18acd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18acdc: 0x84a40004  lh          $a0, 0x4($a1)
    ctx->pc = 0x18acdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x18ace0: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x18ACE0u;
    SET_GPR_U32(ctx, 31, 0x18ACE8u);
    ctx->pc = 0x18ACE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ACE0u;
    // 0x18ace4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x18ACE0u, 0x18ACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ACE8u;
label_18ace8:
    // 0x18ace8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x18ace8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18acec: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18ACECu;
    {
        const bool branch_taken_0x18acec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18acec) {
            ctx->pc = 0x18AD00u;
            goto label_18ad00;
        }
    }
    ctx->pc = 0x18ACF4u;
    // 0x18acf4: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x18acf4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x18acf8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18acf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18acfc: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x18acfcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
label_18ad00:
    // 0x18ad00: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x18ad00u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x18ad04: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x18ad04u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x18ad08: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x18ad08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18ad0c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x18AD0Cu;
    {
        const bool branch_taken_0x18ad0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AD0Cu;
        // 0x18ad10: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ad0c) {
            ctx->pc = 0x18AD24u;
            goto label_18ad24;
        }
    }
    ctx->pc = 0x18AD14u;
    // 0x18ad14: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18AD14u;
    SET_GPR_U32(ctx, 31, 0x18AD1Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18AD14u, 0x18AD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AD1Cu;
label_18ad1c:
    // 0x18ad1c: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x18AD1Cu;
    {
        const bool branch_taken_0x18ad1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AD1Cu;
        // 0x18ad20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ad1c) {
            ctx->pc = 0x18AE78u;
            goto label_18ae78;
        }
    }
    ctx->pc = 0x18AD24u;
label_18ad24:
    // 0x18ad24: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18AD24u;
    SET_GPR_U32(ctx, 31, 0x18AD2Cu);
    ctx->pc = 0x18AD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AD24u;
    // 0x18ad28: 0xa6020006  sh          $v0, 0x6($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18AD24u, 0x18AD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AD2Cu;
label_18ad2c:
    // 0x18ad2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18ad2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18ad30: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x18ad30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x18ad34: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18ad34u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18ad38: 0x0  nop
    ctx->pc = 0x18ad38u;
    // NOP
    // 0x18ad3c: 0x0  nop
    ctx->pc = 0x18ad3cu;
    // NOP
    // 0x18ad40: 0x1010  mfhi        $v0
    ctx->pc = 0x18ad40u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18ad44: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x18AD44u;
    {
        const bool branch_taken_0x18ad44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ad44) {
            ctx->pc = 0x18ADC0u;
            goto label_18adc0;
        }
    }
    ctx->pc = 0x18AD4Cu;
    // 0x18ad4c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18AD4Cu;
    SET_GPR_U32(ctx, 31, 0x18AD54u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18AD4Cu, 0x18AD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AD54u;
label_18ad54:
    // 0x18ad54: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18ad54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18ad58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18ad58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ad5c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x18ad5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18ad60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ad60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ad64: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18ad64u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18ad68: 0x3c02c0a0  lui         $v0, 0xC0A0
    ctx->pc = 0x18ad68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49312 << 16));
    // 0x18ad6c: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x18ad6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x18ad70: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x18ad70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x18ad74: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18ad74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ad78: 0x3c0240b3  lui         $v0, 0x40B3
    ctx->pc = 0x18ad78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16563 << 16));
    // 0x18ad7c: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x18ad7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x18ad80: 0x3c03c120  lui         $v1, 0xC120
    ctx->pc = 0x18ad80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49440 << 16));
    // 0x18ad84: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18ad84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18ad88: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x18ad88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x18ad8c: 0x3c0240b6  lui         $v0, 0x40B6
    ctx->pc = 0x18ad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16566 << 16));
    // 0x18ad90: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x18ad90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x18ad94: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x18ad94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18ad98: 0x1010  mfhi        $v0
    ctx->pc = 0x18ad98u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18ad9c: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x18ad9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x18ada0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18ada0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18ada4: 0x0  nop
    ctx->pc = 0x18ada4u;
    // NOP
    // 0x18ada8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18ada8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18adac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18adacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18adb0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x18adb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x18adb4: 0x86060004  lh          $a2, 0x4($s0)
    ctx->pc = 0x18adb4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18adb8: 0xc062ac8  jal         func_18AB20
    ctx->pc = 0x18ADB8u;
    SET_GPR_U32(ctx, 31, 0x18ADC0u);
    ctx->pc = 0x18ADBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ADB8u;
    // 0x18adbc: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AB20u, 0x18ADB8u, 0x18ADC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ADC0u;
label_18adc0:
    // 0x18adc0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x18ADC0u;
    SET_GPR_U32(ctx, 31, 0x18ADC8u);
    ctx->pc = 0x18ADC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ADC0u;
    // 0x18adc4: 0x86040004  lh          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x18ADC0u, 0x18ADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ADC8u;
label_18adc8:
    // 0x18adc8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x18adc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18adcc: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x18adccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x18add0: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x18add0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x18add4: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x18add4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x18add8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18add8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18addc: 0xc050908  jal         func_142420
    ctx->pc = 0x18ADDCu;
    SET_GPR_U32(ctx, 31, 0x18ADE4u);
    ctx->pc = 0x18ADE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ADDCu;
    // 0x18ade0: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x142420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142420u, 0x18ADDCu, 0x18ADE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ADE4u;
label_18ade4:
    // 0x18ade4: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x18ade4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18ade8: 0x18a0001e  blez        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x18ADE8u;
    {
        const bool branch_taken_0x18ade8 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x18ade8) {
            ctx->pc = 0x18AE64u;
            goto label_18ae64;
        }
    }
    ctx->pc = 0x18ADF0u;
    // 0x18adf0: 0x9202000a  lbu         $v0, 0xA($s0)
    ctx->pc = 0x18adf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x18adf4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18ADF4u;
    {
        const bool branch_taken_0x18adf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18adf4) {
            ctx->pc = 0x18AE18u;
            goto label_18ae18;
        }
    }
    ctx->pc = 0x18ADFCu;
    // 0x18adfc: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x18adfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x18ae00: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x18ae00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x18ae04: 0xc050540  jal         func_141500
    ctx->pc = 0x18AE04u;
    SET_GPR_U32(ctx, 31, 0x18AE0Cu);
    ctx->pc = 0x18AE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AE04u;
    // 0x18ae08: 0x24072000  addiu       $a3, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x18AE04u, 0x18AE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AE0Cu;
label_18ae0c:
    // 0x18ae0c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x18ae0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x18ae10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18ae10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ae14: 0xa202000a  sb          $v0, 0xA($s0)
    ctx->pc = 0x18ae14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 2));
label_18ae18:
    // 0x18ae18: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x18AE18u;
    SET_GPR_U32(ctx, 31, 0x18AE20u);
    ctx->pc = 0x18AE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AE18u;
    // 0x18ae1c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x18AE18u, 0x18AE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AE20u;
label_18ae20:
    // 0x18ae20: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x18ae20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x18ae24: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x18ae24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18ae28: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18AE28u;
    {
        const bool branch_taken_0x18ae28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ae28) {
            ctx->pc = 0x18AE4Cu;
            goto label_18ae4c;
        }
    }
    ctx->pc = 0x18AE30u;
    // 0x18ae30: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x18ae30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18ae34: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x18ae34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x18ae38: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x18ae38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x18ae3c: 0xc050540  jal         func_141500
    ctx->pc = 0x18AE3Cu;
    SET_GPR_U32(ctx, 31, 0x18AE44u);
    ctx->pc = 0x18AE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AE3Cu;
    // 0x18ae40: 0x24072000  addiu       $a3, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x18AE3Cu, 0x18AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AE44u;
label_18ae44:
    // 0x18ae44: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x18AE44u;
    {
        const bool branch_taken_0x18ae44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AE44u;
        // 0x18ae48: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ae44) {
            ctx->pc = 0x18AE74u;
            goto label_18ae74;
        }
    }
    ctx->pc = 0x18AE4Cu;
label_18ae4c:
    // 0x18ae4c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x18ae4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18ae50: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x18ae50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x18ae54: 0xc050610  jal         func_141840
    ctx->pc = 0x18AE54u;
    SET_GPR_U32(ctx, 31, 0x18AE5Cu);
    ctx->pc = 0x18AE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AE54u;
    // 0x18ae58: 0x24072000  addiu       $a3, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x18AE54u, 0x18AE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AE5Cu;
label_18ae5c:
    // 0x18ae5c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18AE5Cu;
    {
        const bool branch_taken_0x18ae5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AE5Cu;
        // 0x18ae60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ae5c) {
            ctx->pc = 0x18AE78u;
            goto label_18ae78;
        }
    }
    ctx->pc = 0x18AE64u;
label_18ae64:
    // 0x18ae64: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x18AE64u;
    SET_GPR_U32(ctx, 31, 0x18AE6Cu);
    ctx->pc = 0x18AE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AE64u;
    // 0x18ae68: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x18AE64u, 0x18AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AE6Cu;
label_18ae6c:
    // 0x18ae6c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x18ae6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x18ae70: 0xa200000a  sb          $zero, 0xA($s0)
    ctx->pc = 0x18ae70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 0));
label_18ae74:
    // 0x18ae74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18ae74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18ae78:
    // 0x18ae78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18ae78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ae7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18ae7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ae80: 0x3e00008  jr          $ra
    ctx->pc = 0x18AE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AE80u;
        // 0x18ae84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AE88u;
    // 0x18ae88: 0x0  nop
    ctx->pc = 0x18ae88u;
    // NOP
    // 0x18ae8c: 0x0  nop
    ctx->pc = 0x18ae8cu;
    // NOP
    ctx->pc = 0x18ae90u;
}
