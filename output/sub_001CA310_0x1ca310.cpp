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

// Function: sub_001CA310
// Address: 0x1ca310 - 0x1ca5c0
void sub_001CA310_0x1ca310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA310_0x1ca310");
#endif

    switch (ctx->pc) {
        case 0x1ca364u: goto label_1ca364;
        case 0x1ca388u: goto label_1ca388;
        case 0x1ca394u: goto label_1ca394;
        case 0x1ca3ccu: goto label_1ca3cc;
        case 0x1ca3dcu: goto label_1ca3dc;
        case 0x1ca3e4u: goto label_1ca3e4;
        case 0x1ca3ecu: goto label_1ca3ec;
        case 0x1ca418u: goto label_1ca418;
        case 0x1ca428u: goto label_1ca428;
        case 0x1ca430u: goto label_1ca430;
        case 0x1ca438u: goto label_1ca438;
        case 0x1ca47cu: goto label_1ca47c;
        case 0x1ca49cu: goto label_1ca49c;
        case 0x1ca4d8u: goto label_1ca4d8;
        case 0x1ca4e0u: goto label_1ca4e0;
        case 0x1ca500u: goto label_1ca500;
        case 0x1ca550u: goto label_1ca550;
        case 0x1ca560u: goto label_1ca560;
        case 0x1ca584u: goto label_1ca584;
        default: break;
    }

    ctx->pc = 0x1ca310u;

    // 0x1ca310: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1ca310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1ca314: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1ca314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1ca318: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1ca318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1ca31c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1ca31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1ca320: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1ca320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1ca324: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1ca324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1ca328: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1ca328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1ca32c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ca32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ca330: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ca330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ca334: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ca334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ca338: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ca338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ca33c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ca33cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ca340: 0xafa500dc  sw          $a1, 0xDC($sp)
    ctx->pc = 0x1ca340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 5));
    // 0x1ca344: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1ca344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1ca348: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1ca348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1ca34c: 0x8ca202f0  lw          $v0, 0x2F0($a1)
    ctx->pc = 0x1ca34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1ca350: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1ca350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1ca354: 0x8cbe02f8  lw          $fp, 0x2F8($a1)
    ctx->pc = 0x1ca354u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1ca358: 0x8cb702fc  lw          $s7, 0x2FC($a1)
    ctx->pc = 0x1ca358u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1ca35c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CA35Cu;
    SET_GPR_U32(ctx, 31, 0x1CA364u);
    ctx->pc = 0x1CA360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA35Cu;
    // 0x1ca360: 0x8cb102f4  lw          $s1, 0x2F4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CA35Cu, 0x1CA364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA364u;
label_1ca364:
    // 0x1ca364: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1ca364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1ca368: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1ca368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1ca36c: 0x2447003f  addiu       $a3, $v0, 0x3F
    ctx->pc = 0x1ca36cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x1ca370: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x1ca370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1ca374: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ca374u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca378: 0x2409007f  addiu       $t1, $zero, 0x7F
    ctx->pc = 0x1ca378u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1ca37c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1ca37cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca380: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1CA380u;
    SET_GPR_U32(ctx, 31, 0x1CA388u);
    ctx->pc = 0x1CA384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA380u;
    // 0x1ca384: 0x24460290  addiu       $a2, $v0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1CA380u, 0x1CA388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA388u;
label_1ca388:
    // 0x1ca388: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ca388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca38c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ca38cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca390: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ca390u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ca394:
    // 0x1ca394: 0x3d2a021  addu        $s4, $fp, $s2
    ctx->pc = 0x1ca394u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x1ca398: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1ca398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1ca39c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1ca39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1ca3a0: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1ca3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1ca3a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ca3a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ca3a8: 0x24620008  addiu       $v0, $v1, 0x8
    ctx->pc = 0x1ca3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1ca3ac: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1ca3acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1ca3b0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1ca3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1ca3b4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1ca3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1ca3b8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1ca3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1ca3bc: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1ca3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca3c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ca3c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ca3c4: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CA3C4u;
    SET_GPR_U32(ctx, 31, 0x1CA3CCu);
    ctx->pc = 0x1CA3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA3C4u;
    // 0x1ca3c8: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CA3C4u, 0x1CA3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA3CCu;
