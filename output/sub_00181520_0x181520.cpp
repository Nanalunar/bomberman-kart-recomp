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

// Function: sub_00181520
// Address: 0x181520 - 0x181730
void sub_00181520_0x181520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181520_0x181520");
#endif

    switch (ctx->pc) {
        case 0x181570u: goto label_181570;
        case 0x181584u: goto label_181584;
        case 0x1815acu: goto label_1815ac;
        case 0x1815bcu: goto label_1815bc;
        case 0x1815c4u: goto label_1815c4;
        case 0x1815f8u: goto label_1815f8;
        case 0x181620u: goto label_181620;
        case 0x181630u: goto label_181630;
        case 0x18163cu: goto label_18163c;
        case 0x181668u: goto label_181668;
        case 0x181680u: goto label_181680;
        case 0x1816c8u: goto label_1816c8;
        case 0x1816f0u: goto label_1816f0;
        case 0x1816f8u: goto label_1816f8;
        case 0x181704u: goto label_181704;
        default: break;
    }

    ctx->pc = 0x181520u;

    // 0x181520: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x181520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x181524: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x181524u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181528: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x181528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18152c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18152cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181530: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x181530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x181534: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x181534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x181538: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x181538u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18153c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18153cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x181540: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x181540u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181544: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x181544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x181548: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x181548u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18154c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x18154cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181550: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x181550u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x181554: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x181554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x181558: 0x248413f0  addiu       $a0, $a0, 0x13F0
    ctx->pc = 0x181558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5104));
    // 0x18155c: 0x24a511a0  addiu       $a1, $a1, 0x11A0
    ctx->pc = 0x18155cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4512));
    // 0x181560: 0x24060470  addiu       $a2, $zero, 0x470
    ctx->pc = 0x181560u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1136));
    // 0x181564: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x181564u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x181568: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x181568u;
    SET_GPR_U32(ctx, 31, 0x181570u);
    ctx->pc = 0x18156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181568u;
    // 0x18156c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x181568u, 0x181570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181570u;
label_181570:
    // 0x181570: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x181570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181574: 0x12000063  beqz        $s0, . + 4 + (0x63 << 2)
    ctx->pc = 0x181574u;
    {
        const bool branch_taken_0x181574 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x181578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181574u;
        // 0x181578: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181574) {
            ctx->pc = 0x181704u;
            goto label_181704;
        }
    }
    ctx->pc = 0x18157Cu;
    // 0x18157c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x18157Cu;
    SET_GPR_U32(ctx, 31, 0x181584u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x18157Cu, 0x181584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181584u;
label_181584:
    // 0x181584: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x181584u;
    {
        const bool branch_taken_0x181584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x181584) {
            ctx->pc = 0x181704u;
            goto label_181704;
        }
    }
    ctx->pc = 0x18158Cu;
    // 0x18158c: 0xae0003dc  sw          $zero, 0x3DC($s0)
    ctx->pc = 0x18158cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 988), GPR_U32(ctx, 0));
    // 0x181590: 0x3c024039  lui         $v0, 0x4039
    ctx->pc = 0x181590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16441 << 16));
    // 0x181594: 0xae1403e0  sw          $s4, 0x3E0($s0)
    ctx->pc = 0x181594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 992), GPR_U32(ctx, 20));
    // 0x181598: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x181598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x18159c: 0xae1303e8  sw          $s3, 0x3E8($s0)
    ctx->pc = 0x18159cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1000), GPR_U32(ctx, 19));
    // 0x1815a0: 0x26040380  addiu       $a0, $s0, 0x380
    ctx->pc = 0x1815a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 896));
    // 0x1815a4: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1815A4u;
    SET_GPR_U32(ctx, 31, 0x1815ACu);
    ctx->pc = 0x1815A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1815A4u;
    // 0x1815a8: 0xae0203d4  sw          $v0, 0x3D4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 980), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1815A4u, 0x1815ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1815ACu;
label_1815ac:
    // 0x1815ac: 0xae000380  sw          $zero, 0x380($s0)
    ctx->pc = 0x1815acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 896), GPR_U32(ctx, 0));
    // 0x1815b0: 0xae000394  sw          $zero, 0x394($s0)
    ctx->pc = 0x1815b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 916), GPR_U32(ctx, 0));
    // 0x1815b4: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1815B4u;
    SET_GPR_U32(ctx, 31, 0x1815BCu);
    ctx->pc = 0x1815B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1815B4u;
    // 0x1815b8: 0xae0003a8  sw          $zero, 0x3A8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 936), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1815B4u, 0x1815BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1815BCu;
