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

// Function: sub_001C47A0
// Address: 0x1c47a0 - 0x1c4a70
void sub_001C47A0_0x1c47a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C47A0_0x1c47a0");
#endif

    switch (ctx->pc) {
        case 0x1c47e4u: goto label_1c47e4;
        case 0x1c47ecu: goto label_1c47ec;
        case 0x1c47f4u: goto label_1c47f4;
        case 0x1c47fcu: goto label_1c47fc;
        case 0x1c4828u: goto label_1c4828;
        case 0x1c4834u: goto label_1c4834;
        case 0x1c4840u: goto label_1c4840;
        case 0x1c4868u: goto label_1c4868;
        case 0x1c4870u: goto label_1c4870;
        case 0x1c4880u: goto label_1c4880;
        case 0x1c4888u: goto label_1c4888;
        case 0x1c4898u: goto label_1c4898;
        case 0x1c48a8u: goto label_1c48a8;
        case 0x1c48c8u: goto label_1c48c8;
        case 0x1c48dcu: goto label_1c48dc;
        case 0x1c48e8u: goto label_1c48e8;
        case 0x1c48f4u: goto label_1c48f4;
        case 0x1c4908u: goto label_1c4908;
        case 0x1c4930u: goto label_1c4930;
        case 0x1c493cu: goto label_1c493c;
        case 0x1c495cu: goto label_1c495c;
        case 0x1c4974u: goto label_1c4974;
        case 0x1c497cu: goto label_1c497c;
        case 0x1c498cu: goto label_1c498c;
        case 0x1c49a4u: goto label_1c49a4;
        case 0x1c49b4u: goto label_1c49b4;
        case 0x1c49c0u: goto label_1c49c0;
        case 0x1c49ccu: goto label_1c49cc;
        case 0x1c49ecu: goto label_1c49ec;
        case 0x1c4a04u: goto label_1c4a04;
        default: break;
    }

    ctx->pc = 0x1c47a0u;

    // 0x1c47a0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1c47a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1c47a4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c47a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c47a8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c47a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c47ac: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c47acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c47b0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c47b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c47b4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c47b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c47b8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c47b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c47bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c47bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c47c0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c47c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c47c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c47c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c47c8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1c47c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c47cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c47ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c47d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c47d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c47d4: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1c47d4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1c47d8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1c47d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1c47dc: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1C47DCu;
    SET_GPR_U32(ctx, 31, 0x1C47E4u);
    ctx->pc = 0x1C47E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C47DCu;
    // 0x1c47e0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1C47DCu, 0x1C47E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C47E4u;
label_1c47e4:
    // 0x1c47e4: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1C47E4u;
    SET_GPR_U32(ctx, 31, 0x1C47ECu);
    ctx->pc = 0x1C47E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C47E4u;
    // 0x1c47e8: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1C47E4u, 0x1C47ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C47ECu;
label_1c47ec:
    // 0x1c47ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c47ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c47f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c47f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c47f4:
    // 0x1c47f4: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C47F4u;
    SET_GPR_U32(ctx, 31, 0x1C47FCu);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C47F4u, 0x1C47FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C47FCu;
label_1c47fc:
    // 0x1c47fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c47fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c4800: 0x2031804  sllv        $v1, $v1, $s0
    ctx->pc = 0x1c4800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x1c4804: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c4804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c4808: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x1C4808u;
    {
        const bool branch_taken_0x1c4808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4808) {
            ctx->pc = 0x1C4A20u;
            goto label_1c4a20;
        }
    }
    ctx->pc = 0x1C4810u;
    // 0x1c4810: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1c4810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1c4814: 0x24429400  addiu       $v0, $v0, -0x6C00
    ctx->pc = 0x1c4814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939648));
    // 0x1c4818: 0x519021  addu        $s2, $v0, $s1
    ctx->pc = 0x1c4818u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c481c: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x1c481cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1c4820: 0xc04667c  jal         func_1199F0
    ctx->pc = 0x1C4820u;
    SET_GPR_U32(ctx, 31, 0x1C4828u);
    ctx->pc = 0x1C4824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4820u;
    // 0x1c4824: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199F0u, 0x1C4820u, 0x1C4828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4828u;
