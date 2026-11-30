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

// Function: sub_0018ECE0
// Address: 0x18ece0 - 0x18eef0
void sub_0018ECE0_0x18ece0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018ECE0_0x18ece0");
#endif

    switch (ctx->pc) {
        case 0x18ed04u: goto label_18ed04;
        case 0x18ed4cu: goto label_18ed4c;
        case 0x18edc8u: goto label_18edc8;
        case 0x18eddcu: goto label_18eddc;
        case 0x18ee20u: goto label_18ee20;
        case 0x18ee78u: goto label_18ee78;
        default: break;
    }

    ctx->pc = 0x18ece0u;

    // 0x18ece0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18ece0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18ece4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18ece4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18ece8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18ece8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18ecec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18ececu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18ecf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18ecf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ecf4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x18ecf4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x18ecf8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18ecf8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18ecfc: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18ECFCu;
    SET_GPR_U32(ctx, 31, 0x18ED04u);
    ctx->pc = 0x18ED00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ECFCu;
    // 0x18ed00: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18ECFCu, 0x18ED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ED04u;
label_18ed04:
    // 0x18ed04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18ed04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18ed08: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x18ed08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18ed0c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18ed0cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18ed10: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x18ed10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x18ed14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18ed14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18ed18: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x18ed18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x18ed1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18ed1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ed20: 0x1010  mfhi        $v0
    ctx->pc = 0x18ed20u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18ed24: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x18ed24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x18ed28: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18ed28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18ed2c: 0x0  nop
    ctx->pc = 0x18ed2cu;
    // NOP
    // 0x18ed30: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18ed30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18ed34: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18ed34u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18ed38: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x18ed38u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18ed3c: 0x0  nop
    ctx->pc = 0x18ed3cu;
    // NOP
    // 0x18ed40: 0x0  nop
    ctx->pc = 0x18ed40u;
    // NOP
    // 0x18ed44: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18ED44u;
    SET_GPR_U32(ctx, 31, 0x18ED4Cu);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18ED44u, 0x18ED4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ED4Cu;
label_18ed4c:
    // 0x18ed4c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18ed4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18ed50: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18ED50u;
    {
        const bool branch_taken_0x18ed50 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18ED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ED50u;
        // 0x18ed54: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ed50) {
            ctx->pc = 0x18ED64u;
            goto label_18ed64;
        }
    }
    ctx->pc = 0x18ED58u;
    // 0x18ed58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18ED58u;
    {
        const bool branch_taken_0x18ed58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ED58u;
        // 0x18ed5c: 0x21840  sll         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ed58) {
            ctx->pc = 0x18ED68u;
            goto label_18ed68;
        }
    }
    ctx->pc = 0x18ED60u;
    // 0x18ed60: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x18ed60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_18ed64:
    // 0x18ed64: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x18ed64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_18ed68:
    // 0x18ed68: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18ed68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18ed6c: 0x2782821c  addiu       $v0, $gp, -0x7DE4
    ctx->pc = 0x18ed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935068));
    // 0x18ed70: 0x24a50450  addiu       $a1, $a1, 0x450
    ctx->pc = 0x18ed70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    // 0x18ed74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18ed74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18ed78: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x18ed78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x18ed7c: 0x84500000  lh          $s0, 0x0($v0)
    ctx->pc = 0x18ed7cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18ed80: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x18ed80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x18ed84: 0x78a70000  lq          $a3, 0x0($a1)
    ctx->pc = 0x18ed84u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x260450u));
    // 0x18ed88: 0x24c60460  addiu       $a2, $a2, 0x460
    ctx->pc = 0x18ed88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1120));
    // 0x18ed8c: 0x24630470  addiu       $v1, $v1, 0x470
    ctx->pc = 0x18ed8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1136));
    // 0x18ed90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18ed90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ed94: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x18ed94u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ed98: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18ed98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18ed9c: 0x7e270000  sq          $a3, 0x0($s1)
    ctx->pc = 0x18ed9cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 7));
    // 0x18eda0: 0x24420480  addiu       $v0, $v0, 0x480
    ctx->pc = 0x18eda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1152));
    // 0x18eda4: 0x78c60000  lq          $a2, 0x0($a2)
    ctx->pc = 0x18eda4u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x260460u));
    // 0x18eda8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18eda8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18edac: 0x7e260010  sq          $a2, 0x10($s1)
    ctx->pc = 0x18edacu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 6));
    // 0x18edb0: 0x4600ab02  mul.s       $f12, $f21, $f0
    ctx->pc = 0x18edb0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x18edb4: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x18edb4u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x260470u));
    // 0x18edb8: 0x7e230020  sq          $v1, 0x20($s1)
    ctx->pc = 0x18edb8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 3));
    // 0x18edbc: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18edbcu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260480u));
    // 0x18edc0: 0xc064308  jal         func_190C20
    ctx->pc = 0x18EDC0u;
    SET_GPR_U32(ctx, 31, 0x18EDC8u);
    ctx->pc = 0x18EDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EDC0u;
    // 0x18edc4: 0x7e220030  sq          $v0, 0x30($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C20u, 0x18EDC0u, 0x18EDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EDC8u;
