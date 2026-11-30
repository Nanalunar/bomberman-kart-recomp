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

// Function: sub_001D2840
// Address: 0x1d2840 - 0x1d2d40
void sub_001D2840_0x1d2840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2840_0x1d2840");
#endif

    switch (ctx->pc) {
        case 0x1d2894u: goto label_1d2894;
        case 0x1d289cu: goto label_1d289c;
        case 0x1d28b4u: goto label_1d28b4;
        case 0x1d28ccu: goto label_1d28cc;
        case 0x1d28e0u: goto label_1d28e0;
        case 0x1d28f8u: goto label_1d28f8;
        case 0x1d2910u: goto label_1d2910;
        case 0x1d2934u: goto label_1d2934;
        case 0x1d2948u: goto label_1d2948;
        case 0x1d2958u: goto label_1d2958;
        case 0x1d2968u: goto label_1d2968;
        case 0x1d2978u: goto label_1d2978;
        case 0x1d2988u: goto label_1d2988;
        case 0x1d29a0u: goto label_1d29a0;
        case 0x1d29b8u: goto label_1d29b8;
        case 0x1d29c8u: goto label_1d29c8;
        case 0x1d29d8u: goto label_1d29d8;
        case 0x1d29e8u: goto label_1d29e8;
        case 0x1d29f8u: goto label_1d29f8;
        case 0x1d2a10u: goto label_1d2a10;
        case 0x1d2a24u: goto label_1d2a24;
        case 0x1d2a34u: goto label_1d2a34;
        case 0x1d2a44u: goto label_1d2a44;
        case 0x1d2a54u: goto label_1d2a54;
        case 0x1d2a64u: goto label_1d2a64;
        case 0x1d2a7cu: goto label_1d2a7c;
        case 0x1d2a8cu: goto label_1d2a8c;
        case 0x1d2a9cu: goto label_1d2a9c;
        case 0x1d2aacu: goto label_1d2aac;
        case 0x1d2ab4u: goto label_1d2ab4;
        case 0x1d2ac0u: goto label_1d2ac0;
        case 0x1d2ae8u: goto label_1d2ae8;
        case 0x1d2b0cu: goto label_1d2b0c;
        case 0x1d2b20u: goto label_1d2b20;
        case 0x1d2b30u: goto label_1d2b30;
        case 0x1d2b40u: goto label_1d2b40;
        case 0x1d2b50u: goto label_1d2b50;
        case 0x1d2b60u: goto label_1d2b60;
        case 0x1d2b78u: goto label_1d2b78;
        case 0x1d2b88u: goto label_1d2b88;
        case 0x1d2b98u: goto label_1d2b98;
        case 0x1d2ba8u: goto label_1d2ba8;
        case 0x1d2bb8u: goto label_1d2bb8;
        case 0x1d2bccu: goto label_1d2bcc;
        case 0x1d2be0u: goto label_1d2be0;
        case 0x1d2bf0u: goto label_1d2bf0;
        case 0x1d2c00u: goto label_1d2c00;
        case 0x1d2c10u: goto label_1d2c10;
        case 0x1d2c20u: goto label_1d2c20;
        case 0x1d2c34u: goto label_1d2c34;
        case 0x1d2c44u: goto label_1d2c44;
        case 0x1d2c54u: goto label_1d2c54;
        case 0x1d2c5cu: goto label_1d2c5c;
        case 0x1d2c80u: goto label_1d2c80;
        case 0x1d2c90u: goto label_1d2c90;
        case 0x1d2ca4u: goto label_1d2ca4;
        case 0x1d2cb8u: goto label_1d2cb8;
        case 0x1d2cdcu: goto label_1d2cdc;
        default: break;
    }

    ctx->pc = 0x1d2840u;

    // 0x1d2840: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x1d2840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x1d2844: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1d2844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1d2848: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1d2848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1d284c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1d284cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1d2850: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1d2850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1d2854: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1d2854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1d2858: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1d2858u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d285c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d285cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d2860: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1d2860u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2864: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d2864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d2868: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1d2868u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d286c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d286cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d2870: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1d2870u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2874: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d2874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d2878: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1d2878u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d287c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1d287cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1d2880: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1d2880u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1d2884: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d2884u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d2888: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x1d2888u;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x1d288c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D288Cu;
    SET_GPR_U32(ctx, 31, 0x1D2894u);
    ctx->pc = 0x1D2890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D288Cu;
    // 0x1d2890: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D288Cu, 0x1D2894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2894u;