label_1815bc:
    // 0x1815bc: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1815BCu;
    SET_GPR_U32(ctx, 31, 0x1815C4u);
    ctx->pc = 0x1815C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1815BCu;
    // 0x1815c0: 0xae0203f0  sw          $v0, 0x3F0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1008), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1815BCu, 0x1815C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1815C4u;
label_1815c4:
    // 0x1815c4: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x1815C4u;
    {
        const bool branch_taken_0x1815c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1815C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1815C4u;
        // 0x1815c8: 0xae0203f4  sw          $v0, 0x3F4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1012), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1815c4) {
            ctx->pc = 0x1815F8u;
            goto label_1815f8;
        }
    }
    ctx->pc = 0x1815CCu;
    // 0x1815cc: 0x7a460000  lq          $a2, 0x0($s2)
    ctx->pc = 0x1815ccu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1815d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1815d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1815d4: 0x7a450010  lq          $a1, 0x10($s2)
    ctx->pc = 0x1815d4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1815d8: 0x7a440020  lq          $a0, 0x20($s2)
    ctx->pc = 0x1815d8u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1815dc: 0x7a430030  lq          $v1, 0x30($s2)
    ctx->pc = 0x1815dcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1815e0: 0x7e060340  sq          $a2, 0x340($s0)
    ctx->pc = 0x1815e0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 832), GPR_VEC(ctx, 6));
    // 0x1815e4: 0x7e050350  sq          $a1, 0x350($s0)
    ctx->pc = 0x1815e4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 848), GPR_VEC(ctx, 5));
    // 0x1815e8: 0x7e040360  sq          $a0, 0x360($s0)
    ctx->pc = 0x1815e8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 864), GPR_VEC(ctx, 4));
    // 0x1815ec: 0x7e030370  sq          $v1, 0x370($s0)
    ctx->pc = 0x1815ecu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 880), GPR_VEC(ctx, 3));
    // 0x1815f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1815F0u;
    {
        const bool branch_taken_0x1815f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1815F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1815F0u;
        // 0x1815f4: 0xa20203f8  sb          $v0, 0x3F8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1016), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1815f0) {
            ctx->pc = 0x1815FCu;
            goto label_1815fc;
        }
    }
    ctx->pc = 0x1815F8u;
label_1815f8:
    // 0x1815f8: 0xa20003f8  sb          $zero, 0x3F8($s0)
    ctx->pc = 0x1815f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1016), (uint8_t)GPR_U32(ctx, 0));
label_1815fc:
    // 0x1815fc: 0xa2000468  sb          $zero, 0x468($s0)
    ctx->pc = 0x1815fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1128), (uint8_t)GPR_U32(ctx, 0));
    // 0x181600: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x181600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x181604: 0xa21103f9  sb          $s1, 0x3F9($s0)
    ctx->pc = 0x181604u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1017), (uint8_t)GPR_U32(ctx, 17));
    // 0x181608: 0x920303f9  lbu         $v1, 0x3F9($s0)
    ctx->pc = 0x181608u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1017)));
    // 0x18160c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18160Cu;
    {
        const bool branch_taken_0x18160c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x181610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18160Cu;
        // 0x181610: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18160c) {
            ctx->pc = 0x181634u;
            goto label_181634;
        }
    }
    ctx->pc = 0x181614u;
    // 0x181614: 0x8e1103e8  lw          $s1, 0x3E8($s0)
    ctx->pc = 0x181614u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1000)));
    // 0x181618: 0xc04df10  jal         func_137C40
    ctx->pc = 0x181618u;
    SET_GPR_U32(ctx, 31, 0x181620u);
    ctx->pc = 0x18161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181618u;
    // 0x18161c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x181618u, 0x181620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181620u;
label_181620:
    // 0x181620: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x181620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181624: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x181624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181628: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x181628u;
    SET_GPR_U32(ctx, 31, 0x181630u);
    ctx->pc = 0x18162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181628u;
    // 0x18162c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x181628u, 0x181630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181630u;
label_181630:
    // 0x181630: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x181630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_181634:
    // 0x181634: 0xc051b50  jal         func_146D40
    ctx->pc = 0x181634u;
    SET_GPR_U32(ctx, 31, 0x18163Cu);
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x181634u, 0x18163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18163Cu;
label_18163c:
    // 0x18163c: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x18163cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x181640: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x181640u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x181644: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x181644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x181648: 0x2442ef41  addiu       $v0, $v0, -0x10BF
    ctx->pc = 0x181648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963009));
    // 0x18164c: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x18164cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x181650: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x181650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x181654: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x181654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x181658: 0xae0203d8  sw          $v0, 0x3D8($s0)
    ctx->pc = 0x181658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 984), GPR_U32(ctx, 2));
    // 0x18165c: 0x8e0503f4  lw          $a1, 0x3F4($s0)
    ctx->pc = 0x18165cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1012)));
    // 0x181660: 0xc06001c  jal         func_180070
    ctx->pc = 0x181660u;
    SET_GPR_U32(ctx, 31, 0x181668u);
    ctx->pc = 0x181664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181660u;
    // 0x181664: 0x8e0403f0  lw          $a0, 0x3F0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180070u, 0x181660u, 0x181668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181668u;
