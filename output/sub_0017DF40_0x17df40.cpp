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

// Function: sub_0017DF40
// Address: 0x17df40 - 0x17e380
void sub_0017DF40_0x17df40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DF40_0x17df40");
#endif

    switch (ctx->pc) {
        case 0x17df90u: goto label_17df90;
        case 0x17dfd8u: goto label_17dfd8;
        case 0x17dfe0u: goto label_17dfe0;
        case 0x17e008u: goto label_17e008;
        case 0x17e048u: goto label_17e048;
        case 0x17e090u: goto label_17e090;
        case 0x17e0acu: goto label_17e0ac;
        case 0x17e0e8u: goto label_17e0e8;
        case 0x17e130u: goto label_17e130;
        case 0x17e194u: goto label_17e194;
        case 0x17e1a0u: goto label_17e1a0;
        case 0x17e240u: goto label_17e240;
        case 0x17e29cu: goto label_17e29c;
        case 0x17e2e8u: goto label_17e2e8;
        case 0x17e310u: goto label_17e310;
        case 0x17e324u: goto label_17e324;
        default: break;
    }

    ctx->pc = 0x17df40u;

    // 0x17df40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x17df40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x17df44: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x17df44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x17df48: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x17df48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x17df4c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x17df4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x17df50: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x17df50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x17df54: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x17df54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x17df58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x17df58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17df5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17df5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17df60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17df60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17df64: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x17df64u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x17df68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17df68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17df6c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x17df6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x17df70: 0x8c830460  lw          $v1, 0x460($a0)
    ctx->pc = 0x17df70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1120)));
    // 0x17df74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x17df74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x17df78: 0xac830460  sw          $v1, 0x460($a0)
    ctx->pc = 0x17df78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1120), GPR_U32(ctx, 3));
    // 0x17df7c: 0x9483045e  lhu         $v1, 0x45E($a0)
    ctx->pc = 0x17df7cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1118)));
    // 0x17df80: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x17DF80u;
    {
        const bool branch_taken_0x17df80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DF80u;
        // 0x17df84: 0x26110270  addiu       $s1, $s0, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17df80) {
            ctx->pc = 0x17DF9Cu;
            goto label_17df9c;
        }
    }
    ctx->pc = 0x17DF88u;
    // 0x17df88: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x17DF88u;
    SET_GPR_U32(ctx, 31, 0x17DF90u);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x17DF88u, 0x17DF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DF90u;
label_17df90:
    // 0x17df90: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x17df90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x17df94: 0x146000ed  bnez        $v1, . + 4 + (0xED << 2)
    ctx->pc = 0x17DF94u;
    {
        const bool branch_taken_0x17df94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17df94) {
            ctx->pc = 0x17E34Cu;
            goto label_17e34c;
        }
    }
    ctx->pc = 0x17DF9Cu;
label_17df9c:
    // 0x17df9c: 0x9204045d  lbu         $a0, 0x45D($s0)
    ctx->pc = 0x17df9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1117)));
    // 0x17dfa0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17dfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17dfa4: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x17DFA4u;
    {
        const bool branch_taken_0x17dfa4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17dfa4) {
            ctx->pc = 0x17DFC8u;
            goto label_17dfc8;
        }
    }
    ctx->pc = 0x17DFACu;
    // 0x17dfac: 0x8f839208  lw          $v1, -0x6DF8($gp)
    ctx->pc = 0x17dfacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939144)));
    // 0x17dfb0: 0x106000e6  beqz        $v1, . + 4 + (0xE6 << 2)
    ctx->pc = 0x17DFB0u;
    {
        const bool branch_taken_0x17dfb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17dfb0) {
            ctx->pc = 0x17E34Cu;
            goto label_17e34c;
        }
    }
    ctx->pc = 0x17DFB8u;
    // 0x17dfb8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x17dfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17dfbc: 0x86030458  lh          $v1, 0x458($s0)
    ctx->pc = 0x17dfbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1112)));
    // 0x17dfc0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17dfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17dfc4: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x17dfc4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17dfc8:
    // 0x17dfc8: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17dfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17dfcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17dfccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dfd0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x17DFD0u;
    SET_GPR_U32(ctx, 31, 0x17DFD8u);
    ctx->pc = 0x17DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DFD0u;
    // 0x17dfd4: 0x2484dd70  addiu       $a0, $a0, -0x2290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x17DFD0u, 0x17DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DFD8u;