label_18edc8:
    // 0x18edc8: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18edc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18edcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18edccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18edd0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x18edd0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x18edd4: 0xc064318  jal         func_190C60
    ctx->pc = 0x18EDD4u;
    SET_GPR_U32(ctx, 31, 0x18EDDCu);
    ctx->pc = 0x18EDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EDD4u;
    // 0x18edd8: 0x24a50450  addiu       $a1, $a1, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C60u, 0x18EDD4u, 0x18EDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EDDCu;
label_18eddc:
    // 0x18eddc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18eddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18ede0: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x18ede0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x18ede4: 0x24420490  addiu       $v0, $v0, 0x490
    ctx->pc = 0x18ede4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1168));
    // 0x18ede8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x18ede8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x18edec: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x18edecu;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x260490u));
    // 0x18edf0: 0x248404a0  addiu       $a0, $a0, 0x4A0
    ctx->pc = 0x18edf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1184));
    // 0x18edf4: 0x246304b0  addiu       $v1, $v1, 0x4B0
    ctx->pc = 0x18edf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1200));
    // 0x18edf8: 0x7e250040  sq          $a1, 0x40($s1)
    ctx->pc = 0x18edf8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 5));
    // 0x18edfc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18edfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18ee00: 0x78840000  lq          $a0, 0x0($a0)
    ctx->pc = 0x18ee00u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x2604A0u));
    // 0x18ee04: 0x244204c0  addiu       $v0, $v0, 0x4C0
    ctx->pc = 0x18ee04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    // 0x18ee08: 0x7e240050  sq          $a0, 0x50($s1)
    ctx->pc = 0x18ee08u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), GPR_VEC(ctx, 4));
    // 0x18ee0c: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x18ee0cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2604B0u));
    // 0x18ee10: 0x7e230060  sq          $v1, 0x60($s1)
    ctx->pc = 0x18ee10u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 96), GPR_VEC(ctx, 3));
    // 0x18ee14: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18ee14u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2604C0u));
    // 0x18ee18: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18EE18u;
    SET_GPR_U32(ctx, 31, 0x18EE20u);
    ctx->pc = 0x18EE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EE18u;
    // 0x18ee1c: 0x7e220070  sq          $v0, 0x70($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 112), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18EE18u, 0x18EE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EE20u;
label_18ee20:
    // 0x18ee20: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18ee20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18ee24: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x18ee24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18ee28: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x18ee28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x18ee2c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18ee2cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18ee30: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x18ee30u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ee34: 0x0  nop
    ctx->pc = 0x18ee34u;
    // NOP
    // 0x18ee38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18ee38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18ee3c: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x18ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x18ee40: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x18ee40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18ee44: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x18ee44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x18ee48: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18ee48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18ee4c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x18ee4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18ee50: 0x1010  mfhi        $v0
    ctx->pc = 0x18ee50u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18ee54: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x18ee54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x18ee58: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18ee58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18ee5c: 0x0  nop
    ctx->pc = 0x18ee5cu;
    // NOP
    // 0x18ee60: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18ee60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18ee64: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x18ee64u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x18ee68: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x18ee68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x18ee6c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18ee6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18ee70: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18EE70u;
    SET_GPR_U32(ctx, 31, 0x18EE78u);
    ctx->pc = 0x18EE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EE70u;
    // 0x18ee74: 0xe6200080  swc1        $f0, 0x80($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18EE70u, 0x18EE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EE78u;
label_18ee78:
    // 0x18ee78: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18ee78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18ee7c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18ee7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x18ee80: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x18ee80u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18ee84: 0x3c05c100  lui         $a1, 0xC100
    ctx->pc = 0x18ee84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49408 << 16));
    // 0x18ee88: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x18ee88u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ee8c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x18ee8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18ee90: 0x2810  mfhi        $a1
    ctx->pc = 0x18ee90u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x18ee94: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x18ee94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x18ee98: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x18ee98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x18ee9c: 0x3c04c120  lui         $a0, 0xC120
    ctx->pc = 0x18ee9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49440 << 16));
    // 0x18eea0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18eea0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18eea4: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x18eea4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x18eea8: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x18eea8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18eeac: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x18eeacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18eeb0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18eeb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18eeb4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18eeb4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18eeb8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18eeb8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18eebc: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x18eebcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x18eec0: 0xe6200084  swc1        $f0, 0x84($s1)
    ctx->pc = 0x18eec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 132), bits); }
    // 0x18eec4: 0xae240088  sw          $a0, 0x88($s1)
    ctx->pc = 0x18eec4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 4));
    // 0x18eec8: 0xa6200090  sh          $zero, 0x90($s1)
    ctx->pc = 0x18eec8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 144), (uint16_t)GPR_U32(ctx, 0));
    // 0x18eecc: 0xa6200092  sh          $zero, 0x92($s1)
    ctx->pc = 0x18eeccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 146), (uint16_t)GPR_U32(ctx, 0));
    // 0x18eed0: 0xa6230094  sh          $v1, 0x94($s1)
    ctx->pc = 0x18eed0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 148), (uint16_t)GPR_U32(ctx, 3));
    // 0x18eed4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18eed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18eed8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x18eed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18eedc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18eedcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18eee0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18eee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18eee4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18eee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18eee8: 0x3e00008  jr          $ra
    ctx->pc = 0x18EEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EEE8u;
        // 0x18eeec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18EEF0u;
}
