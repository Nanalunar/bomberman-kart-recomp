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

// Function: sub_001D5870
// Address: 0x1d5870 - 0x1d5b50
void sub_001D5870_0x1d5870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5870_0x1d5870");
#endif

    switch (ctx->pc) {
        case 0x1d58ecu: goto label_1d58ec;
        case 0x1d58f4u: goto label_1d58f4;
        case 0x1d5908u: goto label_1d5908;
        case 0x1d593cu: goto label_1d593c;
        case 0x1d5944u: goto label_1d5944;
        case 0x1d5958u: goto label_1d5958;
        case 0x1d5968u: goto label_1d5968;
        case 0x1d597cu: goto label_1d597c;
        case 0x1d598cu: goto label_1d598c;
        case 0x1d5998u: goto label_1d5998;
        case 0x1d59a4u: goto label_1d59a4;
        case 0x1d59c0u: goto label_1d59c0;
        case 0x1d59f8u: goto label_1d59f8;
        case 0x1d5a00u: goto label_1d5a00;
        case 0x1d5a14u: goto label_1d5a14;
        case 0x1d5a28u: goto label_1d5a28;
        case 0x1d5a30u: goto label_1d5a30;
        case 0x1d5a38u: goto label_1d5a38;
        case 0x1d5a48u: goto label_1d5a48;
        case 0x1d5a50u: goto label_1d5a50;
        case 0x1d5a64u: goto label_1d5a64;
        case 0x1d5a78u: goto label_1d5a78;
        case 0x1d5a80u: goto label_1d5a80;
        case 0x1d5a8cu: goto label_1d5a8c;
        case 0x1d5ac8u: goto label_1d5ac8;
        case 0x1d5ad8u: goto label_1d5ad8;
        case 0x1d5ae8u: goto label_1d5ae8;
        case 0x1d5afcu: goto label_1d5afc;
        case 0x1d5b08u: goto label_1d5b08;
        case 0x1d5b18u: goto label_1d5b18;
        case 0x1d5b24u: goto label_1d5b24;
        default: break;
    }

    ctx->pc = 0x1d5870u;

    // 0x1d5870: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1d5870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1d5874: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x1d5874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1d5878: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1d5878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1d587c: 0x63880  sll         $a3, $a2, 2
    ctx->pc = 0x1d587cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1d5880: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d5880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d5884: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x1d5884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1d5888: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d5888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d588c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1d588cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1d5890: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d5890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d5894: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1d5894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d5898: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d5898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d589c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d589cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d58a0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d58a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d58a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d58a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d58a8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d58a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d58ac: 0x784200c0  lq          $v0, 0xC0($v0)
    ctx->pc = 0x1d58acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x1d58b0: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1d58b0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1d58b4: 0x8c620204  lw          $v0, 0x204($v1)
    ctx->pc = 0x1d58b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 516)));
    // 0x1d58b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d58b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d58bc: 0xac620204  sw          $v0, 0x204($v1)
    ctx->pc = 0x1d58bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 516), GPR_U32(ctx, 2));
    // 0x1d58c0: 0x8c620204  lw          $v0, 0x204($v1)
    ctx->pc = 0x1d58c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 516)));
    // 0x1d58c4: 0x28410801  slti        $at, $v0, 0x801
    ctx->pc = 0x1d58c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x1d58c8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D58C8u;
    {
        const bool branch_taken_0x1d58c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D58CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D58C8u;
        // 0x1d58cc: 0x24660204  addiu       $a2, $v1, 0x204 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 516));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d58c8) {
            ctx->pc = 0x1D58DCu;
            goto label_1d58dc;
        }
    }
    ctx->pc = 0x1D58D0u;
    // 0x1d58d0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1d58d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1d58d4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1d58d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1d58d8: 0xac6201c4  sw          $v0, 0x1C4($v1)
    ctx->pc = 0x1d58d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 452), GPR_U32(ctx, 2));