label_1d2894:
    // 0x1d2894: 0xc049240  jal         func_124900
    ctx->pc = 0x1D2894u;
    SET_GPR_U32(ctx, 31, 0x1D289Cu);
    ctx->pc = 0x1D2898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2894u;
    // 0x1d2898: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1D2894u, 0x1D289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D289Cu;
label_1d289c:
    // 0x1d289c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d289cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d28a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d28a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d28a4: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1d28a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d28a8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d28a8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d28ac: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D28ACu;
    SET_GPR_U32(ctx, 31, 0x1D28B4u);
    ctx->pc = 0x1D28B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D28ACu;
    // 0x1d28b0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D28ACu, 0x1D28B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D28B4u;
label_1d28b4:
    // 0x1d28b4: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1d28b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1d28b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d28b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d28bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1d28bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d28c0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1d28c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d28c4: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x1D28C4u;
    SET_GPR_U32(ctx, 31, 0x1D28CCu);
    ctx->pc = 0x1D28C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D28C4u;
    // 0x1d28c8: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x1D28C4u, 0x1D28CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D28CCu;
label_1d28cc:
    // 0x1d28cc: 0xafa2019c  sw          $v0, 0x19C($sp)
    ctx->pc = 0x1d28ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 2));
    // 0x1d28d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1d28d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d28d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1d28d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d28d8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D28D8u;
    SET_GPR_U32(ctx, 31, 0x1D28E0u);
    ctx->pc = 0x1D28DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D28D8u;
    // 0x1d28dc: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D28D8u, 0x1D28E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D28E0u;
label_1d28e0:
    // 0x1d28e0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d28e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d28e4: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1d28e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1d28e8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1d28e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d28ec: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1d28ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d28f0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D28F0u;
    SET_GPR_U32(ctx, 31, 0x1D28F8u);
    ctx->pc = 0x1D28F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D28F0u;
    // 0x1d28f4: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D28F0u, 0x1D28F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D28F8u;
label_1d28f8:
    // 0x1d28f8: 0x11343c  dsll32      $a2, $s1, 16
    ctx->pc = 0x1d28f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d28fc: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1d28fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d2900: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1d2900u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1d2904: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d2904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2908: 0xc045e42  jal         func_117908
    ctx->pc = 0x1D2908u;
    SET_GPR_U32(ctx, 31, 0x1D2910u);
    ctx->pc = 0x1D290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2908u;
    // 0x1d290c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1D2908u, 0x1D2910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2910u;
label_1d2910:
    // 0x1d2910: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d2910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d2914: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1d2914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d2918: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x1d2918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
    // 0x1d291c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d291cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2920: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1d2920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d2924: 0xafa00140  sw          $zero, 0x140($sp)
    ctx->pc = 0x1d2924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 0));
    // 0x1d2928: 0xafa00144  sw          $zero, 0x144($sp)
    ctx->pc = 0x1d2928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
    // 0x1d292c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D292Cu;
    SET_GPR_U32(ctx, 31, 0x1D2934u);
    ctx->pc = 0x1D2930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D292Cu;
    // 0x1d2930: 0xafa00148  sw          $zero, 0x148($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D292Cu, 0x1D2934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2934u;
label_1d2934:
    // 0x1d2934: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d2934u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d2938: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d2938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d293c: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x1d293cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x1d2940: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D2940u;
    SET_GPR_U32(ctx, 31, 0x1D2948u);
    ctx->pc = 0x1D2944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2940u;
    // 0x1d2944: 0x4600bb86  mov.s       $f14, $f23 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D2940u, 0x1D2948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2948u;
label_1d2948:
    // 0x1d2948: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d2948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d294c: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1d294cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d2950: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D2950u;
    SET_GPR_U32(ctx, 31, 0x1D2958u);
    ctx->pc = 0x1D2954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2950u;
    // 0x1d2954: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D2950u, 0x1D2958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2958u;
