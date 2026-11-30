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

// Function: sub_001D0790
// Address: 0x1d0790 - 0x1d1180
void sub_001D0790_0x1d0790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0790_0x1d0790");
#endif

    switch (ctx->pc) {
        case 0x1d07c0u: goto label_1d07c0;
        case 0x1d07f8u: goto label_1d07f8;
        case 0x1d0818u: goto label_1d0818;
        case 0x1d082cu: goto label_1d082c;
        case 0x1d0840u: goto label_1d0840;
        case 0x1d0848u: goto label_1d0848;
        case 0x1d08a8u: goto label_1d08a8;
        case 0x1d08b4u: goto label_1d08b4;
        case 0x1d0924u: goto label_1d0924;
        case 0x1d0990u: goto label_1d0990;
        case 0x1d0998u: goto label_1d0998;
        case 0x1d09a0u: goto label_1d09a0;
        case 0x1d09b0u: goto label_1d09b0;
        case 0x1d09b8u: goto label_1d09b8;
        case 0x1d09e0u: goto label_1d09e0;
        case 0x1d09f4u: goto label_1d09f4;
        case 0x1d0a0cu: goto label_1d0a0c;
        case 0x1d0a18u: goto label_1d0a18;
        case 0x1d0a38u: goto label_1d0a38;
        case 0x1d0a60u: goto label_1d0a60;
        case 0x1d0a78u: goto label_1d0a78;
        case 0x1d0a84u: goto label_1d0a84;
        case 0x1d0a8cu: goto label_1d0a8c;
        case 0x1d0ab0u: goto label_1d0ab0;
        case 0x1d0ae4u: goto label_1d0ae4;
        case 0x1d0b0cu: goto label_1d0b0c;
        case 0x1d0b4cu: goto label_1d0b4c;
        case 0x1d0b5cu: goto label_1d0b5c;
        case 0x1d0b78u: goto label_1d0b78;
        case 0x1d0b80u: goto label_1d0b80;
        case 0x1d0b90u: goto label_1d0b90;
        case 0x1d0b9cu: goto label_1d0b9c;
        case 0x1d0bc4u: goto label_1d0bc4;
        case 0x1d0bccu: goto label_1d0bcc;
        case 0x1d0bd4u: goto label_1d0bd4;
        case 0x1d0bf8u: goto label_1d0bf8;
        case 0x1d0c0cu: goto label_1d0c0c;
        case 0x1d0c2cu: goto label_1d0c2c;
        case 0x1d0c3cu: goto label_1d0c3c;
        case 0x1d0c64u: goto label_1d0c64;
        case 0x1d0c70u: goto label_1d0c70;
        case 0x1d0cb4u: goto label_1d0cb4;
        case 0x1d0cd4u: goto label_1d0cd4;
        case 0x1d0cdcu: goto label_1d0cdc;
        case 0x1d0cf4u: goto label_1d0cf4;
        case 0x1d0d1cu: goto label_1d0d1c;
        case 0x1d0de8u: goto label_1d0de8;
        case 0x1d0e14u: goto label_1d0e14;
        case 0x1d0e2cu: goto label_1d0e2c;
        case 0x1d0e3cu: goto label_1d0e3c;
        case 0x1d0e44u: goto label_1d0e44;
        case 0x1d0ee8u: goto label_1d0ee8;
        case 0x1d0ef4u: goto label_1d0ef4;
        case 0x1d0f08u: goto label_1d0f08;
        case 0x1d0f20u: goto label_1d0f20;
        case 0x1d0f44u: goto label_1d0f44;
        case 0x1d0f4cu: goto label_1d0f4c;
        case 0x1d0f58u: goto label_1d0f58;
        case 0x1d0f68u: goto label_1d0f68;
        case 0x1d0f7cu: goto label_1d0f7c;
        case 0x1d0fb4u: goto label_1d0fb4;
        case 0x1d0fd4u: goto label_1d0fd4;
        case 0x1d0fe0u: goto label_1d0fe0;
        case 0x1d0ff8u: goto label_1d0ff8;
        case 0x1d1000u: goto label_1d1000;
        case 0x1d1008u: goto label_1d1008;
        case 0x1d1010u: goto label_1d1010;
        case 0x1d101cu: goto label_1d101c;
        case 0x1d1034u: goto label_1d1034;
        case 0x1d1048u: goto label_1d1048;
        case 0x1d107cu: goto label_1d107c;
        case 0x1d109cu: goto label_1d109c;
        case 0x1d10a8u: goto label_1d10a8;
        case 0x1d10b0u: goto label_1d10b0;
        case 0x1d10c8u: goto label_1d10c8;
        case 0x1d10d4u: goto label_1d10d4;
        case 0x1d10e4u: goto label_1d10e4;
        case 0x1d10f0u: goto label_1d10f0;
        case 0x1d10fcu: goto label_1d10fc;
        case 0x1d110cu: goto label_1d110c;
        case 0x1d1138u: goto label_1d1138;
        case 0x1d1148u: goto label_1d1148;
        default: break;
    }

    ctx->pc = 0x1d0790u;

    // 0x1d0790: 0x27bdfd20  addiu       $sp, $sp, -0x2E0
    ctx->pc = 0x1d0790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966560));
    // 0x1d0794: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1d0794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1d0798: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1d0798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1d079c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d079cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d07a0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d07a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d07a4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1d07a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d07a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d07a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d07ac: 0x26a400b0  addiu       $a0, $s5, 0xB0
    ctx->pc = 0x1d07acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 176));
    // 0x1d07b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d07b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d07b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d07b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d07b8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D07B8u;
    SET_GPR_U32(ctx, 31, 0x1D07C0u);
    ctx->pc = 0x1D07BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D07B8u;
    // 0x1d07bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D07B8u, 0x1D07C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D07C0u;
label_1d07c0:
    // 0x1d07c0: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1d07c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1d07c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d07c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d07c8: 0x0  nop
    ctx->pc = 0x1d07c8u;
    // NOP
    // 0x1d07cc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1d07ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d07d0: 0x0  nop
    ctx->pc = 0x1d07d0u;
    // NOP
    // 0x1d07d4: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1D07D4u;
    {
        const bool branch_taken_0x1d07d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d07d4) {
            ctx->pc = 0x1D07F0u;
            goto label_1d07f0;
        }
    }
    ctx->pc = 0x1D07DCu;
    // 0x1d07dc: 0x8ea205d8  lw          $v0, 0x5D8($s5)
    ctx->pc = 0x1d07dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1496)));
    // 0x1d07e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D07E0u;
    {
        const bool branch_taken_0x1d07e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d07e0) {
            ctx->pc = 0x1D07F0u;
            goto label_1d07f0;
        }
    }
    ctx->pc = 0x1D07E8u;
    // 0x1d07e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d07e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d07ec: 0xaea205d8  sw          $v0, 0x5D8($s5)
    ctx->pc = 0x1d07ecu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1496), GPR_U32(ctx, 2));
label_1d07f0:
    // 0x1d07f0: 0xc074ec8  jal         func_1D3B20
    ctx->pc = 0x1D07F0u;
    SET_GPR_U32(ctx, 31, 0x1D07F8u);
    ctx->pc = 0x1D3B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3B20u, 0x1D07F0u, 0x1D07F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D07F8u;
label_1d07f8:
    // 0x1d07f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d07f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d07fc: 0xaea20780  sw          $v0, 0x780($s5)
    ctx->pc = 0x1d07fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1920), GPR_U32(ctx, 2));
    // 0x1d0800: 0x8ea205e4  lw          $v0, 0x5E4($s5)
    ctx->pc = 0x1d0800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1508)));
    // 0x1d0804: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d0804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d0808: 0xaea205e4  sw          $v0, 0x5E4($s5)
    ctx->pc = 0x1d0808u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1508), GPR_U32(ctx, 2));
    // 0x1d080c: 0x8ea505dc  lw          $a1, 0x5DC($s5)
    ctx->pc = 0x1d080cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1500)));
    // 0x1d0810: 0xc073648  jal         func_1CD920
    ctx->pc = 0x1D0810u;
    SET_GPR_U32(ctx, 31, 0x1D0818u);
    ctx->pc = 0x1D0814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0810u;
    // 0x1d0814: 0x8ea40050  lw          $a0, 0x50($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD920u, 0x1D0810u, 0x1D0818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0818u;
label_1d0818:
    // 0x1d0818: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x1D0818u;
    {
        const bool branch_taken_0x1d0818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0818u;
        // 0x1d081c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0818) {
            ctx->pc = 0x1D0998u;
            goto label_1d0998;
        }
    }
    ctx->pc = 0x1D0820u;
    // 0x1d0820: 0x8ea505dc  lw          $a1, 0x5DC($s5)
    ctx->pc = 0x1d0820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1500)));
    // 0x1d0824: 0xc073648  jal         func_1CD920
    ctx->pc = 0x1D0824u;
    SET_GPR_U32(ctx, 31, 0x1D082Cu);
    ctx->pc = 0x1D0828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0824u;
    // 0x1d0828: 0x8ea40050  lw          $a0, 0x50($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD920u, 0x1D0824u, 0x1D082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D082Cu;
