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

// Function: sub_001C92E0
// Address: 0x1c92e0 - 0x1c9450
void sub_001C92E0_0x1c92e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C92E0_0x1c92e0");
#endif

    switch (ctx->pc) {
        case 0x1c9330u: goto label_1c9330;
        case 0x1c9340u: goto label_1c9340;
        case 0x1c9390u: goto label_1c9390;
        case 0x1c93a0u: goto label_1c93a0;
        case 0x1c93a8u: goto label_1c93a8;
        case 0x1c93b0u: goto label_1c93b0;
        case 0x1c93f0u: goto label_1c93f0;
        case 0x1c9400u: goto label_1c9400;
        case 0x1c9408u: goto label_1c9408;
        case 0x1c9410u: goto label_1c9410;
        case 0x1c9434u: goto label_1c9434;
        default: break;
    }

    ctx->pc = 0x1c92e0u;

    // 0x1c92e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c92e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c92e4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1c92e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1c92e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c92e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c92ec: 0x24429980  addiu       $v0, $v0, -0x6680
    ctx->pc = 0x1c92ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941056));
    // 0x1c92f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c92f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c92f4: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1c92f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c92f8: 0x78470000  lq          $a3, 0x0($v0)
    ctx->pc = 0x1c92f8u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x269980u));
    // 0x1c92fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c92fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9300: 0x78430010  lq          $v1, 0x10($v0)
    ctx->pc = 0x1c9300u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x269990u));
    // 0x1c9304: 0x260402b0  addiu       $a0, $s0, 0x2B0
    ctx->pc = 0x1c9304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1c9308: 0x260602c0  addiu       $a2, $s0, 0x2C0
    ctx->pc = 0x1c9308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 704));
    // 0x1c930c: 0x78420020  lq          $v0, 0x20($v0)
    ctx->pc = 0x1c930cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2699A0u));
    // 0x1c9310: 0x7d070000  sq          $a3, 0x0($t0)
    ctx->pc = 0x1c9310u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 7));
    // 0x1c9314: 0x7d030010  sq          $v1, 0x10($t0)
    ctx->pc = 0x1c9314u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), GPR_VEC(ctx, 3));
    // 0x1c9318: 0x7d020020  sq          $v0, 0x20($t0)
    ctx->pc = 0x1c9318u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 32), GPR_VEC(ctx, 2));
    // 0x1c931c: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1c931cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1c9320: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c9320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c9324: 0xaca202e8  sw          $v0, 0x2E8($a1)
    ctx->pc = 0x1c9324u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 2));
    // 0x1c9328: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C9328u;
    SET_GPR_U32(ctx, 31, 0x1C9330u);
    ctx->pc = 0x1C932Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9328u;
    // 0x1c932c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C9328u, 0x1C9330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9330u;
label_1c9330:
    // 0x1c9330: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1c9330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1c9334: 0x260602b0  addiu       $a2, $s0, 0x2B0
    ctx->pc = 0x1c9334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1c9338: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C9338u;
    SET_GPR_U32(ctx, 31, 0x1C9340u);
    ctx->pc = 0x1C933Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9338u;
    // 0x1c933c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C9338u, 0x1C9340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9340u;
label_1c9340:
    // 0x1c9340: 0x8e030280  lw          $v1, 0x280($s0)
    ctx->pc = 0x1c9340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 640)));
    // 0x1c9344: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1c9344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1c9348: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1c9348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1c934c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c934cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c9350: 0x2462000a  addiu       $v0, $v1, 0xA
    ctx->pc = 0x1c9350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
    // 0x1c9354: 0xae020280  sw          $v0, 0x280($s0)
    ctx->pc = 0x1c9354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 640), GPR_U32(ctx, 2));
    // 0x1c9358: 0x8e020280  lw          $v0, 0x280($s0)
    ctx->pc = 0x1c9358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 640)));
    // 0x1c935c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1c935cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c9360: 0xae020280  sw          $v0, 0x280($s0)
    ctx->pc = 0x1c9360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 640), GPR_U32(ctx, 2));
    // 0x1c9364: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1c9364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c9368: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c9368u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c936c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c936cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c9370: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c9370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c9374: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1c9374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1c9378: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c9378u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c937c: 0x7e020290  sq          $v0, 0x290($s0)
    ctx->pc = 0x1c937cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 656), GPR_VEC(ctx, 2));
    // 0x1c9380: 0xc6000280  lwc1        $f0, 0x280($s0)
    ctx->pc = 0x1c9380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9384: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c9384u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c9388: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C9388u;
    SET_GPR_U32(ctx, 31, 0x1C9390u);
    ctx->pc = 0x1C938Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9388u;
    // 0x1c938c: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C9388u, 0x1C9390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9390u;