label_1d2958:
    // 0x1d2958: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d2958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d295c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1d295cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2960: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2960u;
    SET_GPR_U32(ctx, 31, 0x1D2968u);
    ctx->pc = 0x1D2964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2960u;
    // 0x1d2964: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2960u, 0x1D2968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2968u;
label_1d2968:
    // 0x1d2968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d2968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d296c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d296cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2970: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D2970u;
    SET_GPR_U32(ctx, 31, 0x1D2978u);
    ctx->pc = 0x1D2974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2970u;
    // 0x1d2974: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D2970u, 0x1D2978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2978u;
label_1d2978:
    // 0x1d2978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d2978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d297c: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1d297cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2980: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D2980u;
    SET_GPR_U32(ctx, 31, 0x1D2988u);
    ctx->pc = 0x1D2984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2980u;
    // 0x1d2984: 0x27a6019c  addiu       $a2, $sp, 0x19C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D2980u, 0x1D2988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2988u;
label_1d2988:
    // 0x1d2988: 0x27b700c4  addiu       $s7, $sp, 0xC4
    ctx->pc = 0x1d2988u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1d298c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1d298cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d2990: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x1d2990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x1d2994: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d2994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2998: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2998u;
    SET_GPR_U32(ctx, 31, 0x1D29A0u);
    ctx->pc = 0x1D299Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2998u;
    // 0x1d299c: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2998u, 0x1D29A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D29A0u;
label_1d29a0:
    // 0x1d29a0: 0x4600bd87  neg.s       $f22, $f23
    ctx->pc = 0x1d29a0u;
    ctx->f[22] = FPU_NEG_S(ctx->f[23]);
    // 0x1d29a4: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1d29a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d29a8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d29a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d29ac: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x1d29acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x1d29b0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D29B0u;
    SET_GPR_U32(ctx, 31, 0x1D29B8u);
    ctx->pc = 0x1D29B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D29B0u;
    // 0x1d29b4: 0x4600b386  mov.s       $f14, $f22 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D29B0u, 0x1D29B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D29B8u;
label_1d29b8:
    // 0x1d29b8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1d29b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d29bc: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1d29bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d29c0: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D29C0u;
    SET_GPR_U32(ctx, 31, 0x1D29C8u);
    ctx->pc = 0x1D29C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D29C0u;
    // 0x1d29c4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D29C0u, 0x1D29C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D29C8u;
label_1d29c8:
    // 0x1d29c8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1d29c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d29cc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1d29ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d29d0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D29D0u;
    SET_GPR_U32(ctx, 31, 0x1D29D8u);
    ctx->pc = 0x1D29D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D29D0u;
    // 0x1d29d4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D29D0u, 0x1D29D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D29D8u;
label_1d29d8:
    // 0x1d29d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d29d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d29dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d29dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d29e0: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D29E0u;
    SET_GPR_U32(ctx, 31, 0x1D29E8u);
    ctx->pc = 0x1D29E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D29E0u;
    // 0x1d29e4: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D29E0u, 0x1D29E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D29E8u;
label_1d29e8:
    // 0x1d29e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d29e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d29ec: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1d29ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d29f0: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D29F0u;
    SET_GPR_U32(ctx, 31, 0x1D29F8u);
    ctx->pc = 0x1D29F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D29F0u;
    // 0x1d29f4: 0x27a6019c  addiu       $a2, $sp, 0x19C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D29F0u, 0x1D29F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D29F8u;
label_1d29f8:
    // 0x1d29f8: 0x27b600d4  addiu       $s6, $sp, 0xD4
    ctx->pc = 0x1d29f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1d29fc: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1d29fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d2a00: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x1d2a00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x1d2a04: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d2a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2a08: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2A08u;
    SET_GPR_U32(ctx, 31, 0x1D2A10u);
    ctx->pc = 0x1D2A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2A08u;
    // 0x1d2a0c: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2A08u, 0x1D2A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A10u;
label_1d2a10:
    // 0x1d2a10: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d2a10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d2a14: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1d2a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d2a18: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1d2a18u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1d2a1c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D2A1Cu;
    SET_GPR_U32(ctx, 31, 0x1D2A24u);
    ctx->pc = 0x1D2A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2A1Cu;
    // 0x1d2a20: 0x4600b386  mov.s       $f14, $f22 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D2A1Cu, 0x1D2A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A24u;