label_1d082c:
    // 0x1d082c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d082cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0830: 0x14430052  bne         $v0, $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x1D0830u;
    {
        const bool branch_taken_0x1d0830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d0830) {
            ctx->pc = 0x1D097Cu;
            goto label_1d097c;
        }
    }
    ctx->pc = 0x1D0838u;
    // 0x1d0838: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1D0838u;
    SET_GPR_U32(ctx, 31, 0x1D0840u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1D0838u, 0x1D0840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0840u;
label_1d0840:
    // 0x1d0840: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D0840u;
    SET_GPR_U32(ctx, 31, 0x1D0848u);
    ctx->pc = 0x1D0844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0840u;
    // 0x1d0844: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D0840u, 0x1D0848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0848u;
label_1d0848:
    // 0x1d0848: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1d0848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d084c: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x1d084cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d0850: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x1d0850u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d0854: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d0854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d0858: 0x2442a430  addiu       $v0, $v0, -0x5BD0
    ctx->pc = 0x1d0858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943792));
    // 0x1d085c: 0x26a400b0  addiu       $a0, $s5, 0xB0
    ctx->pc = 0x1d085cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 176));
    // 0x1d0860: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d0860u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d0864: 0x78460000  lq          $a2, 0x0($v0)
    ctx->pc = 0x1d0864u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x26A430u));
    // 0x1d0868: 0x78450010  lq          $a1, 0x10($v0)
    ctx->pc = 0x1d0868u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x26A440u));
    // 0x1d086c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d086cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d0870: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1d0870u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1d0874: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1d0874u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26A450u));
    // 0x1d0878: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1d0878u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26A460u));
    // 0x1d087c: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1d087cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1d0880: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1d0880u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1d0884: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x1d0884u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x1d0888: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x1d0888u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x1d088c: 0x1010  mfhi        $v0
    ctx->pc = 0x1d088cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1d0890: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d0890u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d0894: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1d0894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1d0898: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x1d0898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1d089c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d089cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d08a0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D08A0u;
    SET_GPR_U32(ctx, 31, 0x1D08A8u);
    ctx->pc = 0x1D08A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D08A0u;
    // 0x1d08a4: 0x7ea20070  sq          $v0, 0x70($s5) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 21), 112), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D08A0u, 0x1D08A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D08A8u;
label_1d08a8:
    // 0x1d08a8: 0x3c02c0a0  lui         $v0, 0xC0A0
    ctx->pc = 0x1d08a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49312 << 16));
    // 0x1d08ac: 0xc07524c  jal         func_1D4930
    ctx->pc = 0x1D08ACu;
    SET_GPR_U32(ctx, 31, 0x1D08B4u);
    ctx->pc = 0x1D08B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D08ACu;
    // 0x1d08b0: 0xaea200b4  sw          $v0, 0xB4($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 180), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4930u, 0x1D08ACu, 0x1D08B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D08B4u;
label_1d08b4:
    // 0x1d08b4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1d08b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d08b8: 0x1420002e  bnez        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x1D08B8u;
    {
        const bool branch_taken_0x1d08b8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d08b8) {
            ctx->pc = 0x1D0974u;
            goto label_1d0974;
        }
    }
    ctx->pc = 0x1D08C0u;
    // 0x1d08c0: 0x8ea305dc  lw          $v1, 0x5DC($s5)
    ctx->pc = 0x1d08c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1500)));
    // 0x1d08c4: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x1d08c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d08c8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D08C8u;
    {
        const bool branch_taken_0x1d08c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08C8u;
        // 0x1d08cc: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d08c8) {
            ctx->pc = 0x1D0924u;
            goto label_1d0924;
        }
    }
    ctx->pc = 0x1D08D0u;
    // 0x1d08d0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1d08d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d08d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d08d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d08d8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d08d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d08dc: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x1d08dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x1d08e0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d08e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d08e4: 0xc6a00070  lwc1        $f0, 0x70($s5)
    ctx->pc = 0x1d08e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d08e8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1d08e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d08ec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d08ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d08f0: 0xe6a00070  swc1        $f0, 0x70($s5)
    ctx->pc = 0x1d08f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 112), bits); }
    // 0x1d08f4: 0x8ea305dc  lw          $v1, 0x5DC($s5)
    ctx->pc = 0x1d08f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1500)));
    // 0x1d08f8: 0xc6a00078  lwc1        $f0, 0x78($s5)
    ctx->pc = 0x1d08f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d08fc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1d08fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d0900: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d0900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d0904: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d0904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d0908: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x1d0908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x1d090c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d090cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d0910: 0x0  nop
    ctx->pc = 0x1d0910u;
    // NOP
    // 0x1d0914: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1d0914u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d0918: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d0918u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d091c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1D091Cu;
    {
        const bool branch_taken_0x1d091c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D091Cu;
        // 0x1d0920: 0xe6a00078  swc1        $f0, 0x78($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 120), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d091c) {
            ctx->pc = 0x1D0974u;
            goto label_1d0974;
        }
    }
    ctx->pc = 0x1D0924u;
label_1d0924:
    // 0x1d0924: 0x2404fff6  addiu       $a0, $zero, -0xA
    ctx->pc = 0x1d0924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x1d0928: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d0928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d092c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d092cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d0930: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1d0930u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d0934: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d0934u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d0938: 0xc6a00070  lwc1        $f0, 0x70($s5)
    ctx->pc = 0x1d0938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d093c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1d093cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d0940: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d0940u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d0944: 0xe6a00070  swc1        $f0, 0x70($s5)
    ctx->pc = 0x1d0944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 112), bits); }
    // 0x1d0948: 0x8ea305dc  lw          $v1, 0x5DC($s5)
    ctx->pc = 0x1d0948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1500)));
    // 0x1d094c: 0xc6a00078  lwc1        $f0, 0x78($s5)
    ctx->pc = 0x1d094cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0950: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1d0950u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d0954: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d0954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d0958: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d0958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d095c: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1d095cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d0960: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d0960u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d0964: 0x0  nop
    ctx->pc = 0x1d0964u;
    // NOP
    // 0x1d0968: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1d0968u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d096c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d096cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d0970: 0xe6a00078  swc1        $f0, 0x78($s5)
    ctx->pc = 0x1d0970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 120), bits); }
label_1d0974:
    // 0x1d0974: 0x7aa20070  lq          $v0, 0x70($s5)
    ctx->pc = 0x1d0974u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x1d0978: 0x7ea20080  sq          $v0, 0x80($s5)
    ctx->pc = 0x1d0978u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 128), GPR_VEC(ctx, 2));
label_1d097c:
    // 0x1d097c: 0x8ea40050  lw          $a0, 0x50($s5)
    ctx->pc = 0x1d097cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x1d0980: 0x26a50070  addiu       $a1, $s5, 0x70
    ctx->pc = 0x1d0980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 112));
    // 0x1d0984: 0x8ea705dc  lw          $a3, 0x5DC($s5)
    ctx->pc = 0x1d0984u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1500)));
    // 0x1d0988: 0xc07364c  jal         func_1CD930
    ctx->pc = 0x1D0988u;
    SET_GPR_U32(ctx, 31, 0x1D0990u);
    ctx->pc = 0x1D098Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0988u;
    // 0x1d098c: 0x26a600b0  addiu       $a2, $s5, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD930u, 0x1D0988u, 0x1D0990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0990u;
label_1d0990:
    // 0x1d0990: 0x100001f0  b           . + 4 + (0x1F0 << 2)
    ctx->pc = 0x1D0990u;
    {
        const bool branch_taken_0x1d0990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0990u;
        // 0x1d0994: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0990) {
            ctx->pc = 0x1D1154u;
            goto label_1d1154;
        }
    }
    ctx->pc = 0x1D0998u;
label_1d0998:
    // 0x1d0998: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D0998u;
    SET_GPR_U32(ctx, 31, 0x1D09A0u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D0998u, 0x1D09A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D09A0u;
label_1d09a0:
    // 0x1d09a0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d09a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d09a4: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x1D09A4u;
    {
        const bool branch_taken_0x1d09a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d09a4) {
            ctx->pc = 0x1D0A6Cu;
            goto label_1d0a6c;
        }
    }
    ctx->pc = 0x1D09ACu;
    // 0x1d09ac: 0x26a600d0  addiu       $a2, $s5, 0xD0
    ctx->pc = 0x1d09acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 208));
