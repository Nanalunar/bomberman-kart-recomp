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

// Function: sub_001E2800
// Address: 0x1e2800 - 0x1e2b10
void sub_001E2800_0x1e2800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2800_0x1e2800");
#endif

    switch (ctx->pc) {
        case 0x1e2860u: goto label_1e2860;
        case 0x1e2880u: goto label_1e2880;
        case 0x1e2930u: goto label_1e2930;
        case 0x1e2940u: goto label_1e2940;
        case 0x1e2948u: goto label_1e2948;
        case 0x1e2994u: goto label_1e2994;
        case 0x1e29a8u: goto label_1e29a8;
        case 0x1e29c0u: goto label_1e29c0;
        case 0x1e29e8u: goto label_1e29e8;
        case 0x1e2a04u: goto label_1e2a04;
        case 0x1e2a0cu: goto label_1e2a0c;
        case 0x1e2a30u: goto label_1e2a30;
        case 0x1e2a4cu: goto label_1e2a4c;
        case 0x1e2a5cu: goto label_1e2a5c;
        case 0x1e2a64u: goto label_1e2a64;
        case 0x1e2a88u: goto label_1e2a88;
        case 0x1e2a9cu: goto label_1e2a9c;
        case 0x1e2ab4u: goto label_1e2ab4;
        default: break;
    }

    ctx->pc = 0x1e2800u;

    // 0x1e2800: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1e2800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1e2804: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1e2804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1e2808: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e2808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e280c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e280cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e2810: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e2810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e2814: 0x2442b0f0  addiu       $v0, $v0, -0x4F10
    ctx->pc = 0x1e2814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947056));
    // 0x1e2818: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e2818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e281c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e281cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2820: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1e2820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2824: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1e2824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1e2828: 0x78470000  lq          $a3, 0x0($v0)
    ctx->pc = 0x1e2828u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x26B0F0u));
    // 0x1e282c: 0x27a800a0  addiu       $t0, $sp, 0xA0
    ctx->pc = 0x1e282cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1e2830: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x1e2830u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x26B100u));
    // 0x1e2834: 0x24a5b110  addiu       $a1, $a1, -0x4EF0
    ctx->pc = 0x1e2834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947088));
    // 0x1e2838: 0x27a300c0  addiu       $v1, $sp, 0xC0
    ctx->pc = 0x1e2838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1e283c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1e283cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e2840: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1e2840u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1e2844: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e2844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e2848: 0x7d070000  sq          $a3, 0x0($t0)
    ctx->pc = 0x1e2848u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 7));
    // 0x1e284c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e284cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e2850: 0x7d060010  sq          $a2, 0x10($t0)
    ctx->pc = 0x1e2850u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), GPR_VEC(ctx, 6));
    // 0x1e2854: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x1e2854u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26B110u));
    // 0x1e2858: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E2858u;
    SET_GPR_U32(ctx, 31, 0x1E2860u);
    ctx->pc = 0x1E285Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2858u;
    // 0x1e285c: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E2858u, 0x1E2860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2860u;
label_1e2860:
    // 0x1e2860: 0x8e221d64  lw          $v0, 0x1D64($s1)
    ctx->pc = 0x1e2860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7524)));
    // 0x1e2864: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e2864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e2868: 0xae221d64  sw          $v0, 0x1D64($s1)
    ctx->pc = 0x1e2868u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7524), GPR_U32(ctx, 2));
    // 0x1e286c: 0x8e221d68  lw          $v0, 0x1D68($s1)
    ctx->pc = 0x1e286cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7528)));
    // 0x1e2870: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1E2870u;
    {
        const bool branch_taken_0x1e2870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2870) {
            ctx->pc = 0x1E29E8u;
            goto label_1e29e8;
        }
    }
    ctx->pc = 0x1E2878u;
    // 0x1e2878: 0xc075080  jal         func_1D4200
    ctx->pc = 0x1E2878u;
    SET_GPR_U32(ctx, 31, 0x1E2880u);
    ctx->pc = 0x1D4200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4200u, 0x1E2878u, 0x1E2880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2880u;