label_1d58dc:
    // 0x1d58dc: 0xa79021  addu        $s2, $a1, $a3
    ctx->pc = 0x1d58dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1d58e0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1d58e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d58e4: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x1D58E4u;
    SET_GPR_U32(ctx, 31, 0x1D58ECu);
    ctx->pc = 0x1D58E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D58E4u;
    // 0x1d58e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x1D58E4u, 0x1D58ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D58ECu;
label_1d58ec:
    // 0x1d58ec: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D58ECu;
    SET_GPR_U32(ctx, 31, 0x1D58F4u);
    ctx->pc = 0x1D58F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D58ECu;
    // 0x1d58f0: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D58ECu, 0x1D58F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D58F4u;
label_1d58f4:
    // 0x1d58f4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d58f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d58f8: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1d58f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d58fc: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1d58fcu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1d5900: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1D5900u;
    SET_GPR_U32(ctx, 31, 0x1D5908u);
    ctx->pc = 0x1D5904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5900u;
    // 0x1d5904: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1D5900u, 0x1D5908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5908u;
label_1d5908:
    // 0x1d5908: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x1d5908u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d590c: 0x27a900b0  addiu       $t1, $sp, 0xB0
    ctx->pc = 0x1d590cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d5910: 0x78470010  lq          $a3, 0x10($v0)
    ctx->pc = 0x1d5910u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1d5914: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d5914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d5918: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1d5918u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1d591c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1d591cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d5920: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1d5920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d5924: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1d5924u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1d5928: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1d5928u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1d592c: 0x7d270010  sq          $a3, 0x10($t1)
    ctx->pc = 0x1d592cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 7));
    // 0x1d5930: 0x7d230020  sq          $v1, 0x20($t1)
    ctx->pc = 0x1d5930u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 3));
    // 0x1d5934: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D5934u;
    SET_GPR_U32(ctx, 31, 0x1D593Cu);
    ctx->pc = 0x1D5938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5934u;
    // 0x1d5938: 0x7d220030  sq          $v0, 0x30($t1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 9), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D5934u, 0x1D593Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D593Cu;
label_1d593c:
    // 0x1d593c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D593Cu;
    SET_GPR_U32(ctx, 31, 0x1D5944u);
    ctx->pc = 0x1D5940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D593Cu;
    // 0x1d5940: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D593Cu, 0x1D5944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5944u;
label_1d5944:
    // 0x1d5944: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1d5944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d5948: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d5948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d594c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d594cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d5950: 0xc04e31c  jal         func_138C70
    ctx->pc = 0x1D5950u;
    SET_GPR_U32(ctx, 31, 0x1D5958u);
    ctx->pc = 0x1D5954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5950u;
    // 0x1d5954: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x138C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138C70u, 0x1D5950u, 0x1D5958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5958u;
label_1d5958:
    // 0x1d5958: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d5958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d595c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d595cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d5960: 0xc04e33c  jal         func_138CF0
    ctx->pc = 0x1D5960u;
    SET_GPR_U32(ctx, 31, 0x1D5968u);
    ctx->pc = 0x1D5964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5960u;
    // 0x1d5964: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CF0u, 0x1D5960u, 0x1D5968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5968u;
label_1d5968:
    // 0x1d5968: 0xc7ac00d0  lwc1        $f12, 0xD0($sp)
    ctx->pc = 0x1d5968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d596c: 0xc7ad00d4  lwc1        $f13, 0xD4($sp)
    ctx->pc = 0x1d596cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d5970: 0xc7ae00d8  lwc1        $f14, 0xD8($sp)
    ctx->pc = 0x1d5970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d5974: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D5974u;
    SET_GPR_U32(ctx, 31, 0x1D597Cu);
    ctx->pc = 0x1D5978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5974u;
    // 0x1d5978: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D5974u, 0x1D597Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D597Cu;
label_1d597c:
    // 0x1d597c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d597cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d5980: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1d5980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d5984: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1D5984u;
    SET_GPR_U32(ctx, 31, 0x1D598Cu);
    ctx->pc = 0x1D5988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5984u;
    // 0x1d5988: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1D5984u, 0x1D598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D598Cu;