label_1d09b0:
    // 0x1d09b0: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1d09b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d09b4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1d09b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1d09b8:
    // 0x1d09b8: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1d09b8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d09bc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1d09bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1d09c0: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1d09c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1d09c4: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1d09c4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1d09c8: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1d09c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1d09cc: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1d09ccu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1d09d0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D09D0u;
    {
        const bool branch_taken_0x1d09d0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1D09D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09D0u;
        // 0x1d09d4: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d09d0) {
            ctx->pc = 0x1D09B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d09b8;
        }
    }
    ctx->pc = 0x1D09D8u;
    // 0x1d09d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d09d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d09dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d09dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d09e0:
    // 0x1d09e0: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x1d09e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1d09e4: 0x244400d0  addiu       $a0, $v0, 0xD0
    ctx->pc = 0x1d09e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x1d09e8: 0x26a60070  addiu       $a2, $s5, 0x70
    ctx->pc = 0x1d09e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 112));
    // 0x1d09ec: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D09ECu;
    SET_GPR_U32(ctx, 31, 0x1D09F4u);
    ctx->pc = 0x1D09F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D09ECu;
    // 0x1d09f0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D09ECu, 0x1D09F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D09F4u;
label_1d09f4:
    // 0x1d09f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d09f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d09f8: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x1d09f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d09fc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D09FCu;
    {
        const bool branch_taken_0x1d09fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09FCu;
        // 0x1d0a00: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d09fc) {
            ctx->pc = 0x1D09E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d09e0;
        }
    }
    ctx->pc = 0x1D0A04u;
    // 0x1d0a04: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1D0A04u;
    SET_GPR_U32(ctx, 31, 0x1D0A0Cu);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1D0A04u, 0x1D0A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0A0Cu;
label_1d0a0c:
    // 0x1d0a0c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1d0a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d0a10: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1D0A10u;
    SET_GPR_U32(ctx, 31, 0x1D0A18u);
    ctx->pc = 0x1D0A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0A10u;
    // 0x1d0a14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1D0A10u, 0x1D0A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0A18u;
label_1d0a18:
    // 0x1d0a18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d0a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0a1c: 0x2031804  sllv        $v1, $v1, $s0
    ctx->pc = 0x1d0a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x1d0a20: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1d0a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1d0a24: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0A24u;
    {
        const bool branch_taken_0x1d0a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0a24) {
            ctx->pc = 0x1D0A38u;
            goto label_1d0a38;
        }
    }
    ctx->pc = 0x1D0A2Cu;
    // 0x1d0a2c: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1d0a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1d0a30: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D0A30u;
    {
        const bool branch_taken_0x1d0a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A30u;
        // 0x1d0a34: 0xa0400778  sb          $zero, 0x778($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1912), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0a30) {
            ctx->pc = 0x1D0A58u;
            goto label_1d0a58;
        }
    }
    ctx->pc = 0x1D0A38u;
label_1d0a38:
    // 0x1d0a38: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1d0a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1d0a3c: 0x24430778  addiu       $v1, $v0, 0x778
    ctx->pc = 0x1d0a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1912));
    // 0x1d0a40: 0x90420778  lbu         $v0, 0x778($v0)
    ctx->pc = 0x1d0a40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1912)));
    // 0x1d0a44: 0x284102d1  slti        $at, $v0, 0x2D1
    ctx->pc = 0x1d0a44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)721) ? 1 : 0);
    // 0x1d0a48: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0A48u;
    {
        const bool branch_taken_0x1d0a48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0a48) {
            ctx->pc = 0x1D0A58u;
            goto label_1d0a58;
        }
    }
    ctx->pc = 0x1D0A50u;
    // 0x1d0a50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d0a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d0a54: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1d0a54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_1d0a58:
    // 0x1d0a58: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D0A58u;
    SET_GPR_U32(ctx, 31, 0x1D0A60u);
    ctx->pc = 0x1D0A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0A58u;
    // 0x1d0a5c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D0A58u, 0x1D0A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0A60u;
label_1d0a60:
    // 0x1d0a60: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d0a60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d0a64: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1D0A64u;
    {
        const bool branch_taken_0x1d0a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A64u;
        // 0x1d0a68: 0x26a600d0  addiu       $a2, $s5, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0a64) {
            ctx->pc = 0x1D09B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d09b0;
        }
    }
    ctx->pc = 0x1D0A6Cu;
label_1d0a6c:
    // 0x1d0a6c: 0x0  nop
    ctx->pc = 0x1d0a6cu;
    // NOP
    // 0x1d0a70: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D0A70u;
    SET_GPR_U32(ctx, 31, 0x1D0A78u);
    ctx->pc = 0x1D0A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0A70u;
    // 0x1d0a74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D0A70u, 0x1D0A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0A78u;
label_1d0a78:
    // 0x1d0a78: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d0a78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d0a7c: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D0A7Cu;
    {
        const bool branch_taken_0x1d0a7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A7Cu;
        // 0x1d0a80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0a7c) {
            ctx->pc = 0x1D0AF0u;
            goto label_1d0af0;
        }
    }
    ctx->pc = 0x1D0A84u;
label_1d0a84:
    // 0x1d0a84: 0xc04e904  jal         func_13A410
    ctx->pc = 0x1D0A84u;
    SET_GPR_U32(ctx, 31, 0x1D0A8Cu);
    ctx->pc = 0x1D0A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0A84u;
    // 0x1d0a88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A410u, 0x1D0A84u, 0x1D0A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0A8Cu;
label_1d0a8c:
    // 0x1d0a8c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D0A8Cu;
    {
        const bool branch_taken_0x1d0a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0a8c) {
            ctx->pc = 0x1D0AB0u;
            goto label_1d0ab0;
        }
    }
    ctx->pc = 0x1D0A94u;
    // 0x1d0a94: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1d0a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1d0a98: 0x244305e8  addiu       $v1, $v0, 0x5E8
    ctx->pc = 0x1d0a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1512));
    // 0x1d0a9c: 0x8c4205e8  lw          $v0, 0x5E8($v0)
    ctx->pc = 0x1d0a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1512)));
    // 0x1d0aa0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D0AA0u;
    {
        const bool branch_taken_0x1d0aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AA0u;
        // 0x1d0aa4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0aa0) {
            ctx->pc = 0x1D0AB8u;
            goto label_1d0ab8;
        }
    }
    ctx->pc = 0x1D0AA8u;
    // 0x1d0aa8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0AA8u;
    {
        const bool branch_taken_0x1d0aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AA8u;
        // 0x1d0aac: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0aa8) {
            ctx->pc = 0x1D0AB8u;
            goto label_1d0ab8;
        }
    }
    ctx->pc = 0x1D0AB0u;
label_1d0ab0:
    // 0x1d0ab0: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1d0ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1d0ab4: 0xac4005e8  sw          $zero, 0x5E8($v0)
    ctx->pc = 0x1d0ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1512), GPR_U32(ctx, 0));
label_1d0ab8:
    // 0x1d0ab8: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1d0ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1d0abc: 0x244305e8  addiu       $v1, $v0, 0x5E8
    ctx->pc = 0x1d0abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1512));
    // 0x1d0ac0: 0x8c4205e8  lw          $v0, 0x5E8($v0)
    ctx->pc = 0x1d0ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1512)));
    // 0x1d0ac4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1d0ac4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d0ac8: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0AC8u;
    {
        const bool branch_taken_0x1d0ac8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0ac8) {
            ctx->pc = 0x1D0AD8u;
            goto label_1d0ad8;
        }
    }
    ctx->pc = 0x1D0AD0u;
    // 0x1d0ad0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d0ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d0ad4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1d0ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1d0ad8:
    // 0x1d0ad8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1d0ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1d0adc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D0ADCu;
    SET_GPR_U32(ctx, 31, 0x1D0AE4u);
    ctx->pc = 0x1D0AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0ADCu;
    // 0x1d0ae0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D0ADCu, 0x1D0AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0AE4u;
label_1d0ae4:
    // 0x1d0ae4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1d0ae4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d0ae8: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1D0AE8u;
    {
        const bool branch_taken_0x1d0ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0ae8) {
            ctx->pc = 0x1D0A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0a84;
        }
    }
    ctx->pc = 0x1D0AF0u;
label_1d0af0:
    // 0x1d0af0: 0x8ea205d8  lw          $v0, 0x5D8($s5)
    ctx->pc = 0x1d0af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1496)));
    // 0x1d0af4: 0x28410801  slti        $at, $v0, 0x801
    ctx->pc = 0x1d0af4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x1d0af8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0AF8u;
    {
        const bool branch_taken_0x1d0af8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0af8) {
            ctx->pc = 0x1D0B0Cu;
            goto label_1d0b0c;
        }
    }
    ctx->pc = 0x1D0B00u;
    // 0x1d0b00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d0b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d0b04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D0B04u;
    {
        const bool branch_taken_0x1d0b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B04u;
        // 0x1d0b08: 0xaea205d8  sw          $v0, 0x5D8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 1496), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0b04) {
            ctx->pc = 0x1D0B1Cu;
            goto label_1d0b1c;
        }
    }
    ctx->pc = 0x1D0B0Cu;
label_1d0b0c:
    // 0x1d0b0c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0B0Cu;
    {
        const bool branch_taken_0x1d0b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0b0c) {
            ctx->pc = 0x1D0B1Cu;
            goto label_1d0b1c;
        }
    }
    ctx->pc = 0x1D0B14u;
    // 0x1d0b14: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1d0b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x1d0b18: 0xaea205d8  sw          $v0, 0x5D8($s5)
    ctx->pc = 0x1d0b18u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1496), GPR_U32(ctx, 2));
