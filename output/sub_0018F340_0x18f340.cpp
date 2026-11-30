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

// Function: sub_0018F340
// Address: 0x18f340 - 0x18f620
void sub_0018F340_0x18f340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F340_0x18f340");
#endif

    switch (ctx->pc) {
        case 0x18f364u: goto label_18f364;
        case 0x18f3a0u: goto label_18f3a0;
        case 0x18f414u: goto label_18f414;
        case 0x18f428u: goto label_18f428;
        case 0x18f46cu: goto label_18f46c;
        case 0x18f4c4u: goto label_18f4c4;
        case 0x18f518u: goto label_18f518;
        case 0x18f53cu: goto label_18f53c;
        case 0x18f580u: goto label_18f580;
        case 0x18f5bcu: goto label_18f5bc;
        case 0x18f5e0u: goto label_18f5e0;
        default: break;
    }

    ctx->pc = 0x18f340u;

    // 0x18f340: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18f340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18f344: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18f344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18f348: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18f348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18f34c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18f34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18f350: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18f350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f354: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x18f354u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x18f358: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18f358u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18f35c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18F35Cu;
    SET_GPR_U32(ctx, 31, 0x18F364u);
    ctx->pc = 0x18F360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F35Cu;
    // 0x18f360: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18F35Cu, 0x18F364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F364u;
label_18f364:
    // 0x18f364: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18f364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18f368: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x18f368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18f36c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18f36cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18f370: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x18f370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x18f374: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18f374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f378: 0x1010  mfhi        $v0
    ctx->pc = 0x18f378u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18f37c: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x18f37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x18f380: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18f380u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18f384: 0x0  nop
    ctx->pc = 0x18f384u;
    // NOP
    // 0x18f388: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18f388u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18f38c: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x18f38cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18f390: 0x0  nop
    ctx->pc = 0x18f390u;
    // NOP
    // 0x18f394: 0x0  nop
    ctx->pc = 0x18f394u;
    // NOP
    // 0x18f398: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18F398u;
    SET_GPR_U32(ctx, 31, 0x18F3A0u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18F398u, 0x18F3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F3A0u;
label_18f3a0:
    // 0x18f3a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18f3a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18f3a4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F3A4u;
    {
        const bool branch_taken_0x18f3a4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18F3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3A4u;
        // 0x18f3a8: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f3a4) {
            ctx->pc = 0x18F3B8u;
            goto label_18f3b8;
        }
    }
    ctx->pc = 0x18F3ACu;
    // 0x18f3ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18F3ACu;
    {
        const bool branch_taken_0x18f3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3ACu;
        // 0x18f3b0: 0x21840  sll         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f3ac) {
            ctx->pc = 0x18F3BCu;
            goto label_18f3bc;
        }
    }
    ctx->pc = 0x18F3B4u;
    // 0x18f3b4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x18f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_18f3b8:
    // 0x18f3b8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x18f3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_18f3bc:
    // 0x18f3bc: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18f3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18f3c0: 0x27828220  addiu       $v0, $gp, -0x7DE0
    ctx->pc = 0x18f3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935072));
    // 0x18f3c4: 0x24a50450  addiu       $a1, $a1, 0x450
    ctx->pc = 0x18f3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    // 0x18f3c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18f3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18f3cc: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x18f3ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x18f3d0: 0x84500000  lh          $s0, 0x0($v0)
    ctx->pc = 0x18f3d0u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18f3d4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x18f3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x18f3d8: 0x78a70000  lq          $a3, 0x0($a1)
    ctx->pc = 0x18f3d8u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x260450u));
    // 0x18f3dc: 0x24c60460  addiu       $a2, $a2, 0x460
    ctx->pc = 0x18f3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1120));
    // 0x18f3e0: 0x24630470  addiu       $v1, $v1, 0x470
    ctx->pc = 0x18f3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1136));
    // 0x18f3e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18f3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f3e8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x18f3e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x18f3ec: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18f3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18f3f0: 0x7e270000  sq          $a3, 0x0($s1)
    ctx->pc = 0x18f3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 7));
    // 0x18f3f4: 0x24420480  addiu       $v0, $v0, 0x480
    ctx->pc = 0x18f3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1152));
    // 0x18f3f8: 0x78c60000  lq          $a2, 0x0($a2)
    ctx->pc = 0x18f3f8u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x260460u));
    // 0x18f3fc: 0x7e260010  sq          $a2, 0x10($s1)
    ctx->pc = 0x18f3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 6));
    // 0x18f400: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x18f400u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x260470u));
    // 0x18f404: 0x7e230020  sq          $v1, 0x20($s1)
    ctx->pc = 0x18f404u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 3));
    // 0x18f408: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18f408u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260480u));
    // 0x18f40c: 0xc064308  jal         func_190C20
    ctx->pc = 0x18F40Cu;
    SET_GPR_U32(ctx, 31, 0x18F414u);
    ctx->pc = 0x18F410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F40Cu;
    // 0x18f410: 0x7e220030  sq          $v0, 0x30($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C20u, 0x18F40Cu, 0x18F414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F414u;
