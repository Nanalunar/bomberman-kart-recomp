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

// Function: sub_001C4610
// Address: 0x1c4610 - 0x1c47a0
void sub_001C4610_0x1c4610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4610_0x1c4610");
#endif

    switch (ctx->pc) {
        case 0x1c4648u: goto label_1c4648;
        case 0x1c4650u: goto label_1c4650;
        case 0x1c4664u: goto label_1c4664;
        case 0x1c4678u: goto label_1c4678;
        case 0x1c46a8u: goto label_1c46a8;
        case 0x1c46b8u: goto label_1c46b8;
        case 0x1c46c8u: goto label_1c46c8;
        case 0x1c46d4u: goto label_1c46d4;
        case 0x1c473cu: goto label_1c473c;
        case 0x1c4768u: goto label_1c4768;
        case 0x1c4784u: goto label_1c4784;
        default: break;
    }

    ctx->pc = 0x1c4610u;

    // 0x1c4610: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1c4610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1c4614: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1c4614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1c4618: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c4618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c461c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c461cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c4620: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c4620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c4624: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1c4624u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4628: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c4628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c462c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c462cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4630: 0x8cb00030  lw          $s0, 0x30($a1)
    ctx->pc = 0x1c4630u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1c4634: 0xacb20000  sw          $s2, 0x0($a1)
    ctx->pc = 0x1c4634u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 18));
    // 0x1c4638: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1c4638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c463c: 0x8ca50034  lw          $a1, 0x34($a1)
    ctx->pc = 0x1c463cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x1c4640: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1C4640u;
    SET_GPR_U32(ctx, 31, 0x1C4648u);
    ctx->pc = 0x1C4644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4640u;
    // 0x1c4644: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1C4640u, 0x1C4648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4648u;
label_1c4648:
    // 0x1c4648: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1C4648u;
    SET_GPR_U32(ctx, 31, 0x1C4650u);
    ctx->pc = 0x1C464Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4648u;
    // 0x1c464c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1C4648u, 0x1C4650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4650u;
label_1c4650:
    // 0x1c4650: 0xc62c02d0  lwc1        $f12, 0x2D0($s1)
    ctx->pc = 0x1c4650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c4654: 0xc62d02d4  lwc1        $f13, 0x2D4($s1)
    ctx->pc = 0x1c4654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1c4658: 0xc62e02d8  lwc1        $f14, 0x2D8($s1)
    ctx->pc = 0x1c4658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c465c: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1C465Cu;
    SET_GPR_U32(ctx, 31, 0x1C4664u);
    ctx->pc = 0x1C4660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C465Cu;
    // 0x1c4660: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1C465Cu, 0x1C4664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4664u;
label_1c4664:
    // 0x1c4664: 0x8625027c  lh          $a1, 0x27C($s1)
    ctx->pc = 0x1c4664u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 636)));
    // 0x1c4668: 0x86260280  lh          $a2, 0x280($s1)
    ctx->pc = 0x1c4668u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 640)));
    // 0x1c466c: 0x86270284  lh          $a3, 0x284($s1)
    ctx->pc = 0x1c466cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 644)));
    // 0x1c4670: 0xc045e42  jal         func_117908
    ctx->pc = 0x1C4670u;
    SET_GPR_U32(ctx, 31, 0x1C4678u);
    ctx->pc = 0x1C4674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4670u;
    // 0x1c4674: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1C4670u, 0x1C4678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4678u;
label_1c4678:
    // 0x1c4678: 0xc6200290  lwc1        $f0, 0x290($s1)
    ctx->pc = 0x1c4678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c467c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1c467cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c4680: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c4680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c4684: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1c4684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c4688: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c4688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c468c: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x1c468cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1c4690: 0xc6200294  lwc1        $f0, 0x294($s1)
    ctx->pc = 0x1c4690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c4694: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x1c4694u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x1c4698: 0xc6200298  lwc1        $f0, 0x298($s1)
    ctx->pc = 0x1c4698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c469c: 0xe7a000c8  swc1        $f0, 0xC8($sp)
    ctx->pc = 0x1c469cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x1c46a0: 0xc046094  jal         func_118250
    ctx->pc = 0x1C46A0u;
    SET_GPR_U32(ctx, 31, 0x1C46A8u);
    ctx->pc = 0x1C46A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C46A0u;
    // 0x1c46a4: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1C46A0u, 0x1C46A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C46A8u;