label_181668:
    // 0x181668: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x181668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x18166c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18166cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181670: 0xae0203c0  sw          $v0, 0x3C0($s0)
    ctx->pc = 0x181670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 960), GPR_U32(ctx, 2));
    // 0x181674: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x181674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181678: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x181678u;
    {
        const bool branch_taken_0x181678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181678u;
        // 0x18167c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181678) {
            ctx->pc = 0x1816A8u;
            goto label_1816a8;
        }
    }
    ctx->pc = 0x181680u;
label_181680:
    // 0x181680: 0x8e0403c0  lw          $a0, 0x3C0($s0)
    ctx->pc = 0x181680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 960)));
    // 0x181684: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x181684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x181688: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x181688u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18168c: 0x2071821  addu        $v1, $s0, $a3
    ctx->pc = 0x18168cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x181690: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x181690u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x181694: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x181694u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x181698: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x181698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x18169c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x18169cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1816a0: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x1816a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1816a4: 0xac6203c4  sw          $v0, 0x3C4($v1)
    ctx->pc = 0x1816a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 964), GPR_U32(ctx, 2));
label_1816a8:
    // 0x1816a8: 0x8e0203d8  lw          $v0, 0x3D8($s0)
    ctx->pc = 0x1816a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 984)));
    // 0x1816ac: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x1816acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1816b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1816b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1816b4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1816b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1816b8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1816B8u;
    {
        const bool branch_taken_0x1816b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1816BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1816B8u;
        // 0x1816bc: 0x24040090  addiu       $a0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1816b8) {
            ctx->pc = 0x181680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181680;
        }
    }
    ctx->pc = 0x1816C0u;
    // 0x1816c0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1816C0u;
    SET_GPR_U32(ctx, 31, 0x1816C8u);
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1816C0u, 0x1816C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1816C8u;
label_1816c8:
    // 0x1816c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1816c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1816cc: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1816CCu;
    {
        const bool branch_taken_0x1816cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1816D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1816CCu;
        // 0x1816d0: 0xae0403fc  sw          $a0, 0x3FC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1020), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1816cc) {
            ctx->pc = 0x181704u;
            goto label_181704;
        }
    }
    ctx->pc = 0x1816D4u;
    // 0x1816d4: 0x920303f9  lbu         $v1, 0x3F9($s0)
    ctx->pc = 0x1816d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1017)));
    // 0x1816d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1816d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1816dc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1816DCu;
    {
        const bool branch_taken_0x1816dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1816E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1816DCu;
        // 0x1816e0: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1816dc) {
            ctx->pc = 0x1816F8u;
            goto label_1816f8;
        }
    }
    ctx->pc = 0x1816E4u;
    // 0x1816e4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1816e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1816e8: 0xc060448  jal         func_181120
    ctx->pc = 0x1816E8u;
    SET_GPR_U32(ctx, 31, 0x1816F0u);
    ctx->pc = 0x181120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181120u, 0x1816E8u, 0x1816F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1816F0u;
label_1816f0:
    // 0x1816f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1816F0u;
    {
        const bool branch_taken_0x1816f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1816F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1816F0u;
        // 0x1816f4: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1816f0) {
            ctx->pc = 0x181708u;
            goto label_181708;
        }
    }
    ctx->pc = 0x1816F8u;
label_1816f8:
    // 0x1816f8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1816f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1816fc: 0xc060448  jal         func_181120
    ctx->pc = 0x1816FCu;
    SET_GPR_U32(ctx, 31, 0x181704u);
    ctx->pc = 0x181120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181120u, 0x1816FCu, 0x181704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181704u;
label_181704:
    // 0x181704: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x181704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_181708:
    // 0x181708: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x181708u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18170c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18170cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x181710: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x181710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x181714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x181714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181718: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x181718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18171c: 0x3e00008  jr          $ra
    ctx->pc = 0x18171Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18171Cu;
        // 0x181720: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18171Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181724u;
    // 0x181724: 0x0  nop
    ctx->pc = 0x181724u;
    // NOP
    // 0x181728: 0x0  nop
    ctx->pc = 0x181728u;
    // NOP
    // 0x18172c: 0x0  nop
    ctx->pc = 0x18172cu;
    // NOP
    ctx->pc = 0x181730u;
}
