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

// Function: sub_001CA7F0
// Address: 0x1ca7f0 - 0x1ca990
void sub_001CA7F0_0x1ca7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA7F0_0x1ca7f0");
#endif

    switch (ctx->pc) {
        case 0x1ca854u: goto label_1ca854;
        case 0x1ca88cu: goto label_1ca88c;
        case 0x1ca8d4u: goto label_1ca8d4;
        case 0x1ca934u: goto label_1ca934;
        case 0x1ca948u: goto label_1ca948;
        case 0x1ca960u: goto label_1ca960;
        default: break;
    }

    ctx->pc = 0x1ca7f0u;

    // 0x1ca7f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1ca7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1ca7f4: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1ca7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1ca7f8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1ca7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1ca7fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ca7fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca800: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ca800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ca804: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ca804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ca808: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ca808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ca80c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ca80cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca810: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ca810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ca814: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ca814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ca818: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ca818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ca81c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ca81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ca820: 0x8ca302e8  lw          $v1, 0x2E8($a1)
    ctx->pc = 0x1ca820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1ca824: 0x8cb002ec  lw          $s0, 0x2EC($a1)
    ctx->pc = 0x1ca824u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1ca828: 0x3a180  sll         $s4, $v1, 6
    ctx->pc = 0x1ca828u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1ca82c: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x1ca82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1ca830: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1ca830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca834: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ca834u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca838: 0x0  nop
    ctx->pc = 0x1ca838u;
    // NOP
    // 0x1ca83c: 0x45010045  bc1t        . + 4 + (0x45 << 2)
    ctx->pc = 0x1CA83Cu;
    {
        const bool branch_taken_0x1ca83c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CA840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA83Cu;
        // 0x1ca840: 0x39880  sll         $s3, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca83c) {
            ctx->pc = 0x1CA954u;
            goto label_1ca954;
        }
    }
    ctx->pc = 0x1CA844u;
    // 0x1ca844: 0x8eb102f4  lw          $s1, 0x2F4($s5)
    ctx->pc = 0x1ca844u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 756)));
    // 0x1ca848: 0x8eb202f8  lw          $s2, 0x2F8($s5)
    ctx->pc = 0x1ca848u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 760)));
    // 0x1ca84c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA84Cu;
    SET_GPR_U32(ctx, 31, 0x1CA854u);
    ctx->pc = 0x1CA850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA84Cu;
    // 0x1ca850: 0x8eb602f0  lw          $s6, 0x2F0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 752)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA84Cu, 0x1CA854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA854u;
label_1ca854:
    // 0x1ca854: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1ca854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1ca858: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1ca858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1ca85c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1ca85cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ca860: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ca860u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca864: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x1ca864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x1ca868: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ca868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ca86c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ca86cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ca870: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1ca870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1ca874: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ca874u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ca878: 0x0  nop
    ctx->pc = 0x1ca878u;
    // NOP
    // 0x1ca87c: 0x46000006  mov.s       $f0, $f0
    ctx->pc = 0x1ca87cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[0]);
    // 0x1ca880: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ca880u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1ca884: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA884u;
    SET_GPR_U32(ctx, 31, 0x1CA88Cu);
    ctx->pc = 0x1CA888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA884u;
    // 0x1ca888: 0xe7a00080  swc1        $f0, 0x80($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA884u, 0x1CA88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA88Cu;
label_1ca88c:
    // 0x1ca88c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1ca88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1ca890: 0x27a40084  addiu       $a0, $sp, 0x84
    ctx->pc = 0x1ca890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1ca894: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ca894u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca898: 0x0  nop
    ctx->pc = 0x1ca898u;
    // NOP
    // 0x1ca89c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ca89cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ca8a0: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x1ca8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x1ca8a4: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x1ca8a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ca8a8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1ca8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1ca8ac: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1ca8acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1ca8b0: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x1ca8b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca8b4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1ca8b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ca8b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ca8b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca8bc: 0x0  nop
    ctx->pc = 0x1ca8bcu;
    // NOP
    // 0x1ca8c0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1ca8c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ca8c4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ca8c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ca8c8: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x1ca8c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1ca8cc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA8CCu;
    SET_GPR_U32(ctx, 31, 0x1CA8D4u);
    ctx->pc = 0x1CA8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA8CCu;
    // 0x1ca8d0: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA8CCu, 0x1CA8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA8D4u;
label_1ca8d4:
    // 0x1ca8d4: 0x3044007f  andi        $a0, $v0, 0x7F
    ctx->pc = 0x1ca8d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1ca8d8: 0x27a70088  addiu       $a3, $sp, 0x88
    ctx->pc = 0x1ca8d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1ca8dc: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1ca8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1ca8e0: 0x2142821  addu        $a1, $s0, $s4
    ctx->pc = 0x1ca8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1ca8e4: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1ca8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ca8e8: 0x2d41821  addu        $v1, $s6, $s4
    ctx->pc = 0x1ca8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
    // 0x1ca8ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ca8ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca8f0: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1ca8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1ca8f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ca8f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ca8f8: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x1ca8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x1ca8fc: 0x3446d70a  ori         $a2, $v0, 0xD70A
    ctx->pc = 0x1ca8fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ca900: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x1ca900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1ca904: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x1ca904u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x1ca908: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1ca908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca90c: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1ca90cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ca910: 0x0  nop
    ctx->pc = 0x1ca910u;
    // NOP
    // 0x1ca914: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ca914u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1ca918: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x1ca918u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x1ca91c: 0xafa4008c  sw          $a0, 0x8C($sp)
    ctx->pc = 0x1ca91cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 4));
    // 0x1ca920: 0x7aa40290  lq          $a0, 0x290($s5)
    ctx->pc = 0x1ca920u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 21), 656)));
    // 0x1ca924: 0x7ca40000  sq          $a0, 0x0($a1)
    ctx->pc = 0x1ca924u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 4));
    // 0x1ca928: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1ca928u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ca92c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA92Cu;
    SET_GPR_U32(ctx, 31, 0x1CA934u);
    ctx->pc = 0x1CA930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA92Cu;
    // 0x1ca930: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA92Cu, 0x1CA934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA934u;
label_1ca934:
    // 0x1ca934: 0x138080  sll         $s0, $s3, 2
    ctx->pc = 0x1ca934u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1ca938: 0x30430fff  andi        $v1, $v0, 0xFFF
    ctx->pc = 0x1ca938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1ca93c: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x1ca93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1ca940: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA940u;
    SET_GPR_U32(ctx, 31, 0x1CA948u);
    ctx->pc = 0x1CA944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA940u;
    // 0x1ca944: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA940u, 0x1CA948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA948u;
label_1ca948:
    // 0x1ca948: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x1ca948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1ca94c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1ca94cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1ca950: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1ca950u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1ca954:
    // 0x1ca954: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1ca954u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1ca958: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1CA958u;
    SET_GPR_U32(ctx, 31, 0x1CA960u);
    ctx->pc = 0x1CA95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA958u;
    // 0x1ca95c: 0x2484a990  addiu       $a0, $a0, -0x5670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1CA958u, 0x1CA960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA960u;
label_1ca960:
    // 0x1ca960: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1ca960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ca964: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ca964u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca968: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ca968u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ca96c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ca96cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ca970: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ca970u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ca974: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ca974u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca978: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ca978u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca97c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ca97cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca980: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ca980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ca984: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA984u;
        // 0x1ca988: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA98Cu;
    // 0x1ca98c: 0x0  nop
    ctx->pc = 0x1ca98cu;
    // NOP
    ctx->pc = 0x1ca990u;
}