label_1c46a8:
    // 0x1c46a8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1c46a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c46ac: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1c46acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c46b0: 0xc046094  jal         func_118250
    ctx->pc = 0x1C46B0u;
    SET_GPR_U32(ctx, 31, 0x1C46B8u);
    ctx->pc = 0x1C46B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C46B0u;
    // 0x1c46b4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1C46B0u, 0x1C46B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C46B8u;
label_1c46b8:
    // 0x1c46b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1c46b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c46bc: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1c46bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1c46c0: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C46C0u;
    SET_GPR_U32(ctx, 31, 0x1C46C8u);
    ctx->pc = 0x1C46C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C46C0u;
    // 0x1c46c4: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C46C0u, 0x1C46C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C46C8u;
label_1c46c8:
    // 0x1c46c8: 0x26240190  addiu       $a0, $s1, 0x190
    ctx->pc = 0x1c46c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 400));
    // 0x1c46cc: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1C46CCu;
    SET_GPR_U32(ctx, 31, 0x1C46D4u);
    ctx->pc = 0x1C46D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C46CCu;
    // 0x1c46d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1C46CCu, 0x1C46D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C46D4u;
label_1c46d4:
    // 0x1c46d4: 0xc6200220  lwc1        $f0, 0x220($s1)
    ctx->pc = 0x1c46d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c46d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1c46d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c46dc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c46dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c46e0: 0x27a300d4  addiu       $v1, $sp, 0xD4
    ctx->pc = 0x1c46e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1c46e4: 0x27a900d8  addiu       $t1, $sp, 0xD8
    ctx->pc = 0x1c46e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1c46e8: 0x27b000dc  addiu       $s0, $sp, 0xDC
    ctx->pc = 0x1c46e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1c46ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c46ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c46f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c46f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c46f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c46f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c46f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c46f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c46fc: 0x26270270  addiu       $a3, $s1, 0x270
    ctx->pc = 0x1c46fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 624));
    // 0x1c4700: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c4700u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c4704: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1c4704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1c4708: 0xc6200224  lwc1        $f0, 0x224($s1)
    ctx->pc = 0x1c4708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c470c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1c470cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1c4710: 0xc6200228  lwc1        $f0, 0x228($s1)
    ctx->pc = 0x1c4710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c4714: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x1c4714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x1c4718: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1c4718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1c471c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1c471cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1c4720: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x1c4720u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x1c4724: 0xc620022c  lwc1        $f0, 0x22C($s1)
    ctx->pc = 0x1c4724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c4728: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c4728u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c472c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1c472cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1c4730: 0xae200270  sw          $zero, 0x270($s1)
    ctx->pc = 0x1c4730u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 624), GPR_U32(ctx, 0));
    // 0x1c4734: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C4734u;
    SET_GPR_U32(ctx, 31, 0x1C473Cu);
    ctx->pc = 0x1C4738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4734u;
    // 0x1c4738: 0xae200274  sw          $zero, 0x274($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 628), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C4734u, 0x1C473Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C473Cu;
label_1c473c:
    // 0x1c473c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1c473cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c4740: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c4740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4744: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c4744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c4748: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c4748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c474c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c474cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c4750: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1c4750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4754: 0x26270270  addiu       $a3, $s1, 0x270
    ctx->pc = 0x1c4754u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 624));
    // 0x1c4758: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1c4758u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c475c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c475cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c4760: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C4760u;
    SET_GPR_U32(ctx, 31, 0x1C4768u);
    ctx->pc = 0x1C4764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4760u;
    // 0x1c4764: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C4760u, 0x1C4768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4768u;
label_1c4768:
    // 0x1c4768: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c4768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c476c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c476cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4770: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1c4770u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4774: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c4774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c4778: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1c4778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c477c: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1C477Cu;
    SET_GPR_U32(ctx, 31, 0x1C4784u);
    ctx->pc = 0x1C4780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C477Cu;
    // 0x1c4780: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1C477Cu, 0x1C4784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4784u;
label_1c4784:
    // 0x1c4784: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1c4784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c4788: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c4788u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c478c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c478cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c4790: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c4790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4794: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c4794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4798: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4798u;
        // 0x1c479c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C47A0u;
}
