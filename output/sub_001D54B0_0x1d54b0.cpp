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

// Function: sub_001D54B0
// Address: 0x1d54b0 - 0x1d5870
void sub_001D54B0_0x1d54b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D54B0_0x1d54b0");
#endif

    switch (ctx->pc) {
        case 0x1d5508u: goto label_1d5508;
        case 0x1d5510u: goto label_1d5510;
        case 0x1d5524u: goto label_1d5524;
        case 0x1d5558u: goto label_1d5558;
        case 0x1d55a0u: goto label_1d55a0;
        case 0x1d55a8u: goto label_1d55a8;
        case 0x1d55e4u: goto label_1d55e4;
        case 0x1d5678u: goto label_1d5678;
        case 0x1d568cu: goto label_1d568c;
        case 0x1d569cu: goto label_1d569c;
        case 0x1d56a8u: goto label_1d56a8;
        case 0x1d56b4u: goto label_1d56b4;
        case 0x1d56d0u: goto label_1d56d0;
        case 0x1d5708u: goto label_1d5708;
        case 0x1d5718u: goto label_1d5718;
        case 0x1d5728u: goto label_1d5728;
        case 0x1d5740u: goto label_1d5740;
        case 0x1d5764u: goto label_1d5764;
        case 0x1d5774u: goto label_1d5774;
        case 0x1d57a0u: goto label_1d57a0;
        case 0x1d57b0u: goto label_1d57b0;
        case 0x1d57c0u: goto label_1d57c0;
        case 0x1d57e8u: goto label_1d57e8;
        case 0x1d5804u: goto label_1d5804;
        case 0x1d5810u: goto label_1d5810;
        case 0x1d5820u: goto label_1d5820;
        case 0x1d582cu: goto label_1d582c;
        case 0x1d5838u: goto label_1d5838;
        default: break;
    }

    ctx->pc = 0x1d54b0u;

    // 0x1d54b0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1d54b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1d54b4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1d54b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1d54b8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1d54b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1d54bc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1d54bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1d54c0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1d54c0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d54c4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1d54c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1d54c8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d54c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d54cc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1d54ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1d54d0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1d54d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d54d4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d54d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d54d8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1d54d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d54dc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d54dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d54e0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1d54e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d54e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d54e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d54e8: 0x69080  sll         $s2, $a2, 2
    ctx->pc = 0x1d54e8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1d54ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d54ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d54f0: 0xb28821  addu        $s1, $a1, $s2
    ctx->pc = 0x1d54f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x1d54f4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d54f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d54f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d54f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d54fc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d54fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5500: 0xc04e2f4  jal         func_138BD0
    ctx->pc = 0x1D5500u;
    SET_GPR_U32(ctx, 31, 0x1D5508u);
    ctx->pc = 0x1D5504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5500u;
    // 0x1d5504: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138BD0u, 0x1D5500u, 0x1D5508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5508u;
label_1d5508:
    // 0x1d5508: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D5508u;
    SET_GPR_U32(ctx, 31, 0x1D5510u);
    ctx->pc = 0x1D550Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5508u;
    // 0x1d550c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D5508u, 0x1D5510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5510u;
label_1d5510:
    // 0x1d5510: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d5510u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d5514: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x1d5514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d5518: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1d5518u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1d551c: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1D551Cu;
    SET_GPR_U32(ctx, 31, 0x1D5524u);
    ctx->pc = 0x1D5520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D551Cu;
    // 0x1d5520: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1D551Cu, 0x1D5524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5524u;
