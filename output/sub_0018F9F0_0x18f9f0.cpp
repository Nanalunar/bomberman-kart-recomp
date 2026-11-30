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

// Function: sub_0018F9F0
// Address: 0x18f9f0 - 0x18fc30
void sub_0018F9F0_0x18f9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F9F0_0x18f9f0");
#endif

    switch (ctx->pc) {
        case 0x18fa14u: goto label_18fa14;
        case 0x18fa5cu: goto label_18fa5c;
        case 0x18fae4u: goto label_18fae4;
        case 0x18faf8u: goto label_18faf8;
        case 0x18fb3cu: goto label_18fb3c;
        case 0x18fb94u: goto label_18fb94;
        case 0x18fbf0u: goto label_18fbf0;
        default: break;
    }

    ctx->pc = 0x18f9f0u;

    // 0x18f9f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18f9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18f9f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18f9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18f9f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18f9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18f9fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18f9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18fa00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18fa00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fa04: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x18fa04u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x18fa08: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18fa08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18fa0c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18FA0Cu;
    SET_GPR_U32(ctx, 31, 0x18FA14u);
    ctx->pc = 0x18FA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FA0Cu;
    // 0x18fa10: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18FA0Cu, 0x18FA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FA14u;
label_18fa14:
    // 0x18fa14: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18fa14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18fa18: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x18fa18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18fa1c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18fa1cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18fa20: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x18fa20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x18fa24: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18fa24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18fa28: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x18fa28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x18fa2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18fa2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18fa30: 0x1010  mfhi        $v0
    ctx->pc = 0x18fa30u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18fa34: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x18fa34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x18fa38: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18fa38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18fa3c: 0x0  nop
    ctx->pc = 0x18fa3cu;
    // NOP
    // 0x18fa40: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18fa40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18fa44: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x18fa44u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x18fa48: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x18fa48u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18fa4c: 0x0  nop
    ctx->pc = 0x18fa4cu;
    // NOP
    // 0x18fa50: 0x0  nop
    ctx->pc = 0x18fa50u;
    // NOP
    // 0x18fa54: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18FA54u;
    SET_GPR_U32(ctx, 31, 0x18FA5Cu);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18FA54u, 0x18FA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FA5Cu;
label_18fa5c:
    // 0x18fa5c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18fa5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18fa60: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18FA60u;
    {
        const bool branch_taken_0x18fa60 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18FA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA60u;
        // 0x18fa64: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa60) {
            ctx->pc = 0x18FA74u;
            goto label_18fa74;
        }
    }
    ctx->pc = 0x18FA68u;
    // 0x18fa68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FA68u;
    {
        const bool branch_taken_0x18fa68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA68u;
        // 0x18fa6c: 0x21840  sll         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa68) {
            ctx->pc = 0x18FA78u;
            goto label_18fa78;
        }
    }
    ctx->pc = 0x18FA70u;
    // 0x18fa70: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x18fa70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_18fa74:
    // 0x18fa74: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x18fa74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_18fa78:
    // 0x18fa78: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18fa78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18fa7c: 0x27828224  addiu       $v0, $gp, -0x7DDC
    ctx->pc = 0x18fa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935076));
    // 0x18fa80: 0x24a50450  addiu       $a1, $a1, 0x450
    ctx->pc = 0x18fa80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    // 0x18fa84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18fa84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18fa88: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x18fa88u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x18fa8c: 0x84500000  lh          $s0, 0x0($v0)
    ctx->pc = 0x18fa8cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18fa90: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x18fa90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x18fa94: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x18fa94u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x260450u));
    // 0x18fa98: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x18fa98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x18fa9c: 0x24e70460  addiu       $a3, $a3, 0x460
    ctx->pc = 0x18fa9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1120));
    // 0x18faa0: 0x24c60470  addiu       $a2, $a2, 0x470
    ctx->pc = 0x18faa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1136));
    // 0x18faa4: 0x24630480  addiu       $v1, $v1, 0x480
    ctx->pc = 0x18faa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1152));
    // 0x18faa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18faa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18faac: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x18faacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x18fab0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18fab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18fab4: 0x7e280000  sq          $t0, 0x0($s1)
    ctx->pc = 0x18fab4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 8));
    // 0x18fab8: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x18fab8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18fabc: 0x78e20000  lq          $v0, 0x0($a3)
    ctx->pc = 0x18fabcu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260460u));
    // 0x18fac0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18fac0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18fac4: 0x7e220010  sq          $v0, 0x10($s1)
    ctx->pc = 0x18fac4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 2));
    // 0x18fac8: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x18fac8u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260470u));
    // 0x18facc: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x18faccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x18fad0: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x18fad0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18fad4: 0x7e220020  sq          $v0, 0x20($s1)
    ctx->pc = 0x18fad4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 2));
    // 0x18fad8: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x18fad8u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260480u));
    // 0x18fadc: 0xc064308  jal         func_190C20
    ctx->pc = 0x18FADCu;
    SET_GPR_U32(ctx, 31, 0x18FAE4u);
    ctx->pc = 0x18FAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FADCu;
    // 0x18fae0: 0x7e220030  sq          $v0, 0x30($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C20u, 0x18FADCu, 0x18FAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FAE4u;
label_18fae4:
    // 0x18fae4: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18fae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18fae8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18fae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18faec: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x18faecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x18faf0: 0xc064318  jal         func_190C60
    ctx->pc = 0x18FAF0u;
    SET_GPR_U32(ctx, 31, 0x18FAF8u);
    ctx->pc = 0x18FAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FAF0u;
    // 0x18faf4: 0x24a50450  addiu       $a1, $a1, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C60u, 0x18FAF0u, 0x18FAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FAF8u;
