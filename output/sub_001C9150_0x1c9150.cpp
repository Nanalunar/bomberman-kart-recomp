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

// Function: sub_001C9150
// Address: 0x1c9150 - 0x1c92e0
void sub_001C9150_0x1c9150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9150_0x1c9150");
#endif

    switch (ctx->pc) {
        case 0x1c91fcu: goto label_1c91fc;
        case 0x1c9218u: goto label_1c9218;
        case 0x1c9234u: goto label_1c9234;
        case 0x1c9250u: goto label_1c9250;
        case 0x1c926cu: goto label_1c926c;
        case 0x1c9288u: goto label_1c9288;
        case 0x1c92a4u: goto label_1c92a4;
        case 0x1c92c0u: goto label_1c92c0;
        case 0x1c92ccu: goto label_1c92cc;
        default: break;
    }

    ctx->pc = 0x1c9150u;

    // 0x1c9150: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c9150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c9154: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1c9154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1c9158: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c9158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c915c: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1c915cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1c9160: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c9160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c9164: 0x24429940  addiu       $v0, $v0, -0x66C0
    ctx->pc = 0x1c9164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940992));
    // 0x1c9168: 0x78490000  lq          $t1, 0x0($v0)
    ctx->pc = 0x1c9168u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x269940u));
    // 0x1c916c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c916cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9170: 0x78480010  lq          $t0, 0x10($v0)
    ctx->pc = 0x1c9170u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x269950u));
    // 0x1c9174: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x1c9174u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c9178: 0x78470020  lq          $a3, 0x20($v0)
    ctx->pc = 0x1c9178u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x269960u));
    // 0x1c917c: 0x24c69970  addiu       $a2, $a2, -0x6690
    ctx->pc = 0x1c917cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941040));
    // 0x1c9180: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x1c9180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c9184: 0x26040190  addiu       $a0, $s0, 0x190
    ctx->pc = 0x1c9184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    // 0x1c9188: 0x3c02c47a  lui         $v0, 0xC47A
    ctx->pc = 0x1c9188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50298 << 16));
    // 0x1c918c: 0x7d490000  sq          $t1, 0x0($t2)
    ctx->pc = 0x1c918cu;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 9));
    // 0x1c9190: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c9190u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c9194: 0x7d480010  sq          $t0, 0x10($t2)
    ctx->pc = 0x1c9194u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 16), GPR_VEC(ctx, 8));
    // 0x1c9198: 0x7d470020  sq          $a3, 0x20($t2)
    ctx->pc = 0x1c9198u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 32), GPR_VEC(ctx, 7));
    // 0x1c919c: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x1c919cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x269970u));
    // 0x1c91a0: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x1c91a0u;
    { uint32_t bits = FAST_READ32(0x269978u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c91a4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1c91a4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1c91a8: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1c91a8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1c91ac: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1c91acu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1c91b0: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x1c91b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1c91b4: 0xaca00280  sw          $zero, 0x280($a1)
    ctx->pc = 0x1c91b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 640), GPR_U32(ctx, 0));
    // 0x1c91b8: 0xaca00284  sw          $zero, 0x284($a1)
    ctx->pc = 0x1c91b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 644), GPR_U32(ctx, 0));
    // 0x1c91bc: 0xaca002e8  sw          $zero, 0x2E8($a1)
    ctx->pc = 0x1c91bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 0));
    // 0x1c91c0: 0x8ca2011c  lw          $v0, 0x11C($a1)
    ctx->pc = 0x1c91c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 284)));
    // 0x1c91c4: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c91c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c91c8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c91c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c91cc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c91ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c91d0: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1c91d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1c91d4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c91d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c91d8: 0x7ca20290  sq          $v0, 0x290($a1)
    ctx->pc = 0x1c91d8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 656), GPR_VEC(ctx, 2));
    // 0x1c91dc: 0x8ca2011c  lw          $v0, 0x11C($a1)
    ctx->pc = 0x1c91dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 284)));
    // 0x1c91e0: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c91e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c91e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c91e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c91e8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c91e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c91ec: 0xc4400050  lwc1        $f0, 0x50($v0)
    ctx->pc = 0x1c91ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c91f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c91f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c91f4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C91F4u;
    SET_GPR_U32(ctx, 31, 0x1C91FCu);
    ctx->pc = 0x1C91F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C91F4u;
    // 0x1c91f8: 0xe4a00288  swc1        $f0, 0x288($a1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 648), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C91F4u, 0x1C91FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C91FCu;