label_1d0b1c:
    // 0x1d0b1c: 0x8ea205d8  lw          $v0, 0x5D8($s5)
    ctx->pc = 0x1d0b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1496)));
    // 0x1d0b20: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D0B20u;
    {
        const bool branch_taken_0x1d0b20 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1d0b20) {
            ctx->pc = 0x1D0B2Cu;
            goto label_1d0b2c;
        }
    }
    ctx->pc = 0x1D0B28u;
    // 0x1d0b28: 0xaea005d8  sw          $zero, 0x5D8($s5)
    ctx->pc = 0x1d0b28u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1496), GPR_U32(ctx, 0));
label_1d0b2c:
    // 0x1d0b2c: 0x8ea205d8  lw          $v0, 0x5D8($s5)
    ctx->pc = 0x1d0b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1496)));
    // 0x1d0b30: 0x28410c01  slti        $at, $v0, 0xC01
    ctx->pc = 0x1d0b30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3073) ? 1 : 0);
    // 0x1d0b34: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0B34u;
    {
        const bool branch_taken_0x1d0b34 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B34u;
        // 0x1d0b38: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0b34) {
            ctx->pc = 0x1D0B44u;
            goto label_1d0b44;
        }
    }
    ctx->pc = 0x1D0B3Cu;
    // 0x1d0b3c: 0x24020c00  addiu       $v0, $zero, 0xC00
    ctx->pc = 0x1d0b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x1d0b40: 0xaea205d8  sw          $v0, 0x5D8($s5)
    ctx->pc = 0x1d0b40u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1496), GPR_U32(ctx, 2));
label_1d0b44:
    // 0x1d0b44: 0xc06ee54  jal         func_1BB950
    ctx->pc = 0x1D0B44u;
    SET_GPR_U32(ctx, 31, 0x1D0B4Cu);
    ctx->pc = 0x1D0B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0B44u;
    // 0x1d0b48: 0x27a502dc  addiu       $a1, $sp, 0x2DC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 732));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB950u, 0x1D0B44u, 0x1D0B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B4Cu;
label_1d0b4c:
    // 0x1d0b4c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D0B4Cu;
    {
        const bool branch_taken_0x1d0b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B4Cu;
        // 0x1d0b50: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0b4c) {
            ctx->pc = 0x1D0BF0u;
            goto label_1d0bf0;
        }
    }
    ctx->pc = 0x1D0B54u;
    // 0x1d0b54: 0xc04e000  jal         func_138000
    ctx->pc = 0x1D0B54u;
    SET_GPR_U32(ctx, 31, 0x1D0B5Cu);
    ctx->pc = 0x1D0B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0B54u;
    // 0x1d0b58: 0x8fa402dc  lw          $a0, 0x2DC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 732)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1D0B54u, 0x1D0B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B5Cu;
label_1d0b5c:
    // 0x1d0b5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0b60: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d0b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d0b64: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x1d0b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x1d0b68: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1d0b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1d0b6c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d0b6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d0b70: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D0B70u;
    SET_GPR_U32(ctx, 31, 0x1D0B78u);
    ctx->pc = 0x1D0B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0B70u;
    // 0x1d0b74: 0x26a500b0  addiu       $a1, $s5, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D0B70u, 0x1D0B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B78u;
label_1d0b78:
    // 0x1d0b78: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D0B78u;
    SET_GPR_U32(ctx, 31, 0x1D0B80u);
    ctx->pc = 0x1D0B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0B78u;
    // 0x1d0b7c: 0x8fa402dc  lw          $a0, 0x2DC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 732)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D0B78u, 0x1D0B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B80u;
label_1d0b80:
    // 0x1d0b80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d0b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0b84: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1d0b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1d0b88: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D0B88u;
    SET_GPR_U32(ctx, 31, 0x1D0B90u);
    ctx->pc = 0x1D0B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0B88u;
    // 0x1d0b8c: 0x26a50070  addiu       $a1, $s5, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D0B88u, 0x1D0B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B90u;
label_1d0b90:
    // 0x1d0b90: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d0b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d0b94: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1D0B94u;
    SET_GPR_U32(ctx, 31, 0x1D0B9Cu);
    ctx->pc = 0x1D0B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0B94u;
    // 0x1d0b98: 0x27a50150  addiu       $a1, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1D0B94u, 0x1D0B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B9Cu;
label_1d0b9c:
    // 0x1d0b9c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d0b9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d0ba0: 0x0  nop
    ctx->pc = 0x1d0ba0u;
    // NOP
    // 0x1d0ba4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d0ba4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0ba8: 0x0  nop
    ctx->pc = 0x1d0ba8u;
    // NOP
    // 0x1d0bac: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D0BACu;
    {
        const bool branch_taken_0x1d0bac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D0BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0BACu;
        // 0x1d0bb0: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0bac) {
            ctx->pc = 0x1D0BC4u;
            goto label_1d0bc4;
        }
    }
    ctx->pc = 0x1D0BB4u;
    // 0x1d0bb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d0bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0bb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d0bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0bbc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D0BBCu;
    SET_GPR_U32(ctx, 31, 0x1D0BC4u);
    ctx->pc = 0x1D0BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0BBCu;
    // 0x1d0bc0: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D0BBCu, 0x1D0BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0BC4u;
label_1d0bc4:
    // 0x1d0bc4: 0xc07470c  jal         func_1D1C30
    ctx->pc = 0x1D0BC4u;
    SET_GPR_U32(ctx, 31, 0x1D0BCCu);
    ctx->pc = 0x1D0BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0BC4u;
    // 0x1d0bc8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1C30u, 0x1D0BC4u, 0x1D0BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0BCCu;
label_1d0bcc:
    // 0x1d0bcc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D0BCCu;
    SET_GPR_U32(ctx, 31, 0x1D0BD4u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D0BCCu, 0x1D0BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0BD4u;
label_1d0bd4:
    // 0x1d0bd4: 0x8fa302dc  lw          $v1, 0x2DC($sp)
    ctx->pc = 0x1d0bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 732)));
    // 0x1d0bd8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1d0bd8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d0bdc: 0x0  nop
    ctx->pc = 0x1d0bdcu;
    // NOP
    // 0x1d0be0: 0x0  nop
    ctx->pc = 0x1d0be0u;
    // NOP
    // 0x1d0be4: 0x1010  mfhi        $v0
    ctx->pc = 0x1d0be4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1d0be8: 0xaea205e0  sw          $v0, 0x5E0($s5)
    ctx->pc = 0x1d0be8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1504), GPR_U32(ctx, 2));
    // 0x1d0bec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1d0becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1d0bf0:
    // 0x1d0bf0: 0xc074460  jal         func_1D1180
    ctx->pc = 0x1D0BF0u;
    SET_GPR_U32(ctx, 31, 0x1D0BF8u);
    ctx->pc = 0x1D1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1180u, 0x1D0BF0u, 0x1D0BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0BF8u;
label_1d0bf8:
    // 0x1d0bf8: 0x8ea40050  lw          $a0, 0x50($s5)
    ctx->pc = 0x1d0bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x1d0bfc: 0x26a50070  addiu       $a1, $s5, 0x70
    ctx->pc = 0x1d0bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 112));
    // 0x1d0c00: 0x8ea705dc  lw          $a3, 0x5DC($s5)
    ctx->pc = 0x1d0c00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1500)));
    // 0x1d0c04: 0xc07364c  jal         func_1CD930
    ctx->pc = 0x1D0C04u;
    SET_GPR_U32(ctx, 31, 0x1D0C0Cu);
    ctx->pc = 0x1D0C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0C04u;
    // 0x1d0c08: 0x26a600b0  addiu       $a2, $s5, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD930u, 0x1D0C04u, 0x1D0C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0C0Cu;
label_1d0c0c:
    // 0x1d0c0c: 0x8ea405dc  lw          $a0, 0x5DC($s5)
    ctx->pc = 0x1d0c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1500)));
    // 0x1d0c10: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1d0c10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1d0c14: 0x26a50070  addiu       $a1, $s5, 0x70
    ctx->pc = 0x1d0c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 112));
    // 0x1d0c18: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x1d0c18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d0c1c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1d0c1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0c20: 0x24090060  addiu       $t1, $zero, 0x60
    ctx->pc = 0x1d0c20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1d0c24: 0xc05e258  jal         func_178960
    ctx->pc = 0x1D0C24u;
    SET_GPR_U32(ctx, 31, 0x1D0C2Cu);
    ctx->pc = 0x1D0C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0C24u;
    // 0x1d0c28: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178960u, 0x1D0C24u, 0x1D0C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0C2Cu;