label_1e2880:
    // 0x1e2880: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2880u;
    {
        const bool branch_taken_0x1e2880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2880) {
            ctx->pc = 0x1E2890u;
            goto label_1e2890;
        }
    }
    ctx->pc = 0x1E2888u;
    // 0x1e2888: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e288c: 0xae221d68  sw          $v0, 0x1D68($s1)
    ctx->pc = 0x1e288cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7528), GPR_U32(ctx, 2));
label_1e2890:
    // 0x1e2890: 0x8e221d64  lw          $v0, 0x1D64($s1)
    ctx->pc = 0x1e2890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7524)));
    // 0x1e2894: 0x28410100  slti        $at, $v0, 0x100
    ctx->pc = 0x1e2894u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1e2898: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E2898u;
    {
        const bool branch_taken_0x1e2898 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2898) {
            ctx->pc = 0x1E28BCu;
            goto label_1e28bc;
        }
    }
    ctx->pc = 0x1E28A0u;
    // 0x1e28a0: 0x8e221d6c  lw          $v0, 0x1D6C($s1)
    ctx->pc = 0x1e28a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7532)));
    // 0x1e28a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e28a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e28a8: 0xae221d6c  sw          $v0, 0x1D6C($s1)
    ctx->pc = 0x1e28a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7532), GPR_U32(ctx, 2));
    // 0x1e28ac: 0x8e221d6c  lw          $v0, 0x1D6C($s1)
    ctx->pc = 0x1e28acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7532)));
    // 0x1e28b0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1e28b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1e28b4: 0xae221d6c  sw          $v0, 0x1D6C($s1)
    ctx->pc = 0x1e28b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7532), GPR_U32(ctx, 2));
    // 0x1e28b8: 0xae201d64  sw          $zero, 0x1D64($s1)
    ctx->pc = 0x1e28b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7524), GPR_U32(ctx, 0));
label_1e28bc:
    // 0x1e28bc: 0x8e221d6c  lw          $v0, 0x1D6C($s1)
    ctx->pc = 0x1e28bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7532)));
    // 0x1e28c0: 0xc6210140  lwc1        $f1, 0x140($s1)
    ctx->pc = 0x1e28c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e28c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e28c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e28c8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1e28c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1e28cc: 0xc44000a0  lwc1        $f0, 0xA0($v0)
    ctx->pc = 0x1e28ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e28d0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1e28d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e28d4: 0x0  nop
    ctx->pc = 0x1e28d4u;
    // NOP
    // 0x1e28d8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1E28D8u;
    {
        const bool branch_taken_0x1e28d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E28DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E28D8u;
        // 0x1e28dc: 0x3c024080  lui         $v0, 0x4080 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e28d8) {
            ctx->pc = 0x1E28F0u;
            goto label_1e28f0;
        }
    }
    ctx->pc = 0x1E28E0u;
    // 0x1e28e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e28e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e28e4: 0x0  nop
    ctx->pc = 0x1e28e4u;
    // NOP
    // 0x1e28e8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e28e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e28ec: 0xe6200140  swc1        $f0, 0x140($s1)
    ctx->pc = 0x1e28ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 320), bits); }