label_17dfd8:
    // 0x17dfd8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17DFD8u;
    SET_GPR_U32(ctx, 31, 0x17DFE0u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17DFD8u, 0x17DFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DFE0u;
label_17dfe0:
    // 0x17dfe0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17dfe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17dfe4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x17dfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x17dfe8: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x17dfe8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17dfec: 0x0  nop
    ctx->pc = 0x17dfecu;
    // NOP
    // 0x17dff0: 0x0  nop
    ctx->pc = 0x17dff0u;
    // NOP
    // 0x17dff4: 0x1810  mfhi        $v1
    ctx->pc = 0x17dff4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x17dff8: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x17DFF8u;
    {
        const bool branch_taken_0x17dff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17dff8) {
            ctx->pc = 0x17E048u;
            goto label_17e048;
        }
    }
    ctx->pc = 0x17E000u;
    // 0x17e000: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17E000u;
    SET_GPR_U32(ctx, 31, 0x17E008u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17E000u, 0x17E008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E008u;
label_17e008:
    // 0x17e008: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17e008u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e00c: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17E00Cu;
    {
        const bool branch_taken_0x17e00c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x17E010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E00Cu;
        // 0x17e010: 0x30830001  andi        $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e00c) {
            ctx->pc = 0x17E020u;
            goto label_17e020;
        }
    }
    ctx->pc = 0x17E014u;
    // 0x17e014: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x17E014u;
    {
        const bool branch_taken_0x17e014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e014) {
            ctx->pc = 0x17E020u;
            goto label_17e020;
        }
    }
    ctx->pc = 0x17E01Cu;
    // 0x17e01c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x17e01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_17e020:
    // 0x17e020: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17e020u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e024: 0x0  nop
    ctx->pc = 0x17e024u;
    // NOP
    // 0x17e028: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x17e028u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x17e02c: 0x3c033ca3  lui         $v1, 0x3CA3
    ctx->pc = 0x17e02cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15523 << 16));
    // 0x17e030: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x17e030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x17e034: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17e034u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e038: 0x0  nop
    ctx->pc = 0x17e038u;
    // NOP
    // 0x17e03c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x17e03cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x17e040: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x17E040u;
    {
        const bool branch_taken_0x17e040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E040u;
        // 0x17e044: 0xe600022c  swc1        $f0, 0x22C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 556), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e040) {
            ctx->pc = 0x17E078u;
            goto label_17e078;
        }
    }
    ctx->pc = 0x17E048u;
label_17e048:
    // 0x17e048: 0xc601022c  lwc1        $f1, 0x22C($s0)
    ctx->pc = 0x17e048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e04c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17e04cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e050: 0x0  nop
    ctx->pc = 0x17e050u;
    // NOP
    // 0x17e054: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17e054u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e058: 0x0  nop
    ctx->pc = 0x17e058u;
    // NOP
    // 0x17e05c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x17E05Cu;
    {
        const bool branch_taken_0x17e05c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17E060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E05Cu;
        // 0x17e060: 0x3c033a2e  lui         $v1, 0x3A2E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14894 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e05c) {
            ctx->pc = 0x17E078u;
            goto label_17e078;
        }
    }
    ctx->pc = 0x17E064u;
    // 0x17e064: 0x3463c33e  ori         $v1, $v1, 0xC33E
    ctx->pc = 0x17e064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49982);
    // 0x17e068: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17e068u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e06c: 0x0  nop
    ctx->pc = 0x17e06cu;
    // NOP
    // 0x17e070: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x17e070u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x17e074: 0xe600022c  swc1        $f0, 0x22C($s0)
    ctx->pc = 0x17e074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 556), bits); }
label_17e078:
    // 0x17e078: 0x96030460  lhu         $v1, 0x460($s0)
    ctx->pc = 0x17e078u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1120)));
    // 0x17e07c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x17e07cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e080: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x17e080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x17e084: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x17e084u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17e088: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x17E088u;
    {
        const bool branch_taken_0x17e088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E088u;
        // 0x17e08c: 0x16b43f  dsra32      $s6, $s6, 16 (Delay Slot)
        SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e088) {
            ctx->pc = 0x17E338u;
            goto label_17e338;
        }
    }
    ctx->pc = 0x17E090u;