label_1d5524:
    // 0x1d5524: 0x78470000  lq          $a3, 0x0($v0)
    ctx->pc = 0x1d5524u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d5528: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1d5528u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d552c: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x1d552cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1d5530: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1d5530u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5534: 0x78440020  lq          $a0, 0x20($v0)
    ctx->pc = 0x1d5534u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1d5538: 0x2b42821  addu        $a1, $s5, $s4
    ctx->pc = 0x1d5538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x1d553c: 0x78430030  lq          $v1, 0x30($v0)
    ctx->pc = 0x1d553cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1d5540: 0x7d070000  sq          $a3, 0x0($t0)
    ctx->pc = 0x1d5540u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 7));
    // 0x1d5544: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1d5544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d5548: 0x7d060010  sq          $a2, 0x10($t0)
    ctx->pc = 0x1d5548u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), GPR_VEC(ctx, 6));
    // 0x1d554c: 0x7d040020  sq          $a0, 0x20($t0)
    ctx->pc = 0x1d554cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 32), GPR_VEC(ctx, 4));
    // 0x1d5550: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D5550u;
    {
        const bool branch_taken_0x1d5550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5550u;
        // 0x1d5554: 0x7d030030  sq          $v1, 0x30($t0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 8), 48), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5550) {
            ctx->pc = 0x1D5574u;
            goto label_1d5574;
        }
    }
    ctx->pc = 0x1D5558u;
label_1d5558:
    // 0x1d5558: 0x90a40244  lbu         $a0, 0x244($a1)
    ctx->pc = 0x1d5558u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 580)));
    // 0x1d555c: 0x8e230204  lw          $v1, 0x204($s1)
    ctx->pc = 0x1d555cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 516)));
    // 0x1d5560: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x1d5560u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1d5564: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1d5564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1d5568: 0x10c30006  beq         $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D5568u;
    {
        const bool branch_taken_0x1d5568 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d5568) {
            ctx->pc = 0x1D5584u;
            goto label_1d5584;
        }
    }
    ctx->pc = 0x1D5570u;
    // 0x1d5570: 0x25290030  addiu       $t1, $t1, 0x30
    ctx->pc = 0x1d5570u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 48));
label_1d5574:
    // 0x1d5574: 0x0  nop
    ctx->pc = 0x1d5574u;
    // NOP
    // 0x1d5578: 0x8d230020  lw          $v1, 0x20($t1)
    ctx->pc = 0x1d5578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x1d557c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D557Cu;
    {
        const bool branch_taken_0x1d557c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d557c) {
            ctx->pc = 0x1D5558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5558;
        }
    }
    ctx->pc = 0x1D5584u;
label_1d5584:
    // 0x1d5584: 0x0  nop
    ctx->pc = 0x1d5584u;
    // NOP
    // 0x1d5588: 0x79220010  lq          $v0, 0x10($t1)
    ctx->pc = 0x1d5588u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x1d558c: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1d558cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1d5590: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1d5590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d5594: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1d5594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d5598: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D5598u;
    SET_GPR_U32(ctx, 31, 0x1D55A0u);
    ctx->pc = 0x1D559Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5598u;
    // 0x1d559c: 0x7ca20000  sq          $v0, 0x0($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D5598u, 0x1D55A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D55A0u;
label_1d55a0:
    // 0x1d55a0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D55A0u;
    SET_GPR_U32(ctx, 31, 0x1D55A8u);
    ctx->pc = 0x1D55A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D55A0u;
    // 0x1d55a4: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D55A0u, 0x1D55A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D55A8u;
label_1d55a8:
    // 0x1d55a8: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1d55a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1d55ac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d55acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d55b0: 0x0  nop
    ctx->pc = 0x1d55b0u;
    // NOP
    // 0x1d55b4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d55b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d55b8: 0x0  nop
    ctx->pc = 0x1d55b8u;
    // NOP
    // 0x1d55bc: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x1D55BCu;
    {
        const bool branch_taken_0x1d55bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D55C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D55BCu;
        // 0x1d55c0: 0x3c0343fa  lui         $v1, 0x43FA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17402 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d55bc) {
            ctx->pc = 0x1D5624u;
            goto label_1d5624;
        }
    }
    ctx->pc = 0x1D55C4u;
    // 0x1d55c4: 0x2552021  addu        $a0, $s2, $s5
    ctx->pc = 0x1d55c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x1d55c8: 0x2b42821  addu        $a1, $s5, $s4
    ctx->pc = 0x1d55c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x1d55cc: 0x8c830204  lw          $v1, 0x204($a0)
    ctx->pc = 0x1d55ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 516)));
    // 0x1d55d0: 0x24880204  addiu       $t0, $a0, 0x204
    ctx->pc = 0x1d55d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 516));
    // 0x1d55d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1d55d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d55d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d55d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d55dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D55DCu;
    {
        const bool branch_taken_0x1d55dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D55E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D55DCu;
        // 0x1d55e0: 0xac830204  sw          $v1, 0x204($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 516), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d55dc) {
            ctx->pc = 0x1D5600u;
            goto label_1d5600;
        }
    }
    ctx->pc = 0x1D55E4u;