label_1ca3cc:
    // 0x1ca3cc: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x1ca3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x1ca3d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ca3d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca3d4: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1CA3D4u;
    SET_GPR_U32(ctx, 31, 0x1CA3DCu);
    ctx->pc = 0x1CA3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA3D4u;
    // 0x1ca3d8: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1CA3D4u, 0x1CA3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA3DCu;
label_1ca3dc:
    // 0x1ca3dc: 0xc044498  jal         func_111260
    ctx->pc = 0x1CA3DCu;
    SET_GPR_U32(ctx, 31, 0x1CA3E4u);
    ctx->pc = 0x1CA3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA3DCu;
    // 0x1ca3e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1CA3DCu, 0x1CA3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA3E4u;
label_1ca3e4:
    // 0x1ca3e4: 0xc045c4c  jal         func_117130
    ctx->pc = 0x1CA3E4u;
    SET_GPR_U32(ctx, 31, 0x1CA3ECu);
    ctx->pc = 0x1CA3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA3E4u;
    // 0x1ca3e8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117130u, 0x1CA3E4u, 0x1CA3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA3ECu;
label_1ca3ec:
    // 0x1ca3ec: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x1ca3ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ca3f0: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1ca3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1ca3f4: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1ca3f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1ca3f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ca3f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ca3fc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ca3fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ca400: 0x2f2a021  addu        $s4, $s7, $s2
    ctx->pc = 0x1ca400u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1ca404: 0xc6830000  lwc1        $f3, 0x0($s4)
    ctx->pc = 0x1ca404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ca408: 0x46020b02  mul.s       $f12, $f1, $f2
    ctx->pc = 0x1ca408u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1ca40c: 0x46801860  cvt.s.w     $f1, $f3
    ctx->pc = 0x1ca40cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ca410: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CA410u;
    SET_GPR_U32(ctx, 31, 0x1CA418u);
    ctx->pc = 0x1CA414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA410u;
    // 0x1ca414: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CA410u, 0x1CA418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA418u;
label_1ca418:
    // 0x1ca418: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x1ca418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x1ca41c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ca41cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca420: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1CA420u;
    SET_GPR_U32(ctx, 31, 0x1CA428u);
    ctx->pc = 0x1CA424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA420u;
    // 0x1ca424: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1CA420u, 0x1CA428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA428u;
label_1ca428:
    // 0x1ca428: 0xc044498  jal         func_111260
    ctx->pc = 0x1CA428u;
    SET_GPR_U32(ctx, 31, 0x1CA430u);
    ctx->pc = 0x1CA42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA428u;
    // 0x1ca42c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1CA428u, 0x1CA430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA430u;
label_1ca430:
    // 0x1ca430: 0xc045c8c  jal         func_117230
    ctx->pc = 0x1CA430u;
    SET_GPR_U32(ctx, 31, 0x1CA438u);
    ctx->pc = 0x1CA434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA430u;
    // 0x1ca434: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117230u, 0x1CA430u, 0x1CA438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA438u;
label_1ca438:
    // 0x1ca438: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x1ca438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ca43c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1ca43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ca440: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ca440u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ca444: 0x53a021  addu        $s4, $v0, $s3
    ctx->pc = 0x1ca444u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ca448: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1ca448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ca44c: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x1ca44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca450: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1ca450u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1ca454: 0x53a821  addu        $s5, $v0, $s3
    ctx->pc = 0x1ca454u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1ca458: 0x26b60004  addiu       $s6, $s5, 0x4
    ctx->pc = 0x1ca458u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x1ca45c: 0x46140801  sub.s       $f0, $f1, $f20
    ctx->pc = 0x1ca45cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x1ca460: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x1ca460u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1ca464: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x1ca464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca468: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1ca468u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1ca46c: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x1ca46cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x1ca470: 0xc6b40004  lwc1        $f20, 0x4($s5)
    ctx->pc = 0x1ca470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ca474: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CA474u;
    SET_GPR_U32(ctx, 31, 0x1CA47Cu);
    ctx->pc = 0x1CA478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA474u;
    // 0x1ca478: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CA474u, 0x1CA47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA47Cu;