label_17e090:
    // 0x17e090: 0x96230024  lhu         $v1, 0x24($s1)
    ctx->pc = 0x17e090u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x17e094: 0x1460009e  bnez        $v1, . + 4 + (0x9E << 2)
    ctx->pc = 0x17E094u;
    {
        const bool branch_taken_0x17e094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e094) {
            ctx->pc = 0x17E310u;
            goto label_17e310;
        }
    }
    ctx->pc = 0x17E09Cu;
    // 0x17e09c: 0x12c0009c  beqz        $s6, . + 4 + (0x9C << 2)
    ctx->pc = 0x17E09Cu;
    {
        const bool branch_taken_0x17e09c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e09c) {
            ctx->pc = 0x17E310u;
            goto label_17e310;
        }
    }
    ctx->pc = 0x17E0A4u;
    // 0x17e0a4: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17E0A4u;
    SET_GPR_U32(ctx, 31, 0x17E0ACu);
    ctx->pc = 0x17E0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E0A4u;
    // 0x17e0a8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17E0A4u, 0x17E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E0ACu;
label_17e0ac:
    // 0x17e0ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e0acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e0b0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x17e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17e0b4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x17e0b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17e0b8: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x17e0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x17e0bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x17e0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17e0c0: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x17e0c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x17e0c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17e0c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17e0c8: 0x1010  mfhi        $v0
    ctx->pc = 0x17e0c8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x17e0cc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x17e0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x17e0d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17e0d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e0d4: 0x0  nop
    ctx->pc = 0x17e0d4u;
    // NOP
    // 0x17e0d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x17e0d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x17e0dc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17e0dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17e0e0: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17E0E0u;
    SET_GPR_U32(ctx, 31, 0x17E0E8u);
    ctx->pc = 0x17E0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E0E0u;
    // 0x17e0e4: 0xe7a00090  swc1        $f0, 0x90($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17E0E0u, 0x17E0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E0E8u;
label_17e0e8:
    // 0x17e0e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e0e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e0ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17e0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17e0f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17e0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17e0f4: 0x27b40094  addiu       $s4, $sp, 0x94
    ctx->pc = 0x17e0f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x17e0f8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x17e0f8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17e0fc: 0x3c02c110  lui         $v0, 0xC110
    ctx->pc = 0x17e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49424 << 16));
    // 0x17e100: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x17e100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x17e104: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17e104u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e108: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17e108u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17e10c: 0x1010  mfhi        $v0
    ctx->pc = 0x17e10cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x17e110: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x17e110u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x17e114: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x17e114u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17e118: 0x0  nop
    ctx->pc = 0x17e118u;
    // NOP
    // 0x17e11c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x17e11cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x17e120: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x17e120u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x17e124: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x17e124u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x17e128: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17E128u;
    SET_GPR_U32(ctx, 31, 0x17E130u);
    ctx->pc = 0x17E12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E128u;
    // 0x17e12c: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17E128u, 0x17E130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E130u;
label_17e130:
    // 0x17e130: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e134: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17e134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17e138: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x17e138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17e13c: 0x27b50098  addiu       $s5, $sp, 0x98
    ctx->pc = 0x17e13cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x17e140: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x17e140u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17e144: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x17e144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x17e148: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x17e148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x17e14c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17e14cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e150: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17e150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17e154: 0x1810  mfhi        $v1
    ctx->pc = 0x17e154u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x17e158: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x17e158u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17e15c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17e15cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17e160: 0x0  nop
    ctx->pc = 0x17e160u;
    // NOP
    // 0x17e164: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17e164u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x17e168: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x17e168u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x17e16c: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x17e16cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x17e170: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x17e170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    // 0x17e174: 0xc6150244  lwc1        $f21, 0x244($s0)
    ctx->pc = 0x17e174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x17e178: 0xc6000254  lwc1        $f0, 0x254($s0)
    ctx->pc = 0x17e178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e17c: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x17e17cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e180: 0x0  nop
    ctx->pc = 0x17e180u;
    // NOP
    // 0x17e184: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x17E184u;
    {
        const bool branch_taken_0x17e184 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17e184) {
            ctx->pc = 0x17E194u;
            goto label_17e194;
        }
    }
    ctx->pc = 0x17E18Cu;
    // 0x17e18c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17E18Cu;
    {
        const bool branch_taken_0x17e18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e18c) {
            ctx->pc = 0x17E198u;
            goto label_17e198;
        }
    }
    ctx->pc = 0x17E194u;