label_1d55e4:
    // 0x1d55e4: 0x90a40244  lbu         $a0, 0x244($a1)
    ctx->pc = 0x1d55e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 580)));
    // 0x1d55e8: 0x8e230204  lw          $v1, 0x204($s1)
    ctx->pc = 0x1d55e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 516)));
    // 0x1d55ec: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x1d55ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1d55f0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1d55f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1d55f4: 0x10c30005  beq         $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D55F4u;
    {
        const bool branch_taken_0x1d55f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d55f4) {
            ctx->pc = 0x1D560Cu;
            goto label_1d560c;
        }
    }
    ctx->pc = 0x1D55FCu;
    // 0x1d55fc: 0x26730030  addiu       $s3, $s3, 0x30
    ctx->pc = 0x1d55fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
label_1d5600:
    // 0x1d5600: 0x8e670020  lw          $a3, 0x20($s3)
    ctx->pc = 0x1d5600u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1d5604: 0x14e2fff7  bne         $a3, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D5604u;
    {
        const bool branch_taken_0x1d5604 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d5604) {
            ctx->pc = 0x1D55E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d55e4;
        }
    }
    ctx->pc = 0x1D560Cu;
label_1d560c:
    // 0x1d560c: 0x0  nop
    ctx->pc = 0x1d560cu;
    // NOP
    // 0x1d5610: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1d5610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d5614: 0x14e20002  bne         $a3, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5614u;
    {
        const bool branch_taken_0x1d5614 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D5618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5614u;
        // 0x1d5618: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5614) {
            ctx->pc = 0x1D5620u;
            goto label_1d5620;
        }
    }
    ctx->pc = 0x1D561Cu;
    // 0x1d561c: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1d561cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
label_1d5620:
    // 0x1d5620: 0x3c0343fa  lui         $v1, 0x43FA
    ctx->pc = 0x1d5620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17402 << 16));
label_1d5624:
    // 0x1d5624: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d5624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d5628: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d5628u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d562c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1d562cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d5630: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x1d5630u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d5634: 0x0  nop
    ctx->pc = 0x1d5634u;
    // NOP
    // 0x1d5638: 0x0  nop
    ctx->pc = 0x1d5638u;
    // NOP
    // 0x1d563c: 0x46026036  c.le.s      $f12, $f2
    ctx->pc = 0x1d563cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5640: 0x0  nop
    ctx->pc = 0x1d5640u;
    // NOP
    // 0x1d5644: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5644u;
    {
        const bool branch_taken_0x1d5644 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D5648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5644u;
        // 0x1d5648: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5644) {
            ctx->pc = 0x1D5654u;
            goto label_1d5654;
        }
    }
    ctx->pc = 0x1D564Cu;
    // 0x1d564c: 0x46001306  mov.s       $f12, $f2
    ctx->pc = 0x1d564cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[2]);
    // 0x1d5650: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d5650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1d5654:
    // 0x1d5654: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5654u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5658: 0x0  nop
    ctx->pc = 0x1d5658u;
    // NOP
    // 0x1d565c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1d565cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5660: 0x0  nop
    ctx->pc = 0x1d5660u;
    // NOP
    // 0x1d5664: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5664u;
    {
        const bool branch_taken_0x1d5664 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5664) {
            ctx->pc = 0x1D5670u;
            goto label_1d5670;
        }
    }
    ctx->pc = 0x1D566Cu;
    // 0x1d566c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1d566cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_1d5670:
    // 0x1d5670: 0xc04e31c  jal         func_138C70
    ctx->pc = 0x1D5670u;
    SET_GPR_U32(ctx, 31, 0x1D5678u);
    ctx->pc = 0x1D5674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5670u;
    // 0x1d5674: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138C70u, 0x1D5670u, 0x1D5678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5678u;