label_1c4828:
    // 0x1c4828: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1c4828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c482c: 0xc046690  jal         func_119A40
    ctx->pc = 0x1C482Cu;
    SET_GPR_U32(ctx, 31, 0x1C4834u);
    ctx->pc = 0x1C4830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C482Cu;
    // 0x1c4830: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x1C482Cu, 0x1C4834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4834u;
label_1c4834:
    // 0x1c4834: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1c4834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c4838: 0xc0466b4  jal         func_119AD0
    ctx->pc = 0x1C4838u;
    SET_GPR_U32(ctx, 31, 0x1C4840u);
    ctx->pc = 0x1C483Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4838u;
    // 0x1c483c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119AD0u, 0x1C4838u, 0x1C4840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4840u;
label_1c4840:
    // 0x1c4840: 0x3c02466a  lui         $v0, 0x466A
    ctx->pc = 0x1c4840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18026 << 16));
    // 0x1c4844: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1c4844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c4848: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x1c4848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1c484c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c484cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c4850: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1c4850u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1c4854: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1c4854u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1c4858: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1c4858u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1c485c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1c485cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1c4860: 0xc04699c  jal         func_11A670
    ctx->pc = 0x1C4860u;
    SET_GPR_U32(ctx, 31, 0x1C4868u);
    ctx->pc = 0x1C4864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4860u;
    // 0x1c4864: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A670u, 0x1C4860u, 0x1C4868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4868u;
label_1c4868:
    // 0x1c4868: 0xc046704  jal         func_119C10
    ctx->pc = 0x1C4868u;
    SET_GPR_U32(ctx, 31, 0x1C4870u);
    ctx->pc = 0x1C486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4868u;
    // 0x1c486c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x1C4868u, 0x1C4870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4870u;
label_1c4870:
    // 0x1c4870: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1c4870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c4874: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c4874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4878: 0xc046094  jal         func_118250
    ctx->pc = 0x1C4878u;
    SET_GPR_U32(ctx, 31, 0x1C4880u);
    ctx->pc = 0x1C487Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4878u;
    // 0x1c487c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1C4878u, 0x1C4880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4880u;
label_1c4880:
    // 0x1c4880: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1C4880u;
    SET_GPR_U32(ctx, 31, 0x1C4888u);
    ctx->pc = 0x1C4884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4880u;
    // 0x1c4884: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1C4880u, 0x1C4888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4888u;
label_1c4888:
    // 0x1c4888: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x1c4888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c488c: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1c488cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1c4890: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1C4890u;
    SET_GPR_U32(ctx, 31, 0x1C4898u);
    ctx->pc = 0x1C4894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4890u;
    // 0x1c4894: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1C4890u, 0x1C4898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4898u;
label_1c4898:
    // 0x1c4898: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x1c4898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c489c: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1c489cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1c48a0: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1C48A0u;
    SET_GPR_U32(ctx, 31, 0x1C48A8u);
    ctx->pc = 0x1C48A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C48A0u;
    // 0x1c48a4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1C48A0u, 0x1C48A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C48A8u;
label_1c48a8:
    // 0x1c48a8: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x1c48a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c48ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c48acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48b0: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1c48b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c48b4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1c48b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48b8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c48b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c48bc: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1c48bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1c48c0: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1C48C0u;
    SET_GPR_U32(ctx, 31, 0x1C48C8u);
    ctx->pc = 0x1C48C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C48C0u;
    // 0x1c48c4: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1C48C0u, 0x1C48C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C48C8u;
label_1c48c8:
    // 0x1c48c8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c48c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48cc: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1c48ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c48d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c48d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48d4: 0xc045148  jal         func_114520
    ctx->pc = 0x1C48D4u;
    SET_GPR_U32(ctx, 31, 0x1C48DCu);
    ctx->pc = 0x1C48D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C48D4u;
    // 0x1c48d8: 0x2a0b02d  daddu       $s6, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1C48D4u, 0x1C48DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C48DCu;