label_1d598c:
    // 0x1d598c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1d598cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d5990: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1D5990u;
    SET_GPR_U32(ctx, 31, 0x1D5998u);
    ctx->pc = 0x1D5994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5990u;
    // 0x1d5994: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1D5990u, 0x1D5998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5998u;
label_1d5998:
    // 0x1d5998: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d5998u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d599c: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D599Cu;
    SET_GPR_U32(ctx, 31, 0x1D59A4u);
    ctx->pc = 0x1D59A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D599Cu;
    // 0x1d59a0: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D599Cu, 0x1D59A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D59A4u;
label_1d59a4:
    // 0x1d59a4: 0x0  nop
    ctx->pc = 0x1d59a4u;
    // NOP
    // 0x1d59a8: 0x0  nop
    ctx->pc = 0x1d59a8u;
    // NOP
    // 0x1d59ac: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1d59acu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1d59b0: 0x0  nop
    ctx->pc = 0x1d59b0u;
    // NOP
    // 0x1d59b4: 0x0  nop
    ctx->pc = 0x1d59b4u;
    // NOP
    // 0x1d59b8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D59B8u;
    SET_GPR_U32(ctx, 31, 0x1D59C0u);
    ctx->pc = 0x1D59BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D59B8u;
    // 0x1d59bc: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D59B8u, 0x1D59C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D59C0u;
label_1d59c0:
    // 0x1d59c0: 0x0  nop
    ctx->pc = 0x1d59c0u;
    // NOP
    // 0x1d59c4: 0x0  nop
    ctx->pc = 0x1d59c4u;
    // NOP
    // 0x1d59c8: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1d59c8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1d59cc: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x1d59ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d59d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d59d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d59d4: 0x0  nop
    ctx->pc = 0x1d59d4u;
    // NOP
    // 0x1d59d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d59d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d59dc: 0x0  nop
    ctx->pc = 0x1d59dcu;
    // NOP
    // 0x1d59e0: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x1D59E0u;
    {
        const bool branch_taken_0x1d59e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d59e0) {
            ctx->pc = 0x1D5A38u;
            goto label_1d5a38;
        }
    }
    ctx->pc = 0x1D59E8u;
    // 0x1d59e8: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d59e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d59ec: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1d59ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1d59f0: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1D59F0u;
    SET_GPR_U32(ctx, 31, 0x1D59F8u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1D59F0u, 0x1D59F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D59F8u;
label_1d59f8:
    // 0x1d59f8: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1D59F8u;
    SET_GPR_U32(ctx, 31, 0x1D5A00u);
    ctx->pc = 0x1D59FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D59F8u;
    // 0x1d59fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1D59F8u, 0x1D5A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A00u;
label_1d5a00:
    // 0x1d5a00: 0x3c03405f  lui         $v1, 0x405F
    ctx->pc = 0x1d5a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16479 << 16));
    // 0x1d5a04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d5a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5a08: 0x3462c000  ori         $v0, $v1, 0xC000
    ctx->pc = 0x1d5a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x1d5a0c: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1D5A0Cu;
    SET_GPR_U32(ctx, 31, 0x1D5A14u);
    ctx->pc = 0x1D5A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5A0Cu;
    // 0x1d5a10: 0x2203c  dsll32      $a0, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1D5A0Cu, 0x1D5A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A14u;
label_1d5a14:
    // 0x1d5a14: 0x3c03c05f  lui         $v1, 0xC05F
    ctx->pc = 0x1d5a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49247 << 16));
    // 0x1d5a18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d5a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5a1c: 0x3462c000  ori         $v0, $v1, 0xC000
    ctx->pc = 0x1d5a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x1d5a20: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1D5A20u;
    SET_GPR_U32(ctx, 31, 0x1D5A28u);
    ctx->pc = 0x1D5A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5A20u;
    // 0x1d5a24: 0x2203c  dsll32      $a0, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1D5A20u, 0x1D5A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A28u;