label_1d5678:
    // 0x1d5678: 0xc7ac0100  lwc1        $f12, 0x100($sp)
    ctx->pc = 0x1d5678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d567c: 0xc7ad0104  lwc1        $f13, 0x104($sp)
    ctx->pc = 0x1d567cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d5680: 0xc7ae0108  lwc1        $f14, 0x108($sp)
    ctx->pc = 0x1d5680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d5684: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D5684u;
    SET_GPR_U32(ctx, 31, 0x1D568Cu);
    ctx->pc = 0x1D5688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5684u;
    // 0x1d5688: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D5684u, 0x1D568Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D568Cu;
label_1d568c:
    // 0x1d568c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1d568cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d5690: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1d5690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d5694: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1D5694u;
    SET_GPR_U32(ctx, 31, 0x1D569Cu);
    ctx->pc = 0x1D5698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5694u;
    // 0x1d5698: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1D5694u, 0x1D569Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D569Cu;
label_1d569c:
    // 0x1d569c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1d569cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d56a0: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x1D56A0u;
    SET_GPR_U32(ctx, 31, 0x1D56A8u);
    ctx->pc = 0x1D56A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D56A0u;
    // 0x1d56a4: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x1D56A0u, 0x1D56A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D56A8u;
label_1d56a8:
    // 0x1d56a8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d56a8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d56ac: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D56ACu;
    SET_GPR_U32(ctx, 31, 0x1D56B4u);
    ctx->pc = 0x1D56B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D56ACu;
    // 0x1d56b0: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D56ACu, 0x1D56B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D56B4u;
label_1d56b4:
    // 0x1d56b4: 0x0  nop
    ctx->pc = 0x1d56b4u;
    // NOP
    // 0x1d56b8: 0x0  nop
    ctx->pc = 0x1d56b8u;
    // NOP
    // 0x1d56bc: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1d56bcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1d56c0: 0x0  nop
    ctx->pc = 0x1d56c0u;
    // NOP
    // 0x1d56c4: 0x0  nop
    ctx->pc = 0x1d56c4u;
    // NOP
    // 0x1d56c8: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D56C8u;
    SET_GPR_U32(ctx, 31, 0x1D56D0u);
    ctx->pc = 0x1D56CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D56C8u;
    // 0x1d56cc: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D56C8u, 0x1D56D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D56D0u;
label_1d56d0:
    // 0x1d56d0: 0x0  nop
    ctx->pc = 0x1d56d0u;
    // NOP
    // 0x1d56d4: 0x0  nop
    ctx->pc = 0x1d56d4u;
    // NOP
    // 0x1d56d8: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1d56d8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1d56dc: 0xc7a100c4  lwc1        $f1, 0xC4($sp)
    ctx->pc = 0x1d56dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d56e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d56e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d56e4: 0x0  nop
    ctx->pc = 0x1d56e4u;
    // NOP
    // 0x1d56e8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d56e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d56ec: 0x0  nop
    ctx->pc = 0x1d56ecu;
    // NOP
    // 0x1d56f0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x1D56F0u;
    {
        const bool branch_taken_0x1d56f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d56f0) {
            ctx->pc = 0x1D5718u;
            goto label_1d5718;
        }
    }
    ctx->pc = 0x1D56F8u;
    // 0x1d56f8: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d56f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d56fc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1d56fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1d5700: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1D5700u;
    SET_GPR_U32(ctx, 31, 0x1D5708u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1D5700u, 0x1D5708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5708u;
label_1d5708:
    // 0x1d5708: 0x219c0  sll         $v1, $v0, 7
    ctx->pc = 0x1d5708u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x1d570c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1d570cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d5710: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D5710u;
    {
        const bool branch_taken_0x1d5710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5710u;
        // 0x1d5714: 0x2453ff81  addiu       $s3, $v0, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5710) {
            ctx->pc = 0x1D5738u;
            goto label_1d5738;
        }
    }
    ctx->pc = 0x1D5718u;