label_1c48dc:
    // 0x1c48dc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c48dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1C48E0u;
    {
        const bool branch_taken_0x1c48e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C48E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C48E0u;
        // 0x1c48e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c48e0) {
            ctx->pc = 0x1C4914u;
            goto label_1c4914;
        }
    }
    ctx->pc = 0x1C48E8u;
label_1c48e8:
    // 0x1c48e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c48e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48ec: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1C48ECu;
    SET_GPR_U32(ctx, 31, 0x1C48F4u);
    ctx->pc = 0x1C48F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C48ECu;
    // 0x1c48f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1C48ECu, 0x1C48F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C48F4u;
label_1c48f4:
    // 0x1c48f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C48F4u;
    {
        const bool branch_taken_0x1c48f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C48F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C48F4u;
        // 0x1c48f8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c48f4) {
            ctx->pc = 0x1C490Cu;
            goto label_1c490c;
        }
    }
    ctx->pc = 0x1C48FCu;
    // 0x1c48fc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c48fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4900: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1C4900u;
    SET_GPR_U32(ctx, 31, 0x1C4908u);
    ctx->pc = 0x1C4904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4900u;
    // 0x1c4904: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1C4900u, 0x1C4908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4908u;
label_1c4908:
    // 0x1c4908: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c4908u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c490c:
    // 0x1c490c: 0x0  nop
    ctx->pc = 0x1c490cu;
    // NOP
    // 0x1c4910: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c4910u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1c4914:
    // 0x1c4914: 0x0  nop
    ctx->pc = 0x1c4914u;
    // NOP
    // 0x1c4918: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x1c4918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x1c491c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1c491cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c4920: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1C4920u;
    {
        const bool branch_taken_0x1c4920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4920) {
            ctx->pc = 0x1C48E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c48e8;
        }
    }
    ctx->pc = 0x1C4928u;
    // 0x1c4928: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x1C4928u;
    SET_GPR_U32(ctx, 31, 0x1C4930u);
    ctx->pc = 0x1C492Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4928u;
    // 0x1c492c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x1C4928u, 0x1C4930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4930u;
label_1c4930:
    // 0x1c4930: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c4930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4934: 0xc045148  jal         func_114520
    ctx->pc = 0x1C4934u;
    SET_GPR_U32(ctx, 31, 0x1C493Cu);
    ctx->pc = 0x1C4938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4934u;
    // 0x1c4938: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1C4934u, 0x1C493Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C493Cu;
label_1c493c:
    // 0x1c493c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1c493cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4940: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c4940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4944: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c4944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4948: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1c4948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c494c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c494cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4950: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c4950u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4954: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1C4954u;
    SET_GPR_U32(ctx, 31, 0x1C495Cu);
    ctx->pc = 0x1C4958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4954u;
    // 0x1c4958: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1C4954u, 0x1C495Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C495Cu;
label_1c495c:
    // 0x1c495c: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x1c495cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c4960: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c4960u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4964: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1c4964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4968: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c4968u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c496c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1C496Cu;
    SET_GPR_U32(ctx, 31, 0x1C4974u);
    ctx->pc = 0x1C4970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C496Cu;
    // 0x1c4970: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1C496Cu, 0x1C4974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4974u;
label_1c4974:
    // 0x1c4974: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1C4974u;
    {
        const bool branch_taken_0x1c4974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4974u;
        // 0x1c4978: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4974) {
            ctx->pc = 0x1C4A0Cu;
            goto label_1c4a0c;
        }
    }
    ctx->pc = 0x1C497Cu;
label_1c497c:
    // 0x1c497c: 0x0  nop
    ctx->pc = 0x1c497cu;
    // NOP
    // 0x1c4980: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c4980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4984: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1C4984u;
    SET_GPR_U32(ctx, 31, 0x1C498Cu);
    ctx->pc = 0x1C4988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4984u;
    // 0x1c4988: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1C4984u, 0x1C498Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C498Cu;