label_1d0c2c:
    // 0x1d0c2c: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1d0c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1d0c30: 0x27a501d0  addiu       $a1, $sp, 0x1D0
    ctx->pc = 0x1d0c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1d0c34: 0x24c6a470  addiu       $a2, $a2, -0x5B90
    ctx->pc = 0x1d0c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943856));
    // 0x1d0c38: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1d0c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1d0c3c:
    // 0x1d0c3c: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1d0c3cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d0c40: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1d0c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1d0c44: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1d0c44u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1d0c48: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1d0c48u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1d0c4c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1d0c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1d0c50: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1d0c50u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1d0c54: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D0C54u;
    {
        const bool branch_taken_0x1d0c54 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1D0C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0C54u;
        // 0x1d0c58: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0c54) {
            ctx->pc = 0x1D0C3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0c3c;
        }
    }
    ctx->pc = 0x1D0C5Cu;
    // 0x1d0c5c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D0C5Cu;
    SET_GPR_U32(ctx, 31, 0x1D0C64u);
    ctx->pc = 0x1D0C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0C5Cu;
    // 0x1d0c60: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D0C5Cu, 0x1D0C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0C64u;
label_1d0c64:
    // 0x1d0c64: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d0c64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d0c68: 0x1020012b  beqz        $at, . + 4 + (0x12B << 2)
    ctx->pc = 0x1D0C68u;
    {
        const bool branch_taken_0x1d0c68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0C68u;
        // 0x1d0c6c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0c68) {
            ctx->pc = 0x1D1118u;
            goto label_1d1118;
        }
    }
    ctx->pc = 0x1D0C70u;
label_1d0c70:
    // 0x1d0c70: 0x3c02c57f  lui         $v0, 0xC57F
    ctx->pc = 0x1d0c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50559 << 16));
    // 0x1d0c74: 0x2b62021  addu        $a0, $s5, $s6
    ctx->pc = 0x1d0c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x1d0c78: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x1d0c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1d0c7c: 0x788604d0  lq          $a2, 0x4D0($a0)
    ctx->pc = 0x1d0c7cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 4), 1232)));
    // 0x1d0c80: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d0c80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d0c84: 0x788504e0  lq          $a1, 0x4E0($a0)
    ctx->pc = 0x1d0c84u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 4), 1248)));
    // 0x1d0c88: 0x788304f0  lq          $v1, 0x4F0($a0)
    ctx->pc = 0x1d0c88u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 1264)));
    // 0x1d0c8c: 0x27a70170  addiu       $a3, $sp, 0x170
    ctx->pc = 0x1d0c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1d0c90: 0x78820500  lq          $v0, 0x500($a0)
    ctx->pc = 0x1d0c90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 1280)));
    // 0x1d0c94: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d0c94u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d0c98: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1d0c98u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1d0c9c: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1d0c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1d0ca0: 0x27a401b0  addiu       $a0, $sp, 0x1B0
    ctx->pc = 0x1d0ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1d0ca4: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1d0ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1d0ca8: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x1d0ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x1d0cac: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D0CACu;
    SET_GPR_U32(ctx, 31, 0x1D0CB4u);
    ctx->pc = 0x1D0CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0CACu;
    // 0x1d0cb0: 0x7ce20030  sq          $v0, 0x30($a3) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D0CACu, 0x1D0CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0CB4u;
label_1d0cb4:
    // 0x1d0cb4: 0x3c02457f  lui         $v0, 0x457F
    ctx->pc = 0x1d0cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17791 << 16));
    // 0x1d0cb8: 0x27a401c0  addiu       $a0, $sp, 0x1C0
    ctx->pc = 0x1d0cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1d0cbc: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x1d0cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1d0cc0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d0cc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d0cc4: 0x0  nop
    ctx->pc = 0x1d0cc4u;
    // NOP
    // 0x1d0cc8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d0cc8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d0ccc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D0CCCu;
    SET_GPR_U32(ctx, 31, 0x1D0CD4u);
    ctx->pc = 0x1D0CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0CCCu;
    // 0x1d0cd0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D0CCCu, 0x1D0CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0CD4u;
label_1d0cd4:
    // 0x1d0cd4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d0cd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0cd8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d0cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0cdc:
    // 0x1d0cdc: 0x0  nop
    ctx->pc = 0x1d0cdcu;
    // NOP
    // 0x1d0ce0: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x1d0ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1d0ce4: 0x24440250  addiu       $a0, $v0, 0x250
    ctx->pc = 0x1d0ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 592));
    // 0x1d0ce8: 0x244501d0  addiu       $a1, $v0, 0x1D0
    ctx->pc = 0x1d0ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 464));
    // 0x1d0cec: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D0CECu;
    SET_GPR_U32(ctx, 31, 0x1D0CF4u);
    ctx->pc = 0x1D0CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0CECu;
    // 0x1d0cf0: 0x27a60170  addiu       $a2, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D0CECu, 0x1D0CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0CF4u;
label_1d0cf4:
    // 0x1d0cf4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d0cf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d0cf8: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x1d0cf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d0cfc: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D0CFCu;
    {
        const bool branch_taken_0x1d0cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0CFCu;
        // 0x1d0d00: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0cfc) {
            ctx->pc = 0x1D0CDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0cdc;
        }
    }
    ctx->pc = 0x1D0D04u;
    // 0x1d0d04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0d08: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d0d08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0d0c: 0x27b001b4  addiu       $s0, $sp, 0x1B4
    ctx->pc = 0x1d0d0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    // 0x1d0d10: 0x27b101b8  addiu       $s1, $sp, 0x1B8
    ctx->pc = 0x1d0d10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    // 0x1d0d14: 0x27b201c4  addiu       $s2, $sp, 0x1C4
    ctx->pc = 0x1d0d14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 452));
    // 0x1d0d18: 0x27b301c8  addiu       $s3, $sp, 0x1C8
    ctx->pc = 0x1d0d18u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 456));
label_1d0d1c:
    // 0x1d0d1c: 0x0  nop
    ctx->pc = 0x1d0d1cu;
    // NOP
    // 0x1d0d20: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1d0d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1d0d24: 0x24420250  addiu       $v0, $v0, 0x250
    ctx->pc = 0x1d0d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 592));
    // 0x1d0d28: 0xc7a001b0  lwc1        $f0, 0x1B0($sp)
    ctx->pc = 0x1d0d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0d2c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1d0d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0d30: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d0d30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0d34: 0x0  nop
    ctx->pc = 0x1d0d34u;
    // NOP
    // 0x1d0d38: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D0D38u;
    {
        const bool branch_taken_0x1d0d38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0d38) {
            ctx->pc = 0x1D0D44u;
            goto label_1d0d44;
        }
    }
    ctx->pc = 0x1D0D40u;
    // 0x1d0d40: 0xe7a101b0  swc1        $f1, 0x1B0($sp)
    ctx->pc = 0x1d0d40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
label_1d0d44:
    // 0x1d0d44: 0x0  nop
    ctx->pc = 0x1d0d44u;
    // NOP
    // 0x1d0d48: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x1d0d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d0d4c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1d0d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0d50: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1d0d50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0d54: 0x0  nop
    ctx->pc = 0x1d0d54u;
    // NOP
    // 0x1d0d58: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D0D58u;
    {
        const bool branch_taken_0x1d0d58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0d58) {
            ctx->pc = 0x1D0D64u;
            goto label_1d0d64;
        }
    }
    ctx->pc = 0x1D0D60u;
    // 0x1d0d60: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x1d0d60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_1d0d64:
    // 0x1d0d64: 0x0  nop
    ctx->pc = 0x1d0d64u;
    // NOP
    // 0x1d0d68: 0xc4430008  lwc1        $f3, 0x8($v0)
    ctx->pc = 0x1d0d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d0d6c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1d0d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0d70: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x1d0d70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0d74: 0x0  nop
    ctx->pc = 0x1d0d74u;
    // NOP
    // 0x1d0d78: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D0D78u;
    {
        const bool branch_taken_0x1d0d78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0d78) {
            ctx->pc = 0x1D0D84u;
            goto label_1d0d84;
        }
    }
    ctx->pc = 0x1D0D80u;
    // 0x1d0d80: 0xe6230000  swc1        $f3, 0x0($s1)
    ctx->pc = 0x1d0d80u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_1d0d84:
    // 0x1d0d84: 0x0  nop
    ctx->pc = 0x1d0d84u;
    // NOP
    // 0x1d0d88: 0xc7a001c0  lwc1        $f0, 0x1C0($sp)
    ctx->pc = 0x1d0d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0d8c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d0d8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0d90: 0x0  nop
    ctx->pc = 0x1d0d90u;
    // NOP
    // 0x1d0d94: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D0D94u;
    {
        const bool branch_taken_0x1d0d94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0d94) {
            ctx->pc = 0x1D0DA0u;
            goto label_1d0da0;
        }
    }
    ctx->pc = 0x1D0D9Cu;
    // 0x1d0d9c: 0xe7a101c0  swc1        $f1, 0x1C0($sp)
    ctx->pc = 0x1d0d9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