label_1ca47c:
    // 0x1ca47c: 0x3c043fd3  lui         $a0, 0x3FD3
    ctx->pc = 0x1ca47cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16339 << 16));
    // 0x1ca480: 0x3c033333  lui         $v1, 0x3333
    ctx->pc = 0x1ca480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13107 << 16));
    // 0x1ca484: 0x34843333  ori         $a0, $a0, 0x3333
    ctx->pc = 0x1ca484u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x1ca488: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x1ca488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x1ca48c: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1ca48cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ca490: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ca490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca494: 0xc0400ac  jal         func_1002B0
    ctx->pc = 0x1CA494u;
    SET_GPR_U32(ctx, 31, 0x1CA49Cu);
    ctx->pc = 0x1CA498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA494u;
    // 0x1ca498: 0x652825  or          $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1002B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1002B0u, 0x1CA494u, 0x1CA49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA49Cu;
label_1ca49c:
    // 0x1ca49c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1CA49Cu;
    {
        const bool branch_taken_0x1ca49c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca49c) {
            ctx->pc = 0x1CA4D8u;
            goto label_1ca4d8;
        }
    }
    ctx->pc = 0x1CA4A4u;
    // 0x1ca4a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ca4a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca4a8: 0x0  nop
    ctx->pc = 0x1ca4a8u;
    // NOP
    // 0x1ca4ac: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1ca4acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca4b0: 0x0  nop
    ctx->pc = 0x1ca4b0u;
    // NOP
    // 0x1ca4b4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA4B4u;
    {
        const bool branch_taken_0x1ca4b4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CA4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA4B4u;
        // 0x1ca4b8: 0x3c033e99  lui         $v1, 0x3E99 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16025 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca4b4) {
            ctx->pc = 0x1CA4D8u;
            goto label_1ca4d8;
        }
    }
    ctx->pc = 0x1CA4BCu;
    // 0x1ca4bc: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x1ca4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1ca4c0: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1ca4c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1ca4c4: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x1ca4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
    // 0x1ca4c8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1ca4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca4cc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1ca4ccu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1ca4d0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1CA4D0u;
    {
        const bool branch_taken_0x1ca4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA4D0u;
        // 0x1ca4d4: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca4d0) {
            ctx->pc = 0x1CA560u;
            goto label_1ca560;
        }
    }
    ctx->pc = 0x1CA4D8u;
label_1ca4d8:
    // 0x1ca4d8: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1CA4D8u;
    SET_GPR_U32(ctx, 31, 0x1CA4E0u);
    ctx->pc = 0x1CA4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA4D8u;
    // 0x1ca4dc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1CA4D8u, 0x1CA4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA4E0u;
label_1ca4e0:
    // 0x1ca4e0: 0x3c04bfd3  lui         $a0, 0xBFD3
    ctx->pc = 0x1ca4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49107 << 16));
    // 0x1ca4e4: 0x3c033333  lui         $v1, 0x3333
    ctx->pc = 0x1ca4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13107 << 16));
    // 0x1ca4e8: 0x34843333  ori         $a0, $a0, 0x3333
    ctx->pc = 0x1ca4e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x1ca4ec: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x1ca4ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x1ca4f0: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1ca4f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ca4f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ca4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca4f8: 0xc040098  jal         func_100260
    ctx->pc = 0x1CA4F8u;
    SET_GPR_U32(ctx, 31, 0x1CA500u);
    ctx->pc = 0x1CA4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA4F8u;
    // 0x1ca4fc: 0x652825  or          $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100260u, 0x1CA4F8u, 0x1CA500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA500u;
