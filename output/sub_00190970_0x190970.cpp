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

// Function: sub_00190970
// Address: 0x190970 - 0x190b80
void sub_00190970_0x190970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190970_0x190970");
#endif

    switch (ctx->pc) {
        case 0x190994u: goto label_190994;
        case 0x1909dcu: goto label_1909dc;
        case 0x190a50u: goto label_190a50;
        case 0x190a64u: goto label_190a64;
        case 0x190aa8u: goto label_190aa8;
        case 0x190b00u: goto label_190b00;
        default: break;
    }

    ctx->pc = 0x190970u;

    // 0x190970: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x190970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x190974: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x190974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x190978: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x190978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19097c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19097cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x190980: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x190980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190984: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x190984u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x190988: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x190988u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x19098c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x19098Cu;
    SET_GPR_U32(ctx, 31, 0x190994u);
    ctx->pc = 0x190990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19098Cu;
    // 0x190990: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x19098Cu, 0x190994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190994u;
label_190994:
    // 0x190994: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x190994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x190998: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x190998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19099c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x19099cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1909a0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1909a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1909a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1909a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1909a8: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1909a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x1909ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1909acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1909b0: 0x1010  mfhi        $v0
    ctx->pc = 0x1909b0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1909b4: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x1909b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x1909b8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1909b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1909bc: 0x0  nop
    ctx->pc = 0x1909bcu;
    // NOP
    // 0x1909c0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1909c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1909c4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1909c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1909c8: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x1909c8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1909cc: 0x0  nop
    ctx->pc = 0x1909ccu;
    // NOP
    // 0x1909d0: 0x0  nop
    ctx->pc = 0x1909d0u;
    // NOP
    // 0x1909d4: 0xc048068  jal         func_1201A0
    ctx->pc = 0x1909D4u;
    SET_GPR_U32(ctx, 31, 0x1909DCu);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x1909D4u, 0x1909DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1909DCu;
label_1909dc:
    // 0x1909dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1909dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1909e0: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1909E0u;
    {
        const bool branch_taken_0x1909e0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1909E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1909E0u;
        // 0x1909e4: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1909e0) {
            ctx->pc = 0x1909F4u;
            goto label_1909f4;
        }
    }
    ctx->pc = 0x1909E8u;
    // 0x1909e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1909E8u;
    {
        const bool branch_taken_0x1909e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1909ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1909E8u;
        // 0x1909ec: 0x21840  sll         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1909e8) {
            ctx->pc = 0x1909F8u;
            goto label_1909f8;
        }
    }
    ctx->pc = 0x1909F0u;
    // 0x1909f0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1909f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_1909f4:
    // 0x1909f4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1909f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1909f8:
    // 0x1909f8: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x1909f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x1909fc: 0x27828228  addiu       $v0, $gp, -0x7DD8
    ctx->pc = 0x1909fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935080));
    // 0x190a00: 0x24a50450  addiu       $a1, $a1, 0x450
    ctx->pc = 0x190a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    // 0x190a04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x190a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x190a08: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x190a08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x190a0c: 0x84500000  lh          $s0, 0x0($v0)
    ctx->pc = 0x190a0cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x190a10: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x190a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x190a14: 0x78a70000  lq          $a3, 0x0($a1)
    ctx->pc = 0x190a14u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x260450u));
    // 0x190a18: 0x24c60460  addiu       $a2, $a2, 0x460
    ctx->pc = 0x190a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1120));
    // 0x190a1c: 0x24630470  addiu       $v1, $v1, 0x470
    ctx->pc = 0x190a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1136));
    // 0x190a20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x190a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190a24: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x190a24u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x190a28: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x190a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x190a2c: 0x7e270000  sq          $a3, 0x0($s1)
    ctx->pc = 0x190a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 7));
    // 0x190a30: 0x24420480  addiu       $v0, $v0, 0x480
    ctx->pc = 0x190a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1152));
    // 0x190a34: 0x78c60000  lq          $a2, 0x0($a2)
    ctx->pc = 0x190a34u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x260460u));
    // 0x190a38: 0x7e260010  sq          $a2, 0x10($s1)
    ctx->pc = 0x190a38u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 6));
    // 0x190a3c: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x190a3cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x260470u));
    // 0x190a40: 0x7e230020  sq          $v1, 0x20($s1)
    ctx->pc = 0x190a40u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 3));
    // 0x190a44: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x190a44u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260480u));
    // 0x190a48: 0xc064308  jal         func_190C20
    ctx->pc = 0x190A48u;
    SET_GPR_U32(ctx, 31, 0x190A50u);
    ctx->pc = 0x190A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190A48u;
    // 0x190a4c: 0x7e220030  sq          $v0, 0x30($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C20u, 0x190A48u, 0x190A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190A50u;
label_190a50:
    // 0x190a50: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x190a50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x190a54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x190a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190a58: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x190a58u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x190a5c: 0xc064318  jal         func_190C60
    ctx->pc = 0x190A5Cu;
    SET_GPR_U32(ctx, 31, 0x190A64u);
    ctx->pc = 0x190A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190A5Cu;
    // 0x190a60: 0x24a50450  addiu       $a1, $a1, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C60u, 0x190A5Cu, 0x190A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190A64u;