label_1d0da0:
    // 0x1d0da0: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1d0da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0da4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1d0da4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0da8: 0x0  nop
    ctx->pc = 0x1d0da8u;
    // NOP
    // 0x1d0dac: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D0DACu;
    {
        const bool branch_taken_0x1d0dac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0dac) {
            ctx->pc = 0x1D0DB8u;
            goto label_1d0db8;
        }
    }
    ctx->pc = 0x1D0DB4u;
    // 0x1d0db4: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x1d0db4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_1d0db8:
    // 0x1d0db8: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1d0db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0dbc: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x1d0dbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0dc0: 0x0  nop
    ctx->pc = 0x1d0dc0u;
    // NOP
    // 0x1d0dc4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D0DC4u;
    {
        const bool branch_taken_0x1d0dc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0dc4) {
            ctx->pc = 0x1D0DD0u;
            goto label_1d0dd0;
        }
    }
    ctx->pc = 0x1D0DCCu;
    // 0x1d0dcc: 0xe6630000  swc1        $f3, 0x0($s3)
    ctx->pc = 0x1d0dccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_1d0dd0:
    // 0x1d0dd0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d0dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d0dd4: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x1d0dd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d0dd8: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1D0DD8u;
    {
        const bool branch_taken_0x1d0dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0DD8u;
        // 0x1d0ddc: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0dd8) {
            ctx->pc = 0x1D0D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0d1c;
        }
    }
    ctx->pc = 0x1D0DE0u;
    // 0x1d0de0: 0xc074f54  jal         func_1D3D50
    ctx->pc = 0x1D0DE0u;
    SET_GPR_U32(ctx, 31, 0x1D0DE8u);
    ctx->pc = 0x1D3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D50u, 0x1D0DE0u, 0x1D0DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0DE8u;
label_1d0de8:
    // 0x1d0de8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d0de8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d0dec: 0x0  nop
    ctx->pc = 0x1d0decu;
    // NOP
    // 0x1d0df0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d0df0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0df4: 0x0  nop
    ctx->pc = 0x1d0df4u;
    // NOP
    // 0x1d0df8: 0x450100c0  bc1t        . + 4 + (0xC0 << 2)
    ctx->pc = 0x1D0DF8u;
    {
        const bool branch_taken_0x1d0df8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0df8) {
            ctx->pc = 0x1D10FCu;
            goto label_1d10fc;
        }
    }
    ctx->pc = 0x1D0E00u;
    // 0x1d0e00: 0xc7ac01a0  lwc1        $f12, 0x1A0($sp)
    ctx->pc = 0x1d0e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d0e04: 0xc7ad01a4  lwc1        $f13, 0x1A4($sp)
    ctx->pc = 0x1d0e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d0e08: 0xc7ae01a8  lwc1        $f14, 0x1A8($sp)
    ctx->pc = 0x1d0e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d0e0c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D0E0Cu;
    SET_GPR_U32(ctx, 31, 0x1D0E14u);
    ctx->pc = 0x1D0E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0E0Cu;
    // 0x1d0e10: 0x27a40160  addiu       $a0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D0E0Cu, 0x1D0E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E14u;
label_1d0e14:
    // 0x1d0e14: 0x3c023f86  lui         $v0, 0x3F86
    ctx->pc = 0x1d0e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16262 << 16));
    // 0x1d0e18: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1d0e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1d0e1c: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1d0e1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1d0e20: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d0e20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d0e24: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D0E24u;
    SET_GPR_U32(ctx, 31, 0x1D0E2Cu);
    ctx->pc = 0x1D0E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0E24u;
    // 0x1d0e28: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D0E24u, 0x1D0E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E2Cu;
label_1d0e2c:
    // 0x1d0e2c: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x1d0e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1d0e30: 0x26a60070  addiu       $a2, $s5, 0x70
    ctx->pc = 0x1d0e30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 112));
    // 0x1d0e34: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D0E34u;
    SET_GPR_U32(ctx, 31, 0x1D0E3Cu);
    ctx->pc = 0x1D0E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0E34u;
    // 0x1d0e38: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D0E34u, 0x1D0E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E3Cu;
label_1d0e3c:
    // 0x1d0e3c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D0E3Cu;
    SET_GPR_U32(ctx, 31, 0x1D0E44u);
    ctx->pc = 0x1D0E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0E3Cu;
    // 0x1d0e40: 0x27a40160  addiu       $a0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D0E3Cu, 0x1D0E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E44u;
label_1d0e44:
    // 0x1d0e44: 0xc6a10070  lwc1        $f1, 0x70($s5)
    ctx->pc = 0x1d0e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d0e48: 0xc7a001b0  lwc1        $f0, 0x1B0($sp)
    ctx->pc = 0x1d0e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0e4c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d0e4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0e50: 0x0  nop
    ctx->pc = 0x1d0e50u;
    // NOP
    // 0x1d0e54: 0x450000a9  bc1f        . + 4 + (0xA9 << 2)
    ctx->pc = 0x1D0E54u;
    {
        const bool branch_taken_0x1d0e54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0e54) {
            ctx->pc = 0x1D10FCu;
            goto label_1d10fc;
        }
    }
    ctx->pc = 0x1D0E5Cu;
    // 0x1d0e5c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1d0e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0e60: 0xc6a20074  lwc1        $f2, 0x74($s5)
    ctx->pc = 0x1d0e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d0e64: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1d0e64u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0e68: 0x0  nop
    ctx->pc = 0x1d0e68u;
    // NOP
    // 0x1d0e6c: 0x450000a3  bc1f        . + 4 + (0xA3 << 2)
    ctx->pc = 0x1D0E6Cu;
    {
        const bool branch_taken_0x1d0e6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0e6c) {
            ctx->pc = 0x1D10FCu;
            goto label_1d10fc;
        }
    }
    ctx->pc = 0x1D0E74u;
    // 0x1d0e74: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1d0e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0e78: 0xc6a30078  lwc1        $f3, 0x78($s5)
    ctx->pc = 0x1d0e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d0e7c: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x1d0e7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0e80: 0x0  nop
    ctx->pc = 0x1d0e80u;
    // NOP
    // 0x1d0e84: 0x4500009d  bc1f        . + 4 + (0x9D << 2)
    ctx->pc = 0x1D0E84u;
    {
        const bool branch_taken_0x1d0e84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0e84) {
            ctx->pc = 0x1D10FCu;
            goto label_1d10fc;
        }
    }
    ctx->pc = 0x1D0E8Cu;
    // 0x1d0e8c: 0xc7a001c0  lwc1        $f0, 0x1C0($sp)
    ctx->pc = 0x1d0e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0e90: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d0e90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0e94: 0x0  nop
    ctx->pc = 0x1d0e94u;
    // NOP
    // 0x1d0e98: 0x45010098  bc1t        . + 4 + (0x98 << 2)
    ctx->pc = 0x1D0E98u;
    {
        const bool branch_taken_0x1d0e98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0e98) {
            ctx->pc = 0x1D10FCu;
            goto label_1d10fc;
        }
    }
    ctx->pc = 0x1D0EA0u;
    // 0x1d0ea0: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1d0ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0ea4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1d0ea4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0ea8: 0x0  nop
    ctx->pc = 0x1d0ea8u;
    // NOP
    // 0x1d0eac: 0x45010093  bc1t        . + 4 + (0x93 << 2)
    ctx->pc = 0x1D0EACu;
    {
        const bool branch_taken_0x1d0eac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0eac) {
            ctx->pc = 0x1D10FCu;
            goto label_1d10fc;
        }
    }
    ctx->pc = 0x1D0EB4u;
    // 0x1d0eb4: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1d0eb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d0eb8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x1d0eb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0ebc: 0x0  nop
    ctx->pc = 0x1d0ebcu;
    // NOP
    // 0x1d0ec0: 0x4501008e  bc1t        . + 4 + (0x8E << 2)
    ctx->pc = 0x1D0EC0u;
    {
        const bool branch_taken_0x1d0ec0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0ec0) {
            ctx->pc = 0x1D10FCu;
            goto label_1d10fc;
        }
    }
    ctx->pc = 0x1D0EC8u;
    // 0x1d0ec8: 0xaea000b0  sw          $zero, 0xB0($s5)
    ctx->pc = 0x1d0ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 176), GPR_U32(ctx, 0));
    // 0x1d0ecc: 0x27a30160  addiu       $v1, $sp, 0x160
    ctx->pc = 0x1d0eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1d0ed0: 0xaea000b8  sw          $zero, 0xB8($s5)
    ctx->pc = 0x1d0ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 184), GPR_U32(ctx, 0));
    // 0x1d0ed4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d0ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0ed8: 0x7aa20070  lq          $v0, 0x70($s5)
    ctx->pc = 0x1d0ed8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x1d0edc: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1d0edcu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1d0ee0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D0EE0u;
    SET_GPR_U32(ctx, 31, 0x1D0EE8u);
    ctx->pc = 0x1D0EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0EE0u;
    // 0x1d0ee4: 0xafa00164  sw          $zero, 0x164($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D0EE0u, 0x1D0EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0EE8u;