label_1d5718:
    // 0x1d5718: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d5718u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d571c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1d571cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1d5720: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1D5720u;
    SET_GPR_U32(ctx, 31, 0x1D5728u);
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1D5720u, 0x1D5728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5728u;
label_1d5728:
    // 0x1d5728: 0x231c0  sll         $a2, $v0, 7
    ctx->pc = 0x1d5728u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x1d572c: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x1d572cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1d5730: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x1d5730u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1d5734: 0x629823  subu        $s3, $v1, $v0
    ctx->pc = 0x1d5734u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1d5738:
    // 0x1d5738: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1D5738u;
    SET_GPR_U32(ctx, 31, 0x1D5740u);
    ctx->pc = 0x1D573Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5738u;
    // 0x1d573c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1D5738u, 0x1D5740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5740u;
label_1d5740:
    // 0x1d5740: 0x3c043fd9  lui         $a0, 0x3FD9
    ctx->pc = 0x1d5740u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16345 << 16));
    // 0x1d5744: 0x34039999  ori         $v1, $zero, 0x9999
    ctx->pc = 0x1d5744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39321);
    // 0x1d5748: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x1d5748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x1d574c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1d574cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1d5750: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1d5750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1d5754: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1d5754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1d5758: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x1d5758u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1d575c: 0xc040090  jal         func_100240
    ctx->pc = 0x1D575Cu;
    SET_GPR_U32(ctx, 31, 0x1D5764u);
    ctx->pc = 0x1D5760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D575Cu;
    // 0x1d5760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100240u, 0x1D575Cu, 0x1D5764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5764u;
label_1d5764:
    // 0x1d5764: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D5764u;
    {
        const bool branch_taken_0x1d5764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5764u;
        // 0x1d5768: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5764) {
            ctx->pc = 0x1D5798u;
            goto label_1d5798;
        }
    }
    ctx->pc = 0x1D576Cu;
    // 0x1d576c: 0xc04e264  jal         func_138990
    ctx->pc = 0x1D576Cu;
    SET_GPR_U32(ctx, 31, 0x1D5774u);
    ctx->pc = 0x1D5770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D576Cu;
    // 0x1d5770: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x1D576Cu, 0x1D5774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5774u;
label_1d5774:
    // 0x1d5774: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1d5774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1d5778: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d5778u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d577c: 0x0  nop
    ctx->pc = 0x1d577cu;
    // NOP
    // 0x1d5780: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1d5780u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5784: 0x0  nop
    ctx->pc = 0x1d5784u;
    // NOP
    // 0x1d5788: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5788u;
    {
        const bool branch_taken_0x1d5788 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5788) {
            ctx->pc = 0x1D5794u;
            goto label_1d5794;
        }
    }
    ctx->pc = 0x1D5790u;
    // 0x1d5790: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1d5790u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d5794:
    // 0x1d5794: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1d5794u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1d5798:
    // 0x1d5798: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1D5798u;
    SET_GPR_U32(ctx, 31, 0x1D57A0u);
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1D5798u, 0x1D57A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D57A0u;
label_1d57a0:
    // 0x1d57a0: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1d57a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1d57a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d57a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d57a8: 0xc0400a4  jal         func_100290
    ctx->pc = 0x1D57A8u;
    SET_GPR_U32(ctx, 31, 0x1D57B0u);
    ctx->pc = 0x1D57ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D57A8u;
    // 0x1d57ac: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100290u, 0x1D57A8u, 0x1D57B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D57B0u;
label_1d57b0:
    // 0x1d57b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D57B0u;
    {
        const bool branch_taken_0x1d57b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d57b0) {
            ctx->pc = 0x1D57C0u;
            goto label_1d57c0;
        }
    }
    ctx->pc = 0x1D57B8u;
    // 0x1d57b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D57B8u;
    {
        const bool branch_taken_0x1d57b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D57BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D57B8u;
        // 0x1d57bc: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d57b8) {
            ctx->pc = 0x1D57C8u;
            goto label_1d57c8;
        }
    }
    ctx->pc = 0x1D57C0u;