label_1c91fc:
    // 0x1c91fc: 0x3c02c47a  lui         $v0, 0xC47A
    ctx->pc = 0x1c91fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50298 << 16));
    // 0x1c9200: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x1c9200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x1c9204: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c9204u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c9208: 0x260401a0  addiu       $a0, $s0, 0x1A0
    ctx->pc = 0x1c9208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 416));
    // 0x1c920c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1c920cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c9210: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C9210u;
    SET_GPR_U32(ctx, 31, 0x1C9218u);
    ctx->pc = 0x1C9214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9210u;
    // 0x1c9214: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C9210u, 0x1C9218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9218u;
label_1c9218:
    // 0x1c9218: 0x3c03c47a  lui         $v1, 0xC47A
    ctx->pc = 0x1c9218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50298 << 16));
    // 0x1c921c: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1c921cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1c9220: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1c9220u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c9224: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x1c9224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x1c9228: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1c9228u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c922c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C922Cu;
    SET_GPR_U32(ctx, 31, 0x1C9234u);
    ctx->pc = 0x1C9230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C922Cu;
    // 0x1c9230: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C922Cu, 0x1C9234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9234u;
label_1c9234:
    // 0x1c9234: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x1c9234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x1c9238: 0x3c02c47a  lui         $v0, 0xC47A
    ctx->pc = 0x1c9238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50298 << 16));
    // 0x1c923c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1c923cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c9240: 0x260401c0  addiu       $a0, $s0, 0x1C0
    ctx->pc = 0x1c9240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x1c9244: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c9244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c9248: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C9248u;
    SET_GPR_U32(ctx, 31, 0x1C9250u);
    ctx->pc = 0x1C924Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9248u;
    // 0x1c924c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C9248u, 0x1C9250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9250u;
label_1c9250:
    // 0x1c9250: 0x3c03c47a  lui         $v1, 0xC47A
    ctx->pc = 0x1c9250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50298 << 16));
    // 0x1c9254: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1c9254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1c9258: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1c9258u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c925c: 0x260401d0  addiu       $a0, $s0, 0x1D0
    ctx->pc = 0x1c925cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 464));
    // 0x1c9260: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c9260u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c9264: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C9264u;
    SET_GPR_U32(ctx, 31, 0x1C926Cu);
    ctx->pc = 0x1C9268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9264u;
    // 0x1c9268: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C9264u, 0x1C926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C926Cu;
label_1c926c:
    // 0x1c926c: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x1c926cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x1c9270: 0x3c02c47a  lui         $v0, 0xC47A
    ctx->pc = 0x1c9270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50298 << 16));
    // 0x1c9274: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1c9274u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c9278: 0x260401e0  addiu       $a0, $s0, 0x1E0
    ctx->pc = 0x1c9278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 480));
    // 0x1c927c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1c927cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c9280: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C9280u;
    SET_GPR_U32(ctx, 31, 0x1C9288u);
    ctx->pc = 0x1C9284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9280u;
    // 0x1c9284: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C9280u, 0x1C9288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9288u;
label_1c9288:
    // 0x1c9288: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1c9288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1c928c: 0x3c03c47a  lui         $v1, 0xC47A
    ctx->pc = 0x1c928cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50298 << 16));
    // 0x1c9290: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c9290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c9294: 0x260401f0  addiu       $a0, $s0, 0x1F0
    ctx->pc = 0x1c9294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 496));
    // 0x1c9298: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1c9298u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c929c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C929Cu;
    SET_GPR_U32(ctx, 31, 0x1C92A4u);
    ctx->pc = 0x1C92A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C929Cu;
    // 0x1c92a0: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C929Cu, 0x1C92A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C92A4u;
label_1c92a4:
    // 0x1c92a4: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1c92a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1c92a8: 0x26040200  addiu       $a0, $s0, 0x200
    ctx->pc = 0x1c92a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x1c92ac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c92acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c92b0: 0x0  nop
    ctx->pc = 0x1c92b0u;
    // NOP
    // 0x1c92b4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1c92b4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1c92b8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C92B8u;
    SET_GPR_U32(ctx, 31, 0x1C92C0u);
    ctx->pc = 0x1C92BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C92B8u;
    // 0x1c92bc: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C92B8u, 0x1C92C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C92C0u;
label_1c92c0:
    // 0x1c92c0: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1c92c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1c92c4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C92C4u;
    SET_GPR_U32(ctx, 31, 0x1C92CCu);
    ctx->pc = 0x1C92C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C92C4u;
    // 0x1c92c8: 0x248492e0  addiu       $a0, $a0, -0x6D20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C92C4u, 0x1C92CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C92CCu;
label_1c92cc:
    // 0x1c92cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c92ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c92d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c92d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c92d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c92d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c92d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C92D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C92DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C92D8u;
        // 0x1c92dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C92D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C92E0u;
}