label_1d5a28:
    // 0x1d5a28: 0xc044464  jal         func_111190
    ctx->pc = 0x1D5A28u;
    SET_GPR_U32(ctx, 31, 0x1D5A30u);
    ctx->pc = 0x1D5A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5A28u;
    // 0x1d5a2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1D5A28u, 0x1D5A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A30u;
label_1d5a30:
    // 0x1d5a30: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1D5A30u;
    {
        const bool branch_taken_0x1d5a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5A30u;
        // 0x1d5a34: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5a30) {
            ctx->pc = 0x1D5A84u;
            goto label_1d5a84;
        }
    }
    ctx->pc = 0x1D5A38u;
label_1d5a38:
    // 0x1d5a38: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d5a38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d5a3c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1d5a3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1d5a40: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1D5A40u;
    SET_GPR_U32(ctx, 31, 0x1D5A48u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1D5A40u, 0x1D5A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A48u;
label_1d5a48:
    // 0x1d5a48: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1D5A48u;
    SET_GPR_U32(ctx, 31, 0x1D5A50u);
    ctx->pc = 0x1D5A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5A48u;
    // 0x1d5a4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1D5A48u, 0x1D5A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A50u;
label_1d5a50:
    // 0x1d5a50: 0x3c03405f  lui         $v1, 0x405F
    ctx->pc = 0x1d5a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16479 << 16));
    // 0x1d5a54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d5a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5a58: 0x3462c000  ori         $v0, $v1, 0xC000
    ctx->pc = 0x1d5a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x1d5a5c: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1D5A5Cu;
    SET_GPR_U32(ctx, 31, 0x1D5A64u);
    ctx->pc = 0x1D5A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5A5Cu;
    // 0x1d5a60: 0x2203c  dsll32      $a0, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1D5A5Cu, 0x1D5A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A64u;
label_1d5a64:
    // 0x1d5a64: 0x3c03405f  lui         $v1, 0x405F
    ctx->pc = 0x1d5a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16479 << 16));
    // 0x1d5a68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d5a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5a6c: 0x3462c000  ori         $v0, $v1, 0xC000
    ctx->pc = 0x1d5a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x1d5a70: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1D5A70u;
    SET_GPR_U32(ctx, 31, 0x1D5A78u);
    ctx->pc = 0x1D5A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5A70u;
    // 0x1d5a74: 0x2203c  dsll32      $a0, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1D5A70u, 0x1D5A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A78u;
label_1d5a78:
    // 0x1d5a78: 0xc044464  jal         func_111190
    ctx->pc = 0x1D5A78u;
    SET_GPR_U32(ctx, 31, 0x1D5A80u);
    ctx->pc = 0x1D5A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5A78u;
    // 0x1d5a7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1D5A78u, 0x1D5A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A80u;
label_1d5a80:
    // 0x1d5a80: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1d5a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1d5a84:
    // 0x1d5a84: 0xc04e264  jal         func_138990
    ctx->pc = 0x1D5A84u;
    SET_GPR_U32(ctx, 31, 0x1D5A8Cu);
    ctx->pc = 0x1D5A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5A84u;
    // 0x1d5a88: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x1D5A84u, 0x1D5A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A8Cu;