label_1d2a24:
    // 0x1d2a24: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1d2a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d2a28: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1d2a28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d2a2c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D2A2Cu;
    SET_GPR_U32(ctx, 31, 0x1D2A34u);
    ctx->pc = 0x1D2A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2A2Cu;
    // 0x1d2a30: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D2A2Cu, 0x1D2A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A34u;
label_1d2a34:
    // 0x1d2a34: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1d2a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d2a38: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1d2a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2a3c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2A3Cu;
    SET_GPR_U32(ctx, 31, 0x1D2A44u);
    ctx->pc = 0x1D2A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2A3Cu;
    // 0x1d2a40: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2A3Cu, 0x1D2A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A44u;
label_1d2a44:
    // 0x1d2a44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d2a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2a48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d2a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2a4c: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D2A4Cu;
    SET_GPR_U32(ctx, 31, 0x1D2A54u);
    ctx->pc = 0x1D2A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2A4Cu;
    // 0x1d2a50: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D2A4Cu, 0x1D2A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A54u;
label_1d2a54:
    // 0x1d2a54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d2a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2a58: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1d2a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d2a5c: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D2A5Cu;
    SET_GPR_U32(ctx, 31, 0x1D2A64u);
    ctx->pc = 0x1D2A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2A5Cu;
    // 0x1d2a60: 0x27a6019c  addiu       $a2, $sp, 0x19C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D2A5Cu, 0x1D2A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A64u;
label_1d2a64:
    // 0x1d2a64: 0x27b100e4  addiu       $s1, $sp, 0xE4
    ctx->pc = 0x1d2a64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1d2a68: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1d2a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d2a6c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1d2a6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1d2a70: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d2a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2a74: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2A74u;
    SET_GPR_U32(ctx, 31, 0x1D2A7Cu);
    ctx->pc = 0x1D2A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2A74u;
    // 0x1d2a78: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2A74u, 0x1D2A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A7Cu;
label_1d2a7c:
    // 0x1d2a7c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d2a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2a80: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1d2a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d2a84: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D2A84u;
    SET_GPR_U32(ctx, 31, 0x1D2A8Cu);
    ctx->pc = 0x1D2A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2A84u;
    // 0x1d2a88: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D2A84u, 0x1D2A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A8Cu;
label_1d2a8c:
    // 0x1d2a8c: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1d2a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d2a90: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1d2a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d2a94: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D2A94u;
    SET_GPR_U32(ctx, 31, 0x1D2A9Cu);
    ctx->pc = 0x1D2A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2A94u;
    // 0x1d2a98: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D2A94u, 0x1D2A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A9Cu;
label_1d2a9c:
    // 0x1d2a9c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d2a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d2aa0: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1d2aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2aa4: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1D2AA4u;
    SET_GPR_U32(ctx, 31, 0x1D2AACu);
    ctx->pc = 0x1D2AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2AA4u;
    // 0x1d2aa8: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1D2AA4u, 0x1D2AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2AACu;
label_1d2aac:
    // 0x1d2aac: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D2AACu;
    SET_GPR_U32(ctx, 31, 0x1D2AB4u);
    ctx->pc = 0x1D2AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2AACu;
    // 0x1d2ab0: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D2AACu, 0x1D2AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2AB4u;
label_1d2ab4:
    // 0x1d2ab4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d2ab4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d2ab8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D2AB8u;
    SET_GPR_U32(ctx, 31, 0x1D2AC0u);
    ctx->pc = 0x1D2ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2AB8u;
    // 0x1d2abc: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D2AB8u, 0x1D2AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2AC0u;