label_1e28f0:
    // 0x1e28f0: 0x8e221d6c  lw          $v0, 0x1D6C($s1)
    ctx->pc = 0x1e28f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7532)));
    // 0x1e28f4: 0xc6210140  lwc1        $f1, 0x140($s1)
    ctx->pc = 0x1e28f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e28f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e28f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e28fc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1e28fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1e2900: 0xc44000a0  lwc1        $f0, 0xA0($v0)
    ctx->pc = 0x1e2900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2904: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1e2904u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e2908: 0x0  nop
    ctx->pc = 0x1e2908u;
    // NOP
    // 0x1e290c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1E290Cu;
    {
        const bool branch_taken_0x1e290c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E2910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E290Cu;
        // 0x1e2910: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e290c) {
            ctx->pc = 0x1E2928u;
            goto label_1e2928;
        }
    }
    ctx->pc = 0x1E2914u;
    // 0x1e2914: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1e2914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1e2918: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e2918u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e291c: 0x0  nop
    ctx->pc = 0x1e291cu;
    // NOP
    // 0x1e2920: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e2920u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e2924: 0xe6200140  swc1        $f0, 0x140($s1)
    ctx->pc = 0x1e2924u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 320), bits); }
label_1e2928:
    // 0x1e2928: 0xc075270  jal         func_1D49C0
    ctx->pc = 0x1E2928u;
    SET_GPR_U32(ctx, 31, 0x1E2930u);
    ctx->pc = 0x1D49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D49C0u, 0x1E2928u, 0x1E2930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2930u;
label_1e2930:
    // 0x1e2930: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e2930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e2934: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x1e2934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1e2938: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1E2938u;
    SET_GPR_U32(ctx, 31, 0x1E2940u);
    ctx->pc = 0x1E293Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2938u;
    // 0x1e293c: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1E2938u, 0x1E2940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2940u;
label_1e2940:
    // 0x1e2940: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E2940u;
    SET_GPR_U32(ctx, 31, 0x1E2948u);
    ctx->pc = 0x1E2944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2940u;
    // 0x1e2944: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E2940u, 0x1E2948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2948u;
label_1e2948:
    // 0x1e2948: 0xc6210140  lwc1        $f1, 0x140($s1)
    ctx->pc = 0x1e2948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e294c: 0x3c024316  lui         $v0, 0x4316
    ctx->pc = 0x1e294cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17174 << 16));
    // 0x1e2950: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1e2950u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1e2954: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1e2954u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1e2958: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x1e2958u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e295c: 0x0  nop
    ctx->pc = 0x1e295cu;
    // NOP
    // 0x1e2960: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2960u;
    {
        const bool branch_taken_0x1e2960 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2960u;
        // 0x1e2964: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2960) {
            ctx->pc = 0x1E2974u;
            goto label_1e2974;
        }
    }
    ctx->pc = 0x1E2968u;
    // 0x1e2968: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x1e2968u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1e296c: 0xe6210140  swc1        $f1, 0x140($s1)
    ctx->pc = 0x1e296cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 320), bits); }
    // 0x1e2970: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e2970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1e2974:
    // 0x1e2974: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e2974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e2978: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e2978u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e297c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1e297cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e2980: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e2980u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e2984: 0x0  nop
    ctx->pc = 0x1e2984u;
    // NOP
    // 0x1e2988: 0x0  nop
    ctx->pc = 0x1e2988u;
    // NOP
    // 0x1e298c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E298Cu;
    SET_GPR_U32(ctx, 31, 0x1E2994u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E298Cu, 0x1E2994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2994u;
label_1e2994:
    // 0x1e2994: 0x3c02c234  lui         $v0, 0xC234
    ctx->pc = 0x1e2994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49716 << 16));
    // 0x1e2998: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e2998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e299c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e299cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e29a0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E29A0u;
    SET_GPR_U32(ctx, 31, 0x1E29A8u);
    ctx->pc = 0x1E29A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E29A0u;
    // 0x1e29a4: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E29A0u, 0x1E29A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E29A8u;
label_1e29a8:
    // 0x1e29a8: 0x108180  sll         $s0, $s0, 6
    ctx->pc = 0x1e29a8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e29ac: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e29acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e29b0: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1e29b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1e29b4: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e29b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e29b8: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E29B8u;
    SET_GPR_U32(ctx, 31, 0x1E29C0u);
    ctx->pc = 0x1E29BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E29B8u;
    // 0x1e29bc: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E29B8u, 0x1E29C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E29C0u;