label_1d0ee8:
    // 0x1d0ee8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d0ee8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d0eec: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1D0EECu;
    {
        const bool branch_taken_0x1d0eec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0eec) {
            ctx->pc = 0x1D0F2Cu;
            goto label_1d0f2c;
        }
    }
    ctx->pc = 0x1D0EF4u;
label_1d0ef4:
    // 0x1d0ef4: 0x0  nop
    ctx->pc = 0x1d0ef4u;
    // NOP
    // 0x1d0ef8: 0x16900006  bne         $s4, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D0EF8u;
    {
        const bool branch_taken_0x1d0ef8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        ctx->pc = 0x1D0EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0EF8u;
        // 0x1d0efc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0ef8) {
            ctx->pc = 0x1D0F14u;
            goto label_1d0f14;
        }
    }
    ctx->pc = 0x1D0F00u;
    // 0x1d0f00: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D0F00u;
    SET_GPR_U32(ctx, 31, 0x1D0F08u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D0F00u, 0x1D0F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F08u;
label_1d0f08:
    // 0x1d0f08: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d0f08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d0f0c: 0x27a30160  addiu       $v1, $sp, 0x160
    ctx->pc = 0x1d0f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1d0f10: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1d0f10u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_1d0f14:
    // 0x1d0f14: 0x0  nop
    ctx->pc = 0x1d0f14u;
    // NOP
    // 0x1d0f18: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D0F18u;
    SET_GPR_U32(ctx, 31, 0x1D0F20u);
    ctx->pc = 0x1D0F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0F18u;
    // 0x1d0f1c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D0F18u, 0x1D0F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F20u;
label_1d0f20:
    // 0x1d0f20: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d0f20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d0f24: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1D0F24u;
    {
        const bool branch_taken_0x1d0f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f24) {
            ctx->pc = 0x1D0EF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0ef4;
        }
    }
    ctx->pc = 0x1D0F2Cu;
label_1d0f2c:
    // 0x1d0f2c: 0x0  nop
    ctx->pc = 0x1d0f2cu;
    // NOP
    // 0x1d0f30: 0x8ea205e0  lw          $v0, 0x5E0($s5)
    ctx->pc = 0x1d0f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1504)));
    // 0x1d0f34: 0x12820032  beq         $s4, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1D0F34u;
    {
        const bool branch_taken_0x1d0f34 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D0F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0F34u;
        // 0x1d0f38: 0x2404008f  addiu       $a0, $zero, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0f34) {
            ctx->pc = 0x1D1000u;
            goto label_1d1000;
        }
    }
    ctx->pc = 0x1D0F3Cu;
    // 0x1d0f3c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1D0F3Cu;
    SET_GPR_U32(ctx, 31, 0x1D0F44u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1D0F3Cu, 0x1D0F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F44u;
label_1d0f44:
    // 0x1d0f44: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D0F44u;
    SET_GPR_U32(ctx, 31, 0x1D0F4Cu);
    ctx->pc = 0x1D0F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0F44u;
    // 0x1d0f48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D0F44u, 0x1D0F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F4Cu;
label_1d0f4c:
    // 0x1d0f4c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d0f4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d0f50: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x1D0F50u;
    {
        const bool branch_taken_0x1d0f50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0f50) {
            ctx->pc = 0x1D0FECu;
            goto label_1d0fec;
        }
    }
    ctx->pc = 0x1D0F58u;
label_1d0f58:
    // 0x1d0f58: 0x16900016  bne         $s4, $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D0F58u;
    {
        const bool branch_taken_0x1d0f58 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        if (branch_taken_0x1d0f58) {
            ctx->pc = 0x1D0FB4u;
            goto label_1d0fb4;
        }
    }
    ctx->pc = 0x1D0F60u;
    // 0x1d0f60: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D0F60u;
    SET_GPR_U32(ctx, 31, 0x1D0F68u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D0F60u, 0x1D0F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F68u;
label_1d0f68:
    // 0x1d0f68: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1d0f68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d0f6c: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D0F6Cu;
    {
        const bool branch_taken_0x1d0f6c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0F6Cu;
        // 0x1d0f70: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0f6c) {
            ctx->pc = 0x1D0FB4u;
            goto label_1d0fb4;
        }
    }
    ctx->pc = 0x1D0F74u;
    // 0x1d0f74: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1D0F74u;
    SET_GPR_U32(ctx, 31, 0x1D0F7Cu);
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1D0F74u, 0x1D0F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0F7Cu;
label_1d0f7c:
    // 0x1d0f7c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d0f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d0f80: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d0f80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d0f84: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d0f84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d0f88: 0x0  nop
    ctx->pc = 0x1d0f88u;
    // NOP
    // 0x1d0f8c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1d0f8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1d0f90: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d0f90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d0f94: 0x0  nop
    ctx->pc = 0x1d0f94u;
    // NOP
    // 0x1d0f98: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D0F98u;
    {
        const bool branch_taken_0x1d0f98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d0f98) {
            ctx->pc = 0x1D0FA4u;
            goto label_1d0fa4;
        }
    }
    ctx->pc = 0x1D0FA0u;
    // 0x1d0fa0: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x1d0fa0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_1d0fa4:
    // 0x1d0fa4: 0x0  nop
    ctx->pc = 0x1d0fa4u;
    // NOP
    // 0x1d0fa8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d0fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0fac: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1D0FACu;
    SET_GPR_U32(ctx, 31, 0x1D0FB4u);
    ctx->pc = 0x1D0FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0FACu;
    // 0x1d0fb0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1D0FACu, 0x1D0FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0FB4u;
label_1d0fb4:
    // 0x1d0fb4: 0x0  nop
    ctx->pc = 0x1d0fb4u;
    // NOP
    // 0x1d0fb8: 0x8ea205e0  lw          $v0, 0x5E0($s5)
    ctx->pc = 0x1d0fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1504)));
    // 0x1d0fbc: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D0FBCu;
    {
        const bool branch_taken_0x1d0fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x1d0fbc) {
            ctx->pc = 0x1D0FD4u;
            goto label_1d0fd4;
        }
    }
    ctx->pc = 0x1D0FC4u;
    // 0x1d0fc4: 0x8ea40050  lw          $a0, 0x50($s5)
    ctx->pc = 0x1d0fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x1d0fc8: 0x8ea605dc  lw          $a2, 0x5DC($s5)
    ctx->pc = 0x1d0fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1500)));
    // 0x1d0fcc: 0xc073624  jal         func_1CD890
    ctx->pc = 0x1D0FCCu;
    SET_GPR_U32(ctx, 31, 0x1D0FD4u);
    ctx->pc = 0x1D0FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0FCCu;
    // 0x1d0fd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD890u, 0x1D0FCCu, 0x1D0FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0FD4u;
label_1d0fd4:
    // 0x1d0fd4: 0x0  nop
    ctx->pc = 0x1d0fd4u;
    // NOP
    // 0x1d0fd8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D0FD8u;
    SET_GPR_U32(ctx, 31, 0x1D0FE0u);
    ctx->pc = 0x1D0FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0FD8u;
    // 0x1d0fdc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D0FD8u, 0x1D0FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0FE0u;
label_1d0fe0:
    // 0x1d0fe0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d0fe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d0fe4: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1D0FE4u;
    {
        const bool branch_taken_0x1d0fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0fe4) {
            ctx->pc = 0x1D0F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0f58;
        }
    }
    ctx->pc = 0x1D0FECu;
label_1d0fec:
    // 0x1d0fec: 0x0  nop
    ctx->pc = 0x1d0fecu;
    // NOP
    // 0x1d0ff0: 0xc075090  jal         func_1D4240
    ctx->pc = 0x1D0FF0u;
    SET_GPR_U32(ctx, 31, 0x1D0FF8u);
    ctx->pc = 0x1D0FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0FF0u;
    // 0x1d0ff4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4240u, 0x1D0FF0u, 0x1D0FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0FF8u;
label_1d0ff8:
    // 0x1d0ff8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1D0FF8u;
    {
        const bool branch_taken_0x1d0ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0ff8) {
            ctx->pc = 0x1D10C8u;
            goto label_1d10c8;
        }
    }
    ctx->pc = 0x1D1000u;
label_1d1000:
    // 0x1d1000: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1D1000u;
    SET_GPR_U32(ctx, 31, 0x1D1008u);
    ctx->pc = 0x1D1004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1000u;
    // 0x1d1004: 0x24040093  addiu       $a0, $zero, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1D1000u, 0x1D1008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1008u;
label_1d1008:
    // 0x1d1008: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D1008u;
    SET_GPR_U32(ctx, 31, 0x1D1010u);
    ctx->pc = 0x1D100Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1008u;
    // 0x1d100c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D1008u, 0x1D1010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1010u;
label_1d1010:
    // 0x1d1010: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d1010u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d1014: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x1D1014u;
    {
        const bool branch_taken_0x1d1014 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1014) {
            ctx->pc = 0x1D10BCu;
            goto label_1d10bc;
        }
    }
    ctx->pc = 0x1D101Cu;