label_1d57c0:
    // 0x1d57c0: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1d57c0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d57c4: 0x139823  negu        $s3, $s3
    ctx->pc = 0x1d57c4u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
label_1d57c8:
    // 0x1d57c8: 0x2551021  addu        $v0, $s2, $s5
    ctx->pc = 0x1d57c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x1d57cc: 0x8c4201c4  lw          $v0, 0x1C4($v0)
    ctx->pc = 0x1d57ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 452)));
    // 0x1d57d0: 0x28410041  slti        $at, $v0, 0x41
    ctx->pc = 0x1d57d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1d57d4: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D57D4u;
    {
        const bool branch_taken_0x1d57d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d57d4) {
            ctx->pc = 0x1D57E8u;
            goto label_1d57e8;
        }
    }
    ctx->pc = 0x1D57DCu;
    // 0x1d57dc: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x1d57dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d57e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D57E0u;
    {
        const bool branch_taken_0x1d57e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D57E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D57E0u;
        // 0x1d57e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d57e0) {
            ctx->pc = 0x1D57F8u;
            goto label_1d57f8;
        }
    }
    ctx->pc = 0x1D57E8u;
label_1d57e8:
    // 0x1d57e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D57E8u;
    {
        const bool branch_taken_0x1d57e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d57e8) {
            ctx->pc = 0x1D57F8u;
            goto label_1d57f8;
        }
    }
    ctx->pc = 0x1D57F0u;
    // 0x1d57f0: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x1d57f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d57f4: 0x2413007f  addiu       $s3, $zero, 0x7F
    ctx->pc = 0x1d57f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_1d57f8:
    // 0x1d57f8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d57f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d57fc: 0xc04e938  jal         func_13A4E0
    ctx->pc = 0x1D57FCu;
    SET_GPR_U32(ctx, 31, 0x1D5804u);
    ctx->pc = 0x1D5800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D57FCu;
    // 0x1d5800: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A4E0u, 0x1D57FCu, 0x1D5804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5804u;
label_1d5804:
    // 0x1d5804: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d5804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5808: 0xc04e964  jal         func_13A590
    ctx->pc = 0x1D5808u;
    SET_GPR_U32(ctx, 31, 0x1D5810u);
    ctx->pc = 0x1D580Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5808u;
    // 0x1d580c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A590u, 0x1D5808u, 0x1D5810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5810u;
label_1d5810:
    // 0x1d5810: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1d5810u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5814: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d5814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5818: 0xc04e97c  jal         func_13A5F0
    ctx->pc = 0x1D5818u;
    SET_GPR_U32(ctx, 31, 0x1D5820u);
    ctx->pc = 0x1D581Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5818u;
    // 0x1d581c: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A5F0u, 0x1D5818u, 0x1D5820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5820u;
label_1d5820:
    // 0x1d5820: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d5820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5824: 0xc04e948  jal         func_13A520
    ctx->pc = 0x1D5824u;
    SET_GPR_U32(ctx, 31, 0x1D582Cu);
    ctx->pc = 0x1D5828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5824u;
    // 0x1d5828: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x1D5824u, 0x1D582Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D582Cu;
label_1d582c:
    // 0x1d582c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d582cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5830: 0xc04e910  jal         func_13A440
    ctx->pc = 0x1D5830u;
    SET_GPR_U32(ctx, 31, 0x1D5838u);
    ctx->pc = 0x1D5834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5830u;
    // 0x1d5834: 0x32c500ff  andi        $a1, $s6, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A440u, 0x1D5830u, 0x1D5838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5838u;
label_1d5838:
    // 0x1d5838: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1d5838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d583c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d583cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d5840: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1d5840u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d5844: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1d5844u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d5848: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1d5848u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d584c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1d584cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d5850: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d5850u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d5854: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d5854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d5858: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d5858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d585c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d585cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5860: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5860u;
        // 0x1d5864: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5868u;
    // 0x1d5868: 0x0  nop
    ctx->pc = 0x1d5868u;
    // NOP
    // 0x1d586c: 0x0  nop
    ctx->pc = 0x1d586cu;
    // NOP
    ctx->pc = 0x1d5870u;
}