label_18f414:
    // 0x18f414: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18f414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18f418: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18f418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f41c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x18f41cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x18f420: 0xc064318  jal         func_190C60
    ctx->pc = 0x18F420u;
    SET_GPR_U32(ctx, 31, 0x18F428u);
    ctx->pc = 0x18F424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F420u;
    // 0x18f424: 0x24a50450  addiu       $a1, $a1, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C60u, 0x18F420u, 0x18F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F428u;
label_18f428:
    // 0x18f428: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18f428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18f42c: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x18f42cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x18f430: 0x24420490  addiu       $v0, $v0, 0x490
    ctx->pc = 0x18f430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1168));
    // 0x18f434: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x18f434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x18f438: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x18f438u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x260490u));
    // 0x18f43c: 0x248404a0  addiu       $a0, $a0, 0x4A0
    ctx->pc = 0x18f43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1184));
    // 0x18f440: 0x246304b0  addiu       $v1, $v1, 0x4B0
    ctx->pc = 0x18f440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1200));
    // 0x18f444: 0x7e250040  sq          $a1, 0x40($s1)
    ctx->pc = 0x18f444u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 5));
    // 0x18f448: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18f448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18f44c: 0x78840000  lq          $a0, 0x0($a0)
    ctx->pc = 0x18f44cu;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x2604A0u));
    // 0x18f450: 0x244204c0  addiu       $v0, $v0, 0x4C0
    ctx->pc = 0x18f450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1216));
    // 0x18f454: 0x7e240050  sq          $a0, 0x50($s1)
    ctx->pc = 0x18f454u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), GPR_VEC(ctx, 4));
    // 0x18f458: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x18f458u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2604B0u));
    // 0x18f45c: 0x7e230060  sq          $v1, 0x60($s1)
    ctx->pc = 0x18f45cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 96), GPR_VEC(ctx, 3));
    // 0x18f460: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18f460u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2604C0u));
    // 0x18f464: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18F464u;
    SET_GPR_U32(ctx, 31, 0x18F46Cu);
    ctx->pc = 0x18F468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F464u;
    // 0x18f468: 0x7e220070  sq          $v0, 0x70($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 112), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18F464u, 0x18F46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F46Cu;
label_18f46c:
    // 0x18f46c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18f46cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18f470: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x18f470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18f474: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x18f474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x18f478: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18f478u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18f47c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x18f47cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f480: 0x0  nop
    ctx->pc = 0x18f480u;
    // NOP
    // 0x18f484: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18f484u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18f488: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x18f488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x18f48c: 0x3c033d4c  lui         $v1, 0x3D4C
    ctx->pc = 0x18f48cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15692 << 16));
    // 0x18f490: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x18f490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18f494: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x18f494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x18f498: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x18f498u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18f49c: 0x1010  mfhi        $v0
    ctx->pc = 0x18f49cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18f4a0: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x18f4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x18f4a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18f4a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18f4a8: 0x0  nop
    ctx->pc = 0x18f4a8u;
    // NOP
    // 0x18f4ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18f4acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18f4b0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x18f4b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x18f4b4: 0x46011840  add.s       $f1, $f3, $f1
    ctx->pc = 0x18f4b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x18f4b8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18f4b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18f4bc: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18F4BCu;
    SET_GPR_U32(ctx, 31, 0x18F4C4u);
    ctx->pc = 0x18F4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F4BCu;
    // 0x18f4c0: 0xe6200090  swc1        $f0, 0x90($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18F4BCu, 0x18F4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F4C4u;
label_18f4c4:
    // 0x18f4c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18f4c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18f4c8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x18f4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18f4cc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x18f4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x18f4d0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18f4d0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18f4d4: 0x3c03c110  lui         $v1, 0xC110
    ctx->pc = 0x18f4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49424 << 16));
    // 0x18f4d8: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x18f4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x18f4dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18f4dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f4e0: 0x3444cccd  ori         $a0, $v0, 0xCCCD
    ctx->pc = 0x18f4e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18f4e4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x18f4e4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18f4e8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x18f4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x18f4ec: 0x1810  mfhi        $v1
    ctx->pc = 0x18f4ecu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x18f4f0: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x18f4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x18f4f4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x18f4f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18f4f8: 0x0  nop
    ctx->pc = 0x18f4f8u;
    // NOP
    // 0x18f4fc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18f4fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18f500: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18f500u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18f504: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18f504u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18f508: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x18f508u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x18f50c: 0xe6200094  swc1        $f0, 0x94($s1)
    ctx->pc = 0x18f50cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 148), bits); }
    // 0x18f510: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18F510u;
    SET_GPR_U32(ctx, 31, 0x18F518u);
    ctx->pc = 0x18F514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F510u;
    // 0x18f514: 0xae220098  sw          $v0, 0x98($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18F510u, 0x18F518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F518u;