label_1c498c:
    // 0x1c498c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c498cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c4990: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C4990u;
    {
        const bool branch_taken_0x1c4990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C4994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4990u;
        // 0x1c4994: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4990) {
            ctx->pc = 0x1C4A04u;
            goto label_1c4a04;
        }
    }
    ctx->pc = 0x1C4998u;
    // 0x1c4998: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1c4998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c499c: 0xc045148  jal         func_114520
    ctx->pc = 0x1C499Cu;
    SET_GPR_U32(ctx, 31, 0x1C49A4u);
    ctx->pc = 0x1C49A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C499Cu;
    // 0x1c49a0: 0x2a0b82d  daddu       $s7, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1C499Cu, 0x1C49A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C49A4u;
label_1c49a4:
    // 0x1c49a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c49a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c49a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49ac: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1C49ACu;
    SET_GPR_U32(ctx, 31, 0x1C49B4u);
    ctx->pc = 0x1C49B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C49ACu;
    // 0x1c49b0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1C49ACu, 0x1C49B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C49B4u;
label_1c49b4:
    // 0x1c49b4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1c49b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c49b8: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x1C49B8u;
    SET_GPR_U32(ctx, 31, 0x1C49C0u);
    ctx->pc = 0x1C49BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C49B8u;
    // 0x1c49bc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x1C49B8u, 0x1C49C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C49C0u;
label_1c49c0:
    // 0x1c49c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c49c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49c4: 0xc045148  jal         func_114520
    ctx->pc = 0x1C49C4u;
    SET_GPR_U32(ctx, 31, 0x1C49CCu);
    ctx->pc = 0x1C49C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C49C4u;
    // 0x1c49c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1C49C4u, 0x1C49CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C49CCu;
label_1c49cc:
    // 0x1c49cc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1c49ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c49d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c49d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49d8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1c49d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c49dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c49dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49e0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c49e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49e4: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1C49E4u;
    SET_GPR_U32(ctx, 31, 0x1C49ECu);
    ctx->pc = 0x1C49E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C49E4u;
    // 0x1c49e8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1C49E4u, 0x1C49ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C49ECu;
label_1c49ec:
    // 0x1c49ec: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x1c49ecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c49f0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c49f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49f4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1c49f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49f8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1c49f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c49fc: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1C49FCu;
    SET_GPR_U32(ctx, 31, 0x1C4A04u);
    ctx->pc = 0x1C4A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C49FCu;
    // 0x1c4a00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1C49FCu, 0x1C4A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4A04u;
label_1c4a04:
    // 0x1c4a04: 0x0  nop
    ctx->pc = 0x1c4a04u;
    // NOP
    // 0x1c4a08: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c4a08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1c4a0c:
    // 0x1c4a0c: 0x0  nop
    ctx->pc = 0x1c4a0cu;
    // NOP
    // 0x1c4a10: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x1c4a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x1c4a14: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1c4a14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c4a18: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1C4A18u;
    {
        const bool branch_taken_0x1c4a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4a18) {
            ctx->pc = 0x1C497Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c497c;
        }
    }
    ctx->pc = 0x1C4A20u;
label_1c4a20:
    // 0x1c4a20: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c4a20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c4a24: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1c4a24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c4a28: 0x1440ff72  bnez        $v0, . + 4 + (-0x8E << 2)
    ctx->pc = 0x1C4A28u;
    {
        const bool branch_taken_0x1c4a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4A28u;
        // 0x1c4a2c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4a28) {
            ctx->pc = 0x1C47F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c47f4;
        }
    }
    ctx->pc = 0x1C4A30u;
    // 0x1c4a30: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1c4a30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4a34: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c4a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c4a38: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c4a38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c4a3c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1c4a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1c4a40: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c4a40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c4a44: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1c4a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1c4a48: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c4a48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c4a4c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c4a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c4a50: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c4a50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c4a54: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c4a54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c4a58: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c4a58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c4a5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c4a5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c4a60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c4a60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4a64: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4A64u;
        // 0x1c4a68: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4A6Cu;
    // 0x1c4a6c: 0x0  nop
    ctx->pc = 0x1c4a6cu;
    // NOP
    ctx->pc = 0x1c4a70u;
}