label_1d101c:
    // 0x1d101c: 0x0  nop
    ctx->pc = 0x1d101cu;
    // NOP
    // 0x1d1020: 0x8ea205e0  lw          $v0, 0x5E0($s5)
    ctx->pc = 0x1d1020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1504)));
    // 0x1d1024: 0x14500015  bne         $v0, $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D1024u;
    {
        const bool branch_taken_0x1d1024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x1d1024) {
            ctx->pc = 0x1D107Cu;
            goto label_1d107c;
        }
    }
    ctx->pc = 0x1D102Cu;
    // 0x1d102c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D102Cu;
    SET_GPR_U32(ctx, 31, 0x1D1034u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D102Cu, 0x1D1034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1034u;
label_1d1034:
    // 0x1d1034: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1d1034u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d1038: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D1038u;
    {
        const bool branch_taken_0x1d1038 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1038u;
        // 0x1d103c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1038) {
            ctx->pc = 0x1D107Cu;
            goto label_1d107c;
        }
    }
    ctx->pc = 0x1D1040u;
    // 0x1d1040: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1D1040u;
    SET_GPR_U32(ctx, 31, 0x1D1048u);
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1D1040u, 0x1D1048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1048u;
label_1d1048:
    // 0x1d1048: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d1048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d104c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d104cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d1050: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d1050u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d1054: 0x0  nop
    ctx->pc = 0x1d1054u;
    // NOP
    // 0x1d1058: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1d1058u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1d105c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d105cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1060: 0x0  nop
    ctx->pc = 0x1d1060u;
    // NOP
    // 0x1d1064: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1064u;
    {
        const bool branch_taken_0x1d1064 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d1064) {
            ctx->pc = 0x1D1070u;
            goto label_1d1070;
        }
    }
    ctx->pc = 0x1D106Cu;
    // 0x1d106c: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x1d106cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_1d1070:
    // 0x1d1070: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d1070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1074: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1D1074u;
    SET_GPR_U32(ctx, 31, 0x1D107Cu);
    ctx->pc = 0x1D1078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1074u;
    // 0x1d1078: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1D1074u, 0x1D107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D107Cu;
label_1d107c:
    // 0x1d107c: 0x0  nop
    ctx->pc = 0x1d107cu;
    // NOP
    // 0x1d1080: 0x8ea205e0  lw          $v0, 0x5E0($s5)
    ctx->pc = 0x1d1080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1504)));
    // 0x1d1084: 0x10500008  beq         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1084u;
    {
        const bool branch_taken_0x1d1084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x1d1084) {
            ctx->pc = 0x1D10A8u;
            goto label_1d10a8;
        }
    }
    ctx->pc = 0x1D108Cu;
    // 0x1d108c: 0x8ea40050  lw          $a0, 0x50($s5)
    ctx->pc = 0x1d108cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x1d1090: 0x8ea605dc  lw          $a2, 0x5DC($s5)
    ctx->pc = 0x1d1090u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1500)));
    // 0x1d1094: 0xc073624  jal         func_1CD890
    ctx->pc = 0x1D1094u;
    SET_GPR_U32(ctx, 31, 0x1D109Cu);
    ctx->pc = 0x1D1098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1094u;
    // 0x1d1098: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD890u, 0x1D1094u, 0x1D109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D109Cu;
label_1d109c:
    // 0x1d109c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d109cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d10a0: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D10A0u;
    SET_GPR_U32(ctx, 31, 0x1D10A8u);
    ctx->pc = 0x1D10A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D10A0u;
    // 0x1d10a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D10A0u, 0x1D10A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D10A8u;
label_1d10a8:
    // 0x1d10a8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D10A8u;
    SET_GPR_U32(ctx, 31, 0x1D10B0u);
    ctx->pc = 0x1D10ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D10A8u;
    // 0x1d10ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D10A8u, 0x1D10B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D10B0u;
label_1d10b0:
    // 0x1d10b0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d10b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d10b4: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1D10B4u;
    {
        const bool branch_taken_0x1d10b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d10b4) {
            ctx->pc = 0x1D101Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d101c;
        }
    }
    ctx->pc = 0x1D10BCu;
label_1d10bc:
    // 0x1d10bc: 0x0  nop
    ctx->pc = 0x1d10bcu;
    // NOP
    // 0x1d10c0: 0xc075090  jal         func_1D4240
    ctx->pc = 0x1D10C0u;
    SET_GPR_U32(ctx, 31, 0x1D10C8u);
    ctx->pc = 0x1D10C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D10C0u;
    // 0x1d10c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4240u, 0x1D10C0u, 0x1D10C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D10C8u;
label_1d10c8:
    // 0x1d10c8: 0x86a405e0  lh          $a0, 0x5E0($s5)
    ctx->pc = 0x1d10c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 1504)));
    // 0x1d10cc: 0xc0639c8  jal         func_18E720
    ctx->pc = 0x1D10CCu;
    SET_GPR_U32(ctx, 31, 0x1D10D4u);
    ctx->pc = 0x1D10D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D10CCu;
    // 0x1d10d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E720u, 0x1D10CCu, 0x1D10D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D10D4u;
label_1d10d4:
    // 0x1d10d4: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x1d10d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x1d10d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d10d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d10dc: 0xc0639c8  jal         func_18E720
    ctx->pc = 0x1D10DCu;
    SET_GPR_U32(ctx, 31, 0x1D10E4u);
    ctx->pc = 0x1D10E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D10DCu;
    // 0x1d10e0: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E720u, 0x1D10DCu, 0x1D10E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D10E4u;
label_1d10e4:
    // 0x1d10e4: 0x8ea405e0  lw          $a0, 0x5E0($s5)
    ctx->pc = 0x1d10e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1504)));
    // 0x1d10e8: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D10E8u;
    SET_GPR_U32(ctx, 31, 0x1D10F0u);
    ctx->pc = 0x1D10ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D10E8u;
    // 0x1d10ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D10E8u, 0x1D10F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D10F0u;
label_1d10f0:
    // 0x1d10f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d10f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d10f4: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D10F4u;
    SET_GPR_U32(ctx, 31, 0x1D10FCu);
    ctx->pc = 0x1D10F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D10F4u;
    // 0x1d10f8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D10F4u, 0x1D10FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D10FCu;
label_1d10fc:
    // 0x1d10fc: 0x0  nop
    ctx->pc = 0x1d10fcu;
    // NOP
    // 0x1d1100: 0x26d60040  addiu       $s6, $s6, 0x40
    ctx->pc = 0x1d1100u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
    // 0x1d1104: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D1104u;
    SET_GPR_U32(ctx, 31, 0x1D110Cu);
    ctx->pc = 0x1D1108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1104u;
    // 0x1d1108: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D1104u, 0x1D110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D110Cu;
label_1d110c:
    // 0x1d110c: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1d110cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d1110: 0x1440fed7  bnez        $v0, . + 4 + (-0x129 << 2)
    ctx->pc = 0x1D1110u;
    {
        const bool branch_taken_0x1d1110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1110) {
            ctx->pc = 0x1D0C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0c70;
        }
    }
    ctx->pc = 0x1D1118u;
label_1d1118:
    // 0x1d1118: 0x7aa20070  lq          $v0, 0x70($s5)
    ctx->pc = 0x1d1118u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x1d111c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d111cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1120: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1d1120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1124: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1d1124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1128: 0x7ea20000  sq          $v0, 0x0($s5)
    ctx->pc = 0x1d1128u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 0), GPR_VEC(ctx, 2));
    // 0x1d112c: 0xc6a00068  lwc1        $f0, 0x68($s5)
    ctx->pc = 0x1d112cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1130: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1D1130u;
    SET_GPR_U32(ctx, 31, 0x1D1138u);
    ctx->pc = 0x1D1134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1130u;
    // 0x1d1134: 0xe6a0003c  swc1        $f0, 0x3C($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1D1130u, 0x1D1138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1138u;
label_1d1138:
    // 0x1d1138: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1d1138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1d113c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d113cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1140: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1D1140u;
    SET_GPR_U32(ctx, 31, 0x1D1148u);
    ctx->pc = 0x1D1144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1140u;
    // 0x1d1144: 0x2484fd40  addiu       $a0, $a0, -0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1D1140u, 0x1D1148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1148u;
label_1d1148:
    // 0x1d1148: 0x7aa30070  lq          $v1, 0x70($s5)
    ctx->pc = 0x1d1148u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x1d114c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d114cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1150: 0x7ea30080  sq          $v1, 0x80($s5)
    ctx->pc = 0x1d1150u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 128), GPR_VEC(ctx, 3));
label_1d1154:
    // 0x1d1154: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1d1154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d1158: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1d1158u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d115c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d115cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d1160: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d1160u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d1164: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d1164u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d1168: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d1168u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d116c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d116cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1170: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d1170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d1174: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1174u;
        // 0x1d1178: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D117Cu;
    // 0x1d117c: 0x0  nop
    ctx->pc = 0x1d117cu;
    // NOP
    ctx->pc = 0x1d1180u;
}