label_18faf8:
    // 0x18faf8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18faf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18fafc: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x18fafcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x18fb00: 0x24420490  addiu       $v0, $v0, 0x490
    ctx->pc = 0x18fb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1168));
    // 0x18fb04: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x18fb04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x18fb08: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x18fb08u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x260490u));
    // 0x18fb0c: 0x248404a0  addiu       $a0, $a0, 0x4A0
    ctx->pc = 0x18fb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1184));
    // 0x18fb10: 0x246304b0  addiu       $v1, $v1, 0x4B0
    ctx->pc = 0x18fb10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1200));
    // 0x18fb14: 0x7e250040  sq          $a1, 0x40($s1)
    ctx->pc = 0x18fb14u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 5));
    // 0x18fb18: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18fb18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18fb1c: 0x78840000  lq          $a0, 0x0($a0)
    ctx->pc = 0x18fb1cu;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x2604A0u));
    // 0x18fb20: 0x244204c0  addiu       $v0, $v0, 0x4C0
    ctx->pc = 0x18fb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    // 0x18fb24: 0x7e240050  sq          $a0, 0x50($s1)
    ctx->pc = 0x18fb24u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), GPR_VEC(ctx, 4));
    // 0x18fb28: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x18fb28u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2604B0u));
    // 0x18fb2c: 0x7e230060  sq          $v1, 0x60($s1)
    ctx->pc = 0x18fb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 96), GPR_VEC(ctx, 3));
    // 0x18fb30: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18fb30u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2604C0u));
    // 0x18fb34: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18FB34u;
    SET_GPR_U32(ctx, 31, 0x18FB3Cu);
    ctx->pc = 0x18FB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FB34u;
    // 0x18fb38: 0x7e220070  sq          $v0, 0x70($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 112), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18FB34u, 0x18FB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FB3Cu;
label_18fb3c:
    // 0x18fb3c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18fb3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18fb40: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x18fb40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18fb44: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x18fb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x18fb48: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18fb48u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18fb4c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x18fb4cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18fb50: 0x0  nop
    ctx->pc = 0x18fb50u;
    // NOP
    // 0x18fb54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18fb54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18fb58: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x18fb58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x18fb5c: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x18fb5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18fb60: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x18fb60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x18fb64: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18fb64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18fb68: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x18fb68u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18fb6c: 0x1010  mfhi        $v0
    ctx->pc = 0x18fb6cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18fb70: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x18fb70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x18fb74: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18fb74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18fb78: 0x0  nop
    ctx->pc = 0x18fb78u;
    // NOP
    // 0x18fb7c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18fb7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18fb80: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x18fb80u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x18fb84: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x18fb84u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x18fb88: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18fb88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18fb8c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18FB8Cu;
    SET_GPR_U32(ctx, 31, 0x18FB94u);
    ctx->pc = 0x18FB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FB8Cu;
    // 0x18fb90: 0xe6200080  swc1        $f0, 0x80($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18FB8Cu, 0x18FB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FB94u;
label_18fb94:
    // 0x18fb94: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18fb94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18fb98: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x18fb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18fb9c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x18fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x18fba0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18fba0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18fba4: 0x3c03c100  lui         $v1, 0xC100
    ctx->pc = 0x18fba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49408 << 16));
    // 0x18fba8: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x18fba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x18fbac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18fbacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18fbb0: 0x3444cccd  ori         $a0, $v0, 0xCCCD
    ctx->pc = 0x18fbb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18fbb4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x18fbb4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18fbb8: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x18fbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x18fbbc: 0x1810  mfhi        $v1
    ctx->pc = 0x18fbbcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x18fbc0: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x18fbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x18fbc4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x18fbc4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18fbc8: 0x0  nop
    ctx->pc = 0x18fbc8u;
    // NOP
    // 0x18fbcc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18fbccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18fbd0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18fbd0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18fbd4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18fbd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18fbd8: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x18fbd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x18fbdc: 0xe6200084  swc1        $f0, 0x84($s1)
    ctx->pc = 0x18fbdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 132), bits); }
    // 0x18fbe0: 0xae220088  sw          $v0, 0x88($s1)
    ctx->pc = 0x18fbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
    // 0x18fbe4: 0xa6200090  sh          $zero, 0x90($s1)
    ctx->pc = 0x18fbe4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 144), (uint16_t)GPR_U32(ctx, 0));
    // 0x18fbe8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18FBE8u;
    SET_GPR_U32(ctx, 31, 0x18FBF0u);
    ctx->pc = 0x18FBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FBE8u;
    // 0x18fbec: 0xa6200092  sh          $zero, 0x92($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 146), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18FBE8u, 0x18FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FBF0u;
label_18fbf0:
    // 0x18fbf0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18fbf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18fbf4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x18fbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18fbf8: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x18fbf8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18fbfc: 0x0  nop
    ctx->pc = 0x18fbfcu;
    // NOP
    // 0x18fc00: 0x0  nop
    ctx->pc = 0x18fc00u;
    // NOP
    // 0x18fc04: 0x1810  mfhi        $v1
    ctx->pc = 0x18fc04u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x18fc08: 0x24630006  addiu       $v1, $v1, 0x6
    ctx->pc = 0x18fc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x18fc0c: 0xa6230094  sh          $v1, 0x94($s1)
    ctx->pc = 0x18fc0cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 148), (uint16_t)GPR_U32(ctx, 3));
    // 0x18fc10: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18fc10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18fc14: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x18fc14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18fc18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18fc18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18fc1c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18fc1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18fc20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18fc20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18fc24: 0x3e00008  jr          $ra
    ctx->pc = 0x18FC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FC24u;
        // 0x18fc28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FC2Cu;
    // 0x18fc2c: 0x0  nop
    ctx->pc = 0x18fc2cu;
    // NOP
    ctx->pc = 0x18fc30u;
}