label_1e29c0:
    // 0x1e29c0: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x1e29c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e29c4: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x1e29c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1e29c8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e29c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e29cc: 0xe4800070  swc1        $f0, 0x70($a0)
    ctx->pc = 0x1e29ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 112), bits); }
    // 0x1e29d0: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    ctx->pc = 0x1e29d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e29d4: 0xe4800074  swc1        $f0, 0x74($a0)
    ctx->pc = 0x1e29d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 116), bits); }
    // 0x1e29d8: 0xc7a000c8  lwc1        $f0, 0xC8($sp)
    ctx->pc = 0x1e29d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e29dc: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e29dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e29e0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1E29E0u;
    {
        const bool branch_taken_0x1e29e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E29E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E29E0u;
        // 0x1e29e4: 0xac83007c  sw          $v1, 0x7C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e29e0) {
            ctx->pc = 0x1E2AF0u;
            goto label_1e2af0;
        }
    }
    ctx->pc = 0x1E29E8u;
label_1e29e8:
    // 0x1e29e8: 0x8e221d64  lw          $v0, 0x1D64($s1)
    ctx->pc = 0x1e29e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7524)));
    // 0x1e29ec: 0x28410200  slti        $at, $v0, 0x200
    ctx->pc = 0x1e29ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x1e29f0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E29F0u;
    {
        const bool branch_taken_0x1e29f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E29F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E29F0u;
        // 0x1e29f4: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e29f0) {
            ctx->pc = 0x1E29FCu;
            goto label_1e29fc;
        }
    }
    ctx->pc = 0x1E29F8u;
    // 0x1e29f8: 0xae201d68  sw          $zero, 0x1D68($s1)
    ctx->pc = 0x1e29f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7528), GPR_U32(ctx, 0));
label_1e29fc:
    // 0x1e29fc: 0xc075270  jal         func_1D49C0
    ctx->pc = 0x1E29FCu;
    SET_GPR_U32(ctx, 31, 0x1E2A04u);
    ctx->pc = 0x1E2A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E29FCu;
    // 0x1e2a00: 0xae200140  sw          $zero, 0x140($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 320), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D49C0u, 0x1E29FCu, 0x1E2A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2A04u;
label_1e2a04:
    // 0x1e2a04: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E2A04u;
    SET_GPR_U32(ctx, 31, 0x1E2A0Cu);
    ctx->pc = 0x1E2A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2A04u;
    // 0x1e2a08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E2A04u, 0x1E2A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2A0Cu;
label_1e2a0c:
    // 0x1e2a0c: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1e2a0cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e2a10: 0x3c034220  lui         $v1, 0x4220
    ctx->pc = 0x1e2a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16928 << 16));
    // 0x1e2a14: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e2a14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e2a18: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e2a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e2a1c: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1e2a1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e2a20: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1e2a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1e2a24: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e2a24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e2a28: 0xc046384  jal         func_118E10
    ctx->pc = 0x1E2A28u;
    SET_GPR_U32(ctx, 31, 0x1E2A30u);
    ctx->pc = 0x1E2A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2A28u;
    // 0x1e2a2c: 0x7e250020  sq          $a1, 0x20($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1E2A28u, 0x1E2A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2A30u;
label_1e2a30:
    // 0x1e2a30: 0x8e221d64  lw          $v0, 0x1D64($s1)
    ctx->pc = 0x1e2a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7524)));
    // 0x1e2a34: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1e2a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e2a38: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1e2a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1e2a3c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1e2a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1e2a40: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1e2a40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e2a44: 0xc045d64  jal         func_117590
    ctx->pc = 0x1E2A44u;
    SET_GPR_U32(ctx, 31, 0x1E2A4Cu);
    ctx->pc = 0x1E2A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2A44u;
    // 0x1e2a48: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1E2A44u, 0x1E2A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2A4Cu;