label_1ca500:
    // 0x1ca500: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1CA500u;
    {
        const bool branch_taken_0x1ca500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca500) {
            ctx->pc = 0x1CA53Cu;
            goto label_1ca53c;
        }
    }
    ctx->pc = 0x1CA508u;
    // 0x1ca508: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ca508u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca50c: 0x0  nop
    ctx->pc = 0x1ca50cu;
    // NOP
    // 0x1ca510: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1ca510u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ca514: 0x0  nop
    ctx->pc = 0x1ca514u;
    // NOP
    // 0x1ca518: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA518u;
    {
        const bool branch_taken_0x1ca518 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CA51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA518u;
        // 0x1ca51c: 0x3c03be99  lui         $v1, 0xBE99 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48793 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca518) {
            ctx->pc = 0x1CA53Cu;
            goto label_1ca53c;
        }
    }
    ctx->pc = 0x1CA520u;
    // 0x1ca520: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x1ca520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1ca524: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1ca524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1ca528: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x1ca528u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
    // 0x1ca52c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1ca52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca530: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1ca530u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1ca534: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1CA534u;
    {
        const bool branch_taken_0x1ca534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA534u;
        // 0x1ca538: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca534) {
            ctx->pc = 0x1CA560u;
            goto label_1ca560;
        }
    }
    ctx->pc = 0x1CA53Cu;
label_1ca53c:
    // 0x1ca53c: 0x0  nop
    ctx->pc = 0x1ca53cu;
    // NOP
    // 0x1ca540: 0x2333021  addu        $a2, $s1, $s3
    ctx->pc = 0x1ca540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1ca544: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ca544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca548: 0xc04604a  jal         func_118128
    ctx->pc = 0x1CA548u;
    SET_GPR_U32(ctx, 31, 0x1CA550u);
    ctx->pc = 0x1CA54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA548u;
    // 0x1ca54c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1CA548u, 0x1CA550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA550u;
label_1ca550:
    // 0x1ca550: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1ca550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca554: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ca554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca558: 0xc04604a  jal         func_118128
    ctx->pc = 0x1CA558u;
    SET_GPR_U32(ctx, 31, 0x1CA560u);
    ctx->pc = 0x1CA55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA558u;
    // 0x1ca55c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1CA558u, 0x1CA560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA560u;
label_1ca560:
    // 0x1ca560: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ca560u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ca564: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x1ca564u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1ca568: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1ca568u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1ca56c: 0x1440ff89  bnez        $v0, . + 4 + (-0x77 << 2)
    ctx->pc = 0x1CA56Cu;
    {
        const bool branch_taken_0x1ca56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA56Cu;
        // 0x1ca570: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca56c) {
            ctx->pc = 0x1CA394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca394;
        }
    }
    ctx->pc = 0x1CA574u;
    // 0x1ca574: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x1ca574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1ca578: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1ca578u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1ca57c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1CA57Cu;
    SET_GPR_U32(ctx, 31, 0x1CA584u);
    ctx->pc = 0x1CA580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA57Cu;
    // 0x1ca580: 0x24849e40  addiu       $a0, $a0, -0x61C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1CA57Cu, 0x1CA584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA584u;
label_1ca584:
    // 0x1ca584: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1ca584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ca588: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ca588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ca58c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1ca58cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ca590: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ca590u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca594: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1ca594u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ca598: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1ca598u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ca59c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1ca59cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ca5a0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1ca5a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ca5a4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ca5a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ca5a8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ca5a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca5ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ca5acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca5b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ca5b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA5B4u;
        // 0x1ca5b8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA5BCu;
    // 0x1ca5bc: 0x0  nop
    ctx->pc = 0x1ca5bcu;
    // NOP
    ctx->pc = 0x1ca5c0u;
}