label_1c9390:
    // 0x1c9390: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x1c9390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x1c9394: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c9394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9398: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1C9398u;
    SET_GPR_U32(ctx, 31, 0x1C93A0u);
    ctx->pc = 0x1C939Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9398u;
    // 0x1c939c: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1C9398u, 0x1C93A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C93A0u;
label_1c93a0:
    // 0x1c93a0: 0xc044498  jal         func_111260
    ctx->pc = 0x1C93A0u;
    SET_GPR_U32(ctx, 31, 0x1C93A8u);
    ctx->pc = 0x1C93A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C93A0u;
    // 0x1c93a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C93A0u, 0x1C93A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C93A8u;
label_1c93a8:
    // 0x1c93a8: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1C93A8u;
    SET_GPR_U32(ctx, 31, 0x1C93B0u);
    ctx->pc = 0x1C93ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C93A8u;
    // 0x1c93ac: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1C93A8u, 0x1C93B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C93B0u;
label_1c93b0:
    // 0x1c93b0: 0xc6040288  lwc1        $f4, 0x288($s0)
    ctx->pc = 0x1c93b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1c93b4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1c93b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1c93b8: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1c93b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1c93bc: 0xc6020290  lwc1        $f2, 0x290($s0)
    ctx->pc = 0x1c93bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c93c0: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1c93c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1c93c4: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1c93c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1c93c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c93c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c93cc: 0x0  nop
    ctx->pc = 0x1c93ccu;
    // NOP
    // 0x1c93d0: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1c93d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1c93d4: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x1c93d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1c93d8: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1c93d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1c93dc: 0xe6000290  swc1        $f0, 0x290($s0)
    ctx->pc = 0x1c93dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 656), bits); }
    // 0x1c93e0: 0xc6000280  lwc1        $f0, 0x280($s0)
    ctx->pc = 0x1c93e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c93e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1c93e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1c93e8: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1C93E8u;
    SET_GPR_U32(ctx, 31, 0x1C93F0u);
    ctx->pc = 0x1C93ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C93E8u;
    // 0x1c93ec: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1C93E8u, 0x1C93F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C93F0u;
label_1c93f0:
    // 0x1c93f0: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x1c93f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x1c93f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c93f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c93f8: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1C93F8u;
    SET_GPR_U32(ctx, 31, 0x1C9400u);
    ctx->pc = 0x1C93FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C93F8u;
    // 0x1c93fc: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1C93F8u, 0x1C9400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9400u;
label_1c9400:
    // 0x1c9400: 0xc044498  jal         func_111260
    ctx->pc = 0x1C9400u;
    SET_GPR_U32(ctx, 31, 0x1C9408u);
    ctx->pc = 0x1C9404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9400u;
    // 0x1c9404: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C9400u, 0x1C9408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9408u;
label_1c9408:
    // 0x1c9408: 0xc045c8c  jal         func_117230
    ctx->pc = 0x1C9408u;
    SET_GPR_U32(ctx, 31, 0x1C9410u);
    ctx->pc = 0x1C940Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9408u;
    // 0x1c940c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x1C9408u, 0x1C9410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9410u;
label_1c9410:
    // 0x1c9410: 0xc6020288  lwc1        $f2, 0x288($s0)
    ctx->pc = 0x1c9410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c9414: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1c9414u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1c9418: 0xc6010298  lwc1        $f1, 0x298($s0)
    ctx->pc = 0x1c9418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c941c: 0x24847960  addiu       $a0, $a0, 0x7960
    ctx->pc = 0x1c941cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31072));
    // 0x1c9420: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c9420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9424: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1c9424u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1c9428: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1c9428u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c942c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C942Cu;
    SET_GPR_U32(ctx, 31, 0x1C9434u);
    ctx->pc = 0x1C9430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C942Cu;
    // 0x1c9430: 0xe6000298  swc1        $f0, 0x298($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 664), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C942Cu, 0x1C9434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9434u;
label_1c9434:
    // 0x1c9434: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c9434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c9438: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c9438u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c943c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c943cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c9440: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9440u;
        // 0x1c9444: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9448u;
    // 0x1c9448: 0x0  nop
    ctx->pc = 0x1c9448u;
    // NOP
    // 0x1c944c: 0x0  nop
    ctx->pc = 0x1c944cu;
    // NOP
    ctx->pc = 0x1c9450u;
}