label_1d5a8c:
    // 0x1d5a8c: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1d5a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x1d5a90: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d5a90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d5a94: 0x0  nop
    ctx->pc = 0x1d5a94u;
    // NOP
    // 0x1d5a98: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1d5a98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5a9c: 0x0  nop
    ctx->pc = 0x1d5a9cu;
    // NOP
    // 0x1d5aa0: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x1D5AA0u;
    {
        const bool branch_taken_0x1d5aa0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D5AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5AA0u;
        // 0x1d5aa4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5aa0) {
            ctx->pc = 0x1D5AC0u;
            goto label_1d5ac0;
        }
    }
    ctx->pc = 0x1D5AA8u;
    // 0x1d5aa8: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x1d5aa8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5aac: 0x0  nop
    ctx->pc = 0x1d5aacu;
    // NOP
    // 0x1d5ab0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5AB0u;
    {
        const bool branch_taken_0x1d5ab0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5ab0) {
            ctx->pc = 0x1D5ABCu;
            goto label_1d5abc;
        }
    }
    ctx->pc = 0x1D5AB8u;
    // 0x1d5ab8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d5ab8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d5abc:
    // 0x1d5abc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1d5abcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1d5ac0:
    // 0x1d5ac0: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1D5AC0u;
    SET_GPR_U32(ctx, 31, 0x1D5AC8u);
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1D5AC0u, 0x1D5AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5AC8u;
label_1d5ac8:
    // 0x1d5ac8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1d5ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1d5acc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d5accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5ad0: 0xc0400a4  jal         func_100290
    ctx->pc = 0x1D5AD0u;
    SET_GPR_U32(ctx, 31, 0x1D5AD8u);
    ctx->pc = 0x1D5AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5AD0u;
    // 0x1d5ad4: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100290u, 0x1D5AD0u, 0x1D5AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5AD8u;
label_1d5ad8:
    // 0x1d5ad8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5AD8u;
    {
        const bool branch_taken_0x1d5ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5ad8) {
            ctx->pc = 0x1D5AE8u;
            goto label_1d5ae8;
        }
    }
    ctx->pc = 0x1D5AE0u;
    // 0x1d5ae0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5AE0u;
    {
        const bool branch_taken_0x1d5ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5AE0u;
        // 0x1d5ae4: 0x2410000f  addiu       $s0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5ae0) {
            ctx->pc = 0x1D5AF0u;
            goto label_1d5af0;
        }
    }
    ctx->pc = 0x1D5AE8u;
label_1d5ae8:
    // 0x1d5ae8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1d5ae8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5aec: 0x2413007f  addiu       $s3, $zero, 0x7F
    ctx->pc = 0x1d5aecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_1d5af0:
    // 0x1d5af0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1d5af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d5af4: 0xc04e938  jal         func_13A4E0
    ctx->pc = 0x1D5AF4u;
    SET_GPR_U32(ctx, 31, 0x1D5AFCu);
    ctx->pc = 0x1D5AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5AF4u;
    // 0x1d5af8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A4E0u, 0x1D5AF4u, 0x1D5AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5AFCu;
label_1d5afc:
    // 0x1d5afc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1d5afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d5b00: 0xc04e964  jal         func_13A590
    ctx->pc = 0x1D5B00u;
    SET_GPR_U32(ctx, 31, 0x1D5B08u);
    ctx->pc = 0x1D5B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5B00u;
    // 0x1d5b04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A590u, 0x1D5B00u, 0x1D5B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5B08u;
label_1d5b08:
    // 0x1d5b08: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1d5b08u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5b0c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1d5b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d5b10: 0xc04e97c  jal         func_13A5F0
    ctx->pc = 0x1D5B10u;
    SET_GPR_U32(ctx, 31, 0x1D5B18u);
    ctx->pc = 0x1D5B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5B10u;
    // 0x1d5b14: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A5F0u, 0x1D5B10u, 0x1D5B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5B18u;
label_1d5b18:
    // 0x1d5b18: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1d5b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d5b1c: 0xc04e948  jal         func_13A520
    ctx->pc = 0x1D5B1Cu;
    SET_GPR_U32(ctx, 31, 0x1D5B24u);
    ctx->pc = 0x1D5B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5B1Cu;
    // 0x1d5b20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x1D5B1Cu, 0x1D5B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5B24u;
label_1d5b24:
    // 0x1d5b24: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1d5b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d5b28: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d5b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d5b2c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d5b2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d5b30: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d5b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d5b34: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d5b34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d5b38: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d5b38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d5b3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d5b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5b40: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5B40u;
        // 0x1d5b44: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5B48u;
    // 0x1d5b48: 0x0  nop
    ctx->pc = 0x1d5b48u;
    // NOP
    // 0x1d5b4c: 0x0  nop
    ctx->pc = 0x1d5b4cu;
    // NOP
    ctx->pc = 0x1d5b50u;
}