label_190a64:
    // 0x190a64: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x190a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x190a68: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x190a68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x190a6c: 0x24420490  addiu       $v0, $v0, 0x490
    ctx->pc = 0x190a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1168));
    // 0x190a70: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x190a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x190a74: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x190a74u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x260490u));
    // 0x190a78: 0x248404a0  addiu       $a0, $a0, 0x4A0
    ctx->pc = 0x190a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1184));
    // 0x190a7c: 0x246304b0  addiu       $v1, $v1, 0x4B0
    ctx->pc = 0x190a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1200));
    // 0x190a80: 0x7e250040  sq          $a1, 0x40($s1)
    ctx->pc = 0x190a80u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 5));
    // 0x190a84: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x190a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x190a88: 0x78840000  lq          $a0, 0x0($a0)
    ctx->pc = 0x190a88u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x2604A0u));
    // 0x190a8c: 0x244204c0  addiu       $v0, $v0, 0x4C0
    ctx->pc = 0x190a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    // 0x190a90: 0x7e240050  sq          $a0, 0x50($s1)
    ctx->pc = 0x190a90u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), GPR_VEC(ctx, 4));
    // 0x190a94: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x190a94u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2604B0u));
    // 0x190a98: 0x7e230060  sq          $v1, 0x60($s1)
    ctx->pc = 0x190a98u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 96), GPR_VEC(ctx, 3));
    // 0x190a9c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x190a9cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2604C0u));
    // 0x190aa0: 0xc048068  jal         func_1201A0
    ctx->pc = 0x190AA0u;
    SET_GPR_U32(ctx, 31, 0x190AA8u);
    ctx->pc = 0x190AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190AA0u;
    // 0x190aa4: 0x7e220070  sq          $v0, 0x70($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 112), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x190AA0u, 0x190AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190AA8u;
label_190aa8:
    // 0x190aa8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x190aa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x190aac: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x190aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x190ab0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x190ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x190ab4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x190ab4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x190ab8: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x190ab8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190abc: 0x0  nop
    ctx->pc = 0x190abcu;
    // NOP
    // 0x190ac0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x190ac0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x190ac4: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x190ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x190ac8: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x190ac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x190acc: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x190accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x190ad0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x190ad0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x190ad4: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x190ad4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x190ad8: 0x1010  mfhi        $v0
    ctx->pc = 0x190ad8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x190adc: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x190adcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x190ae0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x190ae0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x190ae4: 0x0  nop
    ctx->pc = 0x190ae4u;
    // NOP
    // 0x190ae8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x190ae8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x190aec: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x190aecu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x190af0: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x190af0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x190af4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x190af4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x190af8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x190AF8u;
    SET_GPR_U32(ctx, 31, 0x190B00u);
    ctx->pc = 0x190AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190AF8u;
    // 0x190afc: 0xe6200080  swc1        $f0, 0x80($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x190AF8u, 0x190B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190B00u;
label_190b00:
    // 0x190b00: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x190b00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x190b04: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x190b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x190b08: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x190b08u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x190b0c: 0x3c05c0c0  lui         $a1, 0xC0C0
    ctx->pc = 0x190b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49344 << 16));
    // 0x190b10: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x190b10u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190b14: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x190b14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x190b18: 0x2810  mfhi        $a1
    ctx->pc = 0x190b18u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x190b1c: 0x3c033ecc  lui         $v1, 0x3ECC
    ctx->pc = 0x190b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16076 << 16));
    // 0x190b20: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x190b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x190b24: 0x3c04c120  lui         $a0, 0xC120
    ctx->pc = 0x190b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49440 << 16));
    // 0x190b28: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x190b28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x190b2c: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x190b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x190b30: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x190b30u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x190b34: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x190b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x190b38: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x190b38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x190b3c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x190b3cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x190b40: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x190b40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x190b44: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x190b44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x190b48: 0xe6200084  swc1        $f0, 0x84($s1)
    ctx->pc = 0x190b48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 132), bits); }
    // 0x190b4c: 0xae240088  sw          $a0, 0x88($s1)
    ctx->pc = 0x190b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 4));
    // 0x190b50: 0xa6200090  sh          $zero, 0x90($s1)
    ctx->pc = 0x190b50u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 144), (uint16_t)GPR_U32(ctx, 0));
    // 0x190b54: 0xa6200092  sh          $zero, 0x92($s1)
    ctx->pc = 0x190b54u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 146), (uint16_t)GPR_U32(ctx, 0));
    // 0x190b58: 0xa6230094  sh          $v1, 0x94($s1)
    ctx->pc = 0x190b58u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 148), (uint16_t)GPR_U32(ctx, 3));
    // 0x190b5c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x190b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x190b60: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x190b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x190b64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x190b64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190b68: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x190b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x190b6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x190b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190b70: 0x3e00008  jr          $ra
    ctx->pc = 0x190B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190B70u;
        // 0x190b74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190B78u;
    // 0x190b78: 0x0  nop
    ctx->pc = 0x190b78u;
    // NOP
    // 0x190b7c: 0x0  nop
    ctx->pc = 0x190b7cu;
    // NOP
    ctx->pc = 0x190b80u;
}