label_17e194:
    // 0x17e194: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x17e194u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_17e198:
    // 0x17e198: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17E198u;
    SET_GPR_U32(ctx, 31, 0x17E1A0u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17E198u, 0x17E1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E1A0u;
label_17e1a0:
    // 0x17e1a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e1a4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x17e1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17e1a8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x17e1a8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17e1ac: 0x0  nop
    ctx->pc = 0x17e1acu;
    // NOP
    // 0x17e1b0: 0x0  nop
    ctx->pc = 0x17e1b0u;
    // NOP
    // 0x17e1b4: 0x2010  mfhi        $a0
    ctx->pc = 0x17e1b4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x17e1b8: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x17e1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x17e1bc: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x17e1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x17e1c0: 0x9203045d  lbu         $v1, 0x45D($s0)
    ctx->pc = 0x17e1c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1117)));
    // 0x17e1c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17e1c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e1c8: 0x24840005  addiu       $a0, $a0, 0x5
    ctx->pc = 0x17e1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x17e1cc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x17e1ccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17e1d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17e1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17e1d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17e1d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x17e1d8: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x17E1D8u;
    {
        const bool branch_taken_0x17e1d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x17E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E1D8u;
        // 0x17e1dc: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e1d8) {
            ctx->pc = 0x17E240u;
            goto label_17e240;
        }
    }
    ctx->pc = 0x17E1E0u;
    // 0x17e1e0: 0xc7a30090  lwc1        $f3, 0x90($sp)
    ctx->pc = 0x17e1e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17e1e4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x17e1e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x17e1e8: 0xc6620010  lwc1        $f2, 0x10($s3)
    ctx->pc = 0x17e1e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17e1ec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17e1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17e1f0: 0xc420eb74  lwc1        $f0, -0x148C($at)
    ctx->pc = 0x17e1f0u;
    { uint32_t bits = FAST_READ32(0x25EB74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e1f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17e1f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17e1f8: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x17e1f8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x17e1fc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17e1fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17e200: 0xe7a20090  swc1        $f2, 0x90($sp)
    ctx->pc = 0x17e200u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x17e204: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x17e204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e208: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x17e208u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x17e20c: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x17e20cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x17e210: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x17e210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e214: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17e214u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17e218: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x17e218u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x17e21c: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x17e21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e220: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x17e220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e224: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17e224u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17e228: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x17e228u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x17e22c: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x17e22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e230: 0x7a620000  lq          $v0, 0x0($s3)
    ctx->pc = 0x17e230u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x17e234: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x17e234u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x17e238: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x17E238u;
    {
        const bool branch_taken_0x17e238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E238u;
        // 0x17e23c: 0x7e020190  sq          $v0, 0x190($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 400), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e238) {
            ctx->pc = 0x17E268u;
            goto label_17e268;
        }
    }
    ctx->pc = 0x17E240u;
label_17e240:
    // 0x17e240: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x17e240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x17e244: 0xc6030228  lwc1        $f3, 0x228($s0)
    ctx->pc = 0x17e244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17e248: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17e248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17e24c: 0xc602022c  lwc1        $f2, 0x22C($s0)
    ctx->pc = 0x17e24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17e250: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17e250u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17e254: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x17e254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e258: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x17e258u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x17e25c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x17e25cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x17e260: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x17e260u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x17e264: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x17e264u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_17e268:
    // 0x17e268: 0xc6010190  lwc1        $f1, 0x190($s0)
    ctx->pc = 0x17e268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e26c: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x17e26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e270: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17e270u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17e274: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x17e274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x17e278: 0xc6010194  lwc1        $f1, 0x194($s0)
    ctx->pc = 0x17e278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e27c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x17e27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e280: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17e280u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17e284: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x17e284u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x17e288: 0xc6010198  lwc1        $f1, 0x198($s0)
    ctx->pc = 0x17e288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e28c: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x17e28cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e290: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17e290u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17e294: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17E294u;
    SET_GPR_U32(ctx, 31, 0x17E29Cu);
    ctx->pc = 0x17E298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E294u;
    // 0x17e298: 0xe6a00000  swc1        $f0, 0x0($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17E294u, 0x17E29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E29Cu;
label_17e29c:
    // 0x17e29c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17e29cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17e2a0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x17e2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x17e2a4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x17e2a4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17e2a8: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x17e2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x17e2ac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17e2acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17e2b0: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x17e2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x17e2b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17e2b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17e2b8: 0x0  nop
    ctx->pc = 0x17e2b8u;
    // NOP
    // 0x17e2bc: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x17e2bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x17e2c0: 0x1010  mfhi        $v0
    ctx->pc = 0x17e2c0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x17e2c4: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x17e2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x17e2c8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x17e2c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17e2cc: 0x0  nop
    ctx->pc = 0x17e2ccu;
    // NOP
    // 0x17e2d0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x17E2D0u;
    {
        const bool branch_taken_0x17e2d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E2D0u;
        // 0x17e2d4: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e2d0) {
            ctx->pc = 0x17E2E8u;
            goto label_17e2e8;
        }
    }
    ctx->pc = 0x17E2D8u;
    // 0x17e2d8: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x17e2d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x17e2dc: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x17e2dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x17e2e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x17E2E0u;
    {
        const bool branch_taken_0x17e2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E2E0u;
        // 0x17e2e4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e2e0) {
            ctx->pc = 0x17E304u;
            goto label_17e304;
        }
    }
    ctx->pc = 0x17E2E8u;