label_1d2ac0:
    // 0x1d2ac0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1d2ac0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1d2ac4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1d2ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1d2ac8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d2ac8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2acc: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d2accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d2ad0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d2ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2ad4: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x1d2ad4u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1d2ad8: 0x0  nop
    ctx->pc = 0x1d2ad8u;
    // NOP
    // 0x1d2adc: 0x0  nop
    ctx->pc = 0x1d2adcu;
    // NOP
    // 0x1d2ae0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D2AE0u;
    SET_GPR_U32(ctx, 31, 0x1D2AE8u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D2AE0u, 0x1D2AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2AE8u;
label_1d2ae8:
    // 0x1d2ae8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d2ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d2aec: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1d2aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d2af0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d2af0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d2af4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d2af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2af8: 0x46150303  div.s       $f12, $f0, $f21
    ctx->pc = 0x1d2af8u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x1d2afc: 0x0  nop
    ctx->pc = 0x1d2afcu;
    // NOP
    // 0x1d2b00: 0x0  nop
    ctx->pc = 0x1d2b00u;
    // NOP
    // 0x1d2b04: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D2B04u;
    SET_GPR_U32(ctx, 31, 0x1D2B0Cu);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D2B04u, 0x1D2B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2B0Cu;
label_1d2b0c:
    // 0x1d2b0c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d2b0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d2b10: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d2b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2b14: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x1d2b14u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x1d2b18: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D2B18u;
    SET_GPR_U32(ctx, 31, 0x1D2B20u);
    ctx->pc = 0x1D2B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2B18u;
    // 0x1d2b1c: 0x4600bb86  mov.s       $f14, $f23 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D2B18u, 0x1D2B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2B20u;
label_1d2b20:
    // 0x1d2b20: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d2b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2b24: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1d2b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d2b28: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D2B28u;
    SET_GPR_U32(ctx, 31, 0x1D2B30u);
    ctx->pc = 0x1D2B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2B28u;
    // 0x1d2b2c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D2B28u, 0x1D2B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2B30u;
label_1d2b30:
    // 0x1d2b30: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d2b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2b34: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1d2b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2b38: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2B38u;
    SET_GPR_U32(ctx, 31, 0x1D2B40u);
    ctx->pc = 0x1D2B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2B38u;
    // 0x1d2b3c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2B38u, 0x1D2B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2B40u;
label_1d2b40:
    // 0x1d2b40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d2b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2b44: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d2b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2b48: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D2B48u;
    SET_GPR_U32(ctx, 31, 0x1D2B50u);
    ctx->pc = 0x1D2B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2B48u;
    // 0x1d2b4c: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D2B48u, 0x1D2B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2B50u;
label_1d2b50:
    // 0x1d2b50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d2b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2b54: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1d2b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2b58: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D2B58u;
    SET_GPR_U32(ctx, 31, 0x1D2B60u);
    ctx->pc = 0x1D2B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2B58u;
    // 0x1d2b5c: 0x27a6019c  addiu       $a2, $sp, 0x19C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D2B58u, 0x1D2B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2B60u;
label_1d2b60:
    // 0x1d2b60: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d2b60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d2b64: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1d2b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d2b68: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x1d2b68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x1d2b6c: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x1d2b6cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x1d2b70: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D2B70u;
    SET_GPR_U32(ctx, 31, 0x1D2B78u);
    ctx->pc = 0x1D2B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2B70u;
    // 0x1d2b74: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D2B70u, 0x1D2B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2B78u;
label_1d2b78:
    // 0x1d2b78: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1d2b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d2b7c: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1d2b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d2b80: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D2B80u;
    SET_GPR_U32(ctx, 31, 0x1D2B88u);
    ctx->pc = 0x1D2B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2B80u;
    // 0x1d2b84: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D2B80u, 0x1D2B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2B88u;
label_1d2b88:
    // 0x1d2b88: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1d2b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d2b8c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1d2b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2b90: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2B90u;
    SET_GPR_U32(ctx, 31, 0x1D2B98u);
    ctx->pc = 0x1D2B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2B90u;
    // 0x1d2b94: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2B90u, 0x1D2B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2B98u;
label_1d2b98:
    // 0x1d2b98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d2b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2b9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d2b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2ba0: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D2BA0u;
    SET_GPR_U32(ctx, 31, 0x1D2BA8u);
    ctx->pc = 0x1D2BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2BA0u;
    // 0x1d2ba4: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D2BA0u, 0x1D2BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2BA8u;
label_1d2ba8:
    // 0x1d2ba8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d2ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2bac: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1d2bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d2bb0: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D2BB0u;
    SET_GPR_U32(ctx, 31, 0x1D2BB8u);
    ctx->pc = 0x1D2BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2BB0u;
    // 0x1d2bb4: 0x27a6019c  addiu       $a2, $sp, 0x19C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D2BB0u, 0x1D2BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2BB8u;
label_1d2bb8:
    // 0x1d2bb8: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1d2bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d2bbc: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1d2bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d2bc0: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x1d2bc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x1d2bc4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2BC4u;
    SET_GPR_U32(ctx, 31, 0x1D2BCCu);
    ctx->pc = 0x1D2BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2BC4u;
    // 0x1d2bc8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2BC4u, 0x1D2BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2BCCu;
label_1d2bcc:
    // 0x1d2bcc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d2bccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d2bd0: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1d2bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d2bd4: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1d2bd4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1d2bd8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D2BD8u;
    SET_GPR_U32(ctx, 31, 0x1D2BE0u);
    ctx->pc = 0x1D2BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2BD8u;
    // 0x1d2bdc: 0x4600b386  mov.s       $f14, $f22 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D2BD8u, 0x1D2BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2BE0u;
label_1d2be0:
    // 0x1d2be0: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1d2be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d2be4: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1d2be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d2be8: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1D2BE8u;
    SET_GPR_U32(ctx, 31, 0x1D2BF0u);
    ctx->pc = 0x1D2BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2BE8u;
    // 0x1d2bec: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1D2BE8u, 0x1D2BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2BF0u;
label_1d2bf0:
    // 0x1d2bf0: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1d2bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d2bf4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1d2bf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2bf8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2BF8u;
    SET_GPR_U32(ctx, 31, 0x1D2C00u);
    ctx->pc = 0x1D2BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2BF8u;
    // 0x1d2bfc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2BF8u, 0x1D2C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C00u;
label_1d2c00:
    // 0x1d2c00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d2c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2c04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d2c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2c08: 0xc04a444  jal         func_129110
    ctx->pc = 0x1D2C08u;
    SET_GPR_U32(ctx, 31, 0x1D2C10u);
    ctx->pc = 0x1D2C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2C08u;
    // 0x1d2c0c: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1D2C08u, 0x1D2C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C10u;
label_1d2c10:
    // 0x1d2c10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d2c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2c14: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1d2c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d2c18: 0xc051634  jal         func_1458D0
    ctx->pc = 0x1D2C18u;
    SET_GPR_U32(ctx, 31, 0x1D2C20u);
    ctx->pc = 0x1D2C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2C18u;
    // 0x1d2c1c: 0x27a6019c  addiu       $a2, $sp, 0x19C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x1D2C18u, 0x1D2C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C20u;
label_1d2c20:
    // 0x1d2c20: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d2c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2c24: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1d2c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d2c28: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1d2c28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1d2c2c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D2C2Cu;
    SET_GPR_U32(ctx, 31, 0x1D2C34u);
    ctx->pc = 0x1D2C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2C2Cu;
    // 0x1d2c30: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D2C2Cu, 0x1D2C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C34u;
label_1d2c34:
    // 0x1d2c34: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1d2c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d2c38: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1d2c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d2c3c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D2C3Cu;
    SET_GPR_U32(ctx, 31, 0x1D2C44u);
    ctx->pc = 0x1D2C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2C3Cu;
    // 0x1d2c40: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D2C3Cu, 0x1D2C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C44u;
label_1d2c44:
    // 0x1d2c44: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d2c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2c48: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1d2c48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d2c4c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1D2C4Cu;
    SET_GPR_U32(ctx, 31, 0x1D2C54u);
    ctx->pc = 0x1D2C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2C4Cu;
    // 0x1d2c50: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1D2C4Cu, 0x1D2C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C54u;
label_1d2c54:
    // 0x1d2c54: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D2C54u;
    SET_GPR_U32(ctx, 31, 0x1D2C5Cu);
    ctx->pc = 0x1D2C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2C54u;
    // 0x1d2c58: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D2C54u, 0x1D2C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C5Cu;
label_1d2c5c:
    // 0x1d2c5c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d2c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d2c60: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d2c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2c64: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d2c64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d2c68: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d2c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2c6c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1d2c6cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d2c70: 0x0  nop
    ctx->pc = 0x1d2c70u;
    // NOP
    // 0x1d2c74: 0x0  nop
    ctx->pc = 0x1d2c74u;
    // NOP
    // 0x1d2c78: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D2C78u;
    SET_GPR_U32(ctx, 31, 0x1D2C80u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D2C78u, 0x1D2C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C80u;
label_1d2c80:
    // 0x1d2c80: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d2c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d2c84: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1d2c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d2c88: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D2C88u;
    SET_GPR_U32(ctx, 31, 0x1D2C90u);
    ctx->pc = 0x1D2C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2C88u;
    // 0x1d2c8c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D2C88u, 0x1D2C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C90u;
label_1d2c90:
    // 0x1d2c90: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d2c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d2c94: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d2c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d2c98: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d2c98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d2c9c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D2C9Cu;
    SET_GPR_U32(ctx, 31, 0x1D2CA4u);
    ctx->pc = 0x1D2CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2C9Cu;
    // 0x1d2ca0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D2C9Cu, 0x1D2CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2CA4u;
label_1d2ca4:
    // 0x1d2ca4: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x1d2ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x1d2ca8: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1d2ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d2cac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d2cacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d2cb0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D2CB0u;
    SET_GPR_U32(ctx, 31, 0x1D2CB8u);
    ctx->pc = 0x1D2CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2CB0u;
    // 0x1d2cb4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D2CB0u, 0x1D2CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2CB8u;
label_1d2cb8:
    // 0x1d2cb8: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x1d2cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1d2cbc: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1d2cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d2cc0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d2cc0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d2cc4: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1d2cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1d2cc8: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1d2cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d2ccc: 0x7e620000  sq          $v0, 0x0($s3)
    ctx->pc = 0x1d2cccu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 2));
    // 0x1d2cd0: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x1d2cd0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d2cd4: 0xc045f5c  jal         func_117D70
    ctx->pc = 0x1D2CD4u;
    SET_GPR_U32(ctx, 31, 0x1D2CDCu);
    ctx->pc = 0x1D2CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2CD4u;
    // 0x1d2cd8: 0x7e820000  sq          $v0, 0x0($s4) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117D70u, 0x1D2CD4u, 0x1D2CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2CDCu;