label_1e2a4c:
    // 0x1e2a4c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e2a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e2a50: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1e2a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e2a54: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1E2A54u;
    SET_GPR_U32(ctx, 31, 0x1E2A5Cu);
    ctx->pc = 0x1E2A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2A54u;
    // 0x1e2a58: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1E2A54u, 0x1E2A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2A5Cu;
label_1e2a5c:
    // 0x1e2a5c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1E2A5Cu;
    SET_GPR_U32(ctx, 31, 0x1E2A64u);
    ctx->pc = 0x1E2A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2A5Cu;
    // 0x1e2a60: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1E2A5Cu, 0x1E2A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2A64u;
label_1e2a64:
    // 0x1e2a64: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e2a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e2a68: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e2a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e2a6c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e2a6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e2a70: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1e2a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e2a74: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1e2a74u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e2a78: 0x0  nop
    ctx->pc = 0x1e2a78u;
    // NOP
    // 0x1e2a7c: 0x0  nop
    ctx->pc = 0x1e2a7cu;
    // NOP
    // 0x1e2a80: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E2A80u;
    SET_GPR_U32(ctx, 31, 0x1E2A88u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E2A80u, 0x1E2A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2A88u;
label_1e2a88:
    // 0x1e2a88: 0x3c02c234  lui         $v0, 0xC234
    ctx->pc = 0x1e2a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49716 << 16));
    // 0x1e2a8c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1e2a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e2a90: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e2a90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e2a94: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1E2A94u;
    SET_GPR_U32(ctx, 31, 0x1E2A9Cu);
    ctx->pc = 0x1E2A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2A94u;
    // 0x1e2a98: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1E2A94u, 0x1E2A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2A9Cu;
label_1e2a9c:
    // 0x1e2a9c: 0x108180  sll         $s0, $s0, 6
    ctx->pc = 0x1e2a9cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1e2aa0: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e2aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e2aa4: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1e2aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1e2aa8: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e2aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e2aac: 0xc045f1c  jal         func_117C70
    ctx->pc = 0x1E2AACu;
    SET_GPR_U32(ctx, 31, 0x1E2AB4u);
    ctx->pc = 0x1E2AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2AACu;
    // 0x1e2ab0: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C70u, 0x1E2AACu, 0x1E2AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2AB4u;
label_1e2ab4:
    // 0x1e2ab4: 0xc6210020  lwc1        $f1, 0x20($s1)
    ctx->pc = 0x1e2ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e2ab8: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x1e2ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1e2abc: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x1e2abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2ac0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e2ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e2ac4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e2ac4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e2ac8: 0xe4800070  swc1        $f0, 0x70($a0)
    ctx->pc = 0x1e2ac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 112), bits); }
    // 0x1e2acc: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x1e2accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e2ad0: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x1e2ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2ad4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e2ad4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e2ad8: 0xe4800074  swc1        $f0, 0x74($a0)
    ctx->pc = 0x1e2ad8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 116), bits); }
    // 0x1e2adc: 0xc6210028  lwc1        $f1, 0x28($s1)
    ctx->pc = 0x1e2adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e2ae0: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1e2ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2ae4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e2ae4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e2ae8: 0xe4800078  swc1        $f0, 0x78($a0)
    ctx->pc = 0x1e2ae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 120), bits); }
    // 0x1e2aec: 0xac83007c  sw          $v1, 0x7C($a0)
    ctx->pc = 0x1e2aecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
label_1e2af0:
    // 0x1e2af0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e2af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2af4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e2af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2af8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e2af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2afc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2AFCu;
        // 0x1e2b00: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2B04u;
    // 0x1e2b04: 0x0  nop
    ctx->pc = 0x1e2b04u;
    // NOP
    // 0x1e2b08: 0x0  nop
    ctx->pc = 0x1e2b08u;
    // NOP
    // 0x1e2b0c: 0x0  nop
    ctx->pc = 0x1e2b0cu;
    // NOP
    ctx->pc = 0x1e2b10u;
}