label_17e2e8:
    // 0x17e2e8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x17e2e8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x17e2ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x17e2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x17e2f0: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x17e2f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x17e2f4: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x17e2f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x17e2f8: 0x0  nop
    ctx->pc = 0x17e2f8u;
    // NOP
    // 0x17e2fc: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x17e2fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x17e300: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x17e300u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_17e304:
    // 0x17e304: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17e304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e308: 0xc062908  jal         func_18A420
    ctx->pc = 0x17E308u;
    SET_GPR_U32(ctx, 31, 0x17E310u);
    ctx->pc = 0x17E30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E308u;
    // 0x17e30c: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A420u, 0x17E308u, 0x17E310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E310u;
label_17e310:
    // 0x17e310: 0x96230024  lhu         $v1, 0x24($s1)
    ctx->pc = 0x17e310u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x17e314: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E314u;
    {
        const bool branch_taken_0x17e314 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x17E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E314u;
        // 0x17e318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e314) {
            ctx->pc = 0x17E324u;
            goto label_17e324;
        }
    }
    ctx->pc = 0x17E31Cu;
    // 0x17e31c: 0xc0628e8  jal         func_18A3A0
    ctx->pc = 0x17E31Cu;
    SET_GPR_U32(ctx, 31, 0x17E324u);
    ctx->pc = 0x18A3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A3A0u, 0x17E31Cu, 0x17E324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E324u;
label_17e324:
    // 0x17e324: 0x0  nop
    ctx->pc = 0x17e324u;
    // NOP
    // 0x17e328: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x17e328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x17e32c: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x17e32cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17e330: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x17e330u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x17e334: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x17e334u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_17e338:
    // 0x17e338: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x17e338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x17e33c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17e33cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17e340: 0x2863000a  slti        $v1, $v1, 0xA
    ctx->pc = 0x17e340u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x17e344: 0x1460ff52  bnez        $v1, . + 4 + (-0xAE << 2)
    ctx->pc = 0x17E344u;
    {
        const bool branch_taken_0x17e344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17e344) {
            ctx->pc = 0x17E090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e090;
        }
    }
    ctx->pc = 0x17E34Cu;
label_17e34c:
    // 0x17e34c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x17e34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17e350: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x17e350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x17e354: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x17e354u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x17e358: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x17e358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17e35c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x17e35cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17e360: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x17e360u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17e364: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x17e364u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17e368: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x17e368u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17e36c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17e36cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e370: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17e370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17e374: 0x3e00008  jr          $ra
    ctx->pc = 0x17E374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E374u;
        // 0x17e378: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E37Cu;
    // 0x17e37c: 0x0  nop
    ctx->pc = 0x17e37cu;
    // NOP
    ctx->pc = 0x17e380u;
}