label_1d2cdc:
    // 0x1d2cdc: 0x27a30150  addiu       $v1, $sp, 0x150
    ctx->pc = 0x1d2cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1d2ce0: 0x78660000  lq          $a2, 0x0($v1)
    ctx->pc = 0x1d2ce0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d2ce4: 0x78650010  lq          $a1, 0x10($v1)
    ctx->pc = 0x1d2ce4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1d2ce8: 0x78640020  lq          $a0, 0x20($v1)
    ctx->pc = 0x1d2ce8u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1d2cec: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x1d2cecu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1d2cf0: 0x7ea60000  sq          $a2, 0x0($s5)
    ctx->pc = 0x1d2cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 0), GPR_VEC(ctx, 6));
    // 0x1d2cf4: 0x7ea50010  sq          $a1, 0x10($s5)
    ctx->pc = 0x1d2cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 16), GPR_VEC(ctx, 5));
    // 0x1d2cf8: 0x7ea40020  sq          $a0, 0x20($s5)
    ctx->pc = 0x1d2cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 32), GPR_VEC(ctx, 4));
    // 0x1d2cfc: 0x7ea30030  sq          $v1, 0x30($s5)
    ctx->pc = 0x1d2cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 21), 48), GPR_VEC(ctx, 3));
    // 0x1d2d00: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1d2d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d2d04: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1d2d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1d2d08: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1d2d08u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d2d0c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1d2d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1d2d10: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1d2d10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d2d14: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d2d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d2d18: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1d2d18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d2d1c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d2d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d2d20: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1d2d20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d2d24: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d2d24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d2d28: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d2d28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d2d2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d2d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d2d30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d2d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2d34: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2D34u;
        // 0x1d2d38: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2D3Cu;
    // 0x1d2d3c: 0x0  nop
    ctx->pc = 0x1d2d3cu;
    // NOP
    ctx->pc = 0x1d2d40u;
}