label_18f518:
    // 0x18f518: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x18f518u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f51c: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x18f51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x18f520: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18f520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18f524: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x18f524u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18f528: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18f528u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f52c: 0x0  nop
    ctx->pc = 0x18f52cu;
    // NOP
    // 0x18f530: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18f530u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18f534: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18F534u;
    SET_GPR_U32(ctx, 31, 0x18F53Cu);
    ctx->pc = 0x18F538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F534u;
    // 0x18f538: 0xe62000a0  swc1        $f0, 0xA0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18F534u, 0x18F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F53Cu;
label_18f53c:
    // 0x18f53c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18f53cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18f540: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x18f540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18f544: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18f544u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18f548: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x18f548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x18f54c: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x18f54cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18f550: 0x3c02becc  lui         $v0, 0xBECC
    ctx->pc = 0x18f550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48844 << 16));
    // 0x18f554: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18f554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18f558: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18f558u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f55c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18f55cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18f560: 0x1010  mfhi        $v0
    ctx->pc = 0x18f560u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18f564: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18f564u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18f568: 0x0  nop
    ctx->pc = 0x18f568u;
    // NOP
    // 0x18f56c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18f56cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18f570: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18f570u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18f574: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18f574u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18f578: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18F578u;
    SET_GPR_U32(ctx, 31, 0x18F580u);
    ctx->pc = 0x18F57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F578u;
    // 0x18f57c: 0xe62000a4  swc1        $f0, 0xA4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 164), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18F578u, 0x18F580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F580u;
label_18f580:
    // 0x18f580: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18f580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18f584: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x18f584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18f588: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18f588u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18f58c: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x18f58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x18f590: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x18f590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18f594: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18f594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18f598: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18f598u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f59c: 0x1010  mfhi        $v0
    ctx->pc = 0x18f59cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18f5a0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x18f5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18f5a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18f5a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18f5a8: 0x0  nop
    ctx->pc = 0x18f5a8u;
    // NOP
    // 0x18f5ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18f5acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18f5b0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18f5b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18f5b4: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18F5B4u;
    SET_GPR_U32(ctx, 31, 0x18F5BCu);
    ctx->pc = 0x18F5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F5B4u;
    // 0x18f5b8: 0xe62000a8  swc1        $f0, 0xA8($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 168), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18F5B4u, 0x18F5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F5BCu;
label_18f5bc:
    // 0x18f5bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18f5bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18f5c0: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F5C0u;
    {
        const bool branch_taken_0x18f5c0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18F5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F5C0u;
        // 0x18f5c4: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f5c0) {
            ctx->pc = 0x18F5D4u;
            goto label_18f5d4;
        }
    }
    ctx->pc = 0x18F5C8u;
    // 0x18f5c8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18F5C8u;
    {
        const bool branch_taken_0x18f5c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f5c8) {
            ctx->pc = 0x18F5D4u;
            goto label_18f5d4;
        }
    }
    ctx->pc = 0x18F5D0u;
    // 0x18f5d0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x18f5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_18f5d4:
    // 0x18f5d4: 0xa62200b0  sh          $v0, 0xB0($s1)
    ctx->pc = 0x18f5d4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 176), (uint16_t)GPR_U32(ctx, 2));
    // 0x18f5d8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18F5D8u;
    SET_GPR_U32(ctx, 31, 0x18F5E0u);
    ctx->pc = 0x18F5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F5D8u;
    // 0x18f5dc: 0xa62000b2  sh          $zero, 0xB2($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 178), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18F5D8u, 0x18F5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F5E0u;
label_18f5e0:
    // 0x18f5e0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18f5e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18f5e4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x18f5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x18f5e8: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x18f5e8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18f5ec: 0x0  nop
    ctx->pc = 0x18f5ecu;
    // NOP
    // 0x18f5f0: 0x0  nop
    ctx->pc = 0x18f5f0u;
    // NOP
    // 0x18f5f4: 0x1810  mfhi        $v1
    ctx->pc = 0x18f5f4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x18f5f8: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x18f5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x18f5fc: 0xa62300b4  sh          $v1, 0xB4($s1)
    ctx->pc = 0x18f5fcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 180), (uint16_t)GPR_U32(ctx, 3));
    // 0x18f600: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18f600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18f604: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x18f604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18f608: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18f608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18f60c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18f60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18f610: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18f610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18f614: 0x3e00008  jr          $ra
    ctx->pc = 0x18F614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F614u;
        // 0x18f618: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F61Cu;
    // 0x18f61c: 0x0  nop
    ctx->pc = 0x18f61cu;
    // NOP
    ctx->pc = 0x18f620u;
}
