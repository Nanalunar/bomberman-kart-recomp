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

// Function: sub_001AA530
// Address: 0x1aa530 - 0x1aaa90
void sub_001AA530_0x1aa530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AA530_0x1aa530");
#endif

    switch (ctx->pc) {
        case 0x1aa5c8u: goto label_1aa5c8;
        case 0x1aa5e8u: goto label_1aa5e8;
        case 0x1aa604u: goto label_1aa604;
        case 0x1aa60cu: goto label_1aa60c;
        case 0x1aa708u: goto label_1aa708;
        case 0x1aa728u: goto label_1aa728;
        case 0x1aa754u: goto label_1aa754;
        case 0x1aa75cu: goto label_1aa75c;
        case 0x1aa7a4u: goto label_1aa7a4;
        case 0x1aa7c0u: goto label_1aa7c0;
        case 0x1aa7f0u: goto label_1aa7f0;
        case 0x1aa7f8u: goto label_1aa7f8;
        case 0x1aa81cu: goto label_1aa81c;
        case 0x1aa834u: goto label_1aa834;
        case 0x1aa868u: goto label_1aa868;
        case 0x1aa898u: goto label_1aa898;
        case 0x1aa8a0u: goto label_1aa8a0;
        case 0x1aa8c8u: goto label_1aa8c8;
        case 0x1aa8d0u: goto label_1aa8d0;
        case 0x1aa8f4u: goto label_1aa8f4;
        case 0x1aa908u: goto label_1aa908;
        case 0x1aa930u: goto label_1aa930;
        case 0x1aa938u: goto label_1aa938;
        case 0x1aa960u: goto label_1aa960;
        case 0x1aa980u: goto label_1aa980;
        case 0x1aa988u: goto label_1aa988;
        case 0x1aa994u: goto label_1aa994;
        case 0x1aa99cu: goto label_1aa99c;
        case 0x1aa9a4u: goto label_1aa9a4;
        case 0x1aa9ccu: goto label_1aa9cc;
        case 0x1aa9ecu: goto label_1aa9ec;
        case 0x1aa9f4u: goto label_1aa9f4;
        case 0x1aa9fcu: goto label_1aa9fc;
        case 0x1aaa24u: goto label_1aaa24;
        case 0x1aaa44u: goto label_1aaa44;
        case 0x1aaa60u: goto label_1aaa60;
        default: break;
    }

    ctx->pc = 0x1aa530u;

    // 0x1aa530: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x1aa530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x1aa534: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1aa534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1aa538: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1aa538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1aa53c: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1aa53cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1aa540: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1aa540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1aa544: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aa544u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aa548: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1aa548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1aa54c: 0x244241c0  addiu       $v0, $v0, 0x41C0
    ctx->pc = 0x1aa54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16832));
    // 0x1aa550: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1aa550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1aa554: 0x27aa01b0  addiu       $t2, $sp, 0x1B0
    ctx->pc = 0x1aa554u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1aa558: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1aa558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1aa55c: 0x3421d380  ori         $at, $at, 0xD380
    ctx->pc = 0x1aa55cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)54144);
    // 0x1aa560: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1aa560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1aa564: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x1aa564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1aa568: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1aa568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1aa56c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1aa56cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa570: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1aa570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1aa574: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1aa574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1aa578: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1aa578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1aa57c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aa57cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa580: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1aa580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1aa584: 0x24e74450  addiu       $a3, $a3, 0x4450
    ctx->pc = 0x1aa584u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17488));
    // 0x1aa588: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x1aa588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x1aa58c: 0x26911350  addiu       $s1, $s4, 0x1350
    ctx->pc = 0x1aa58cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4944));
    // 0x1aa590: 0x78490000  lq          $t1, 0x0($v0)
    ctx->pc = 0x1aa590u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x2641C0u));
    // 0x1aa594: 0x281b021  addu        $s6, $s4, $at
    ctx->pc = 0x1aa594u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1aa598: 0x78480010  lq          $t0, 0x10($v0)
    ctx->pc = 0x1aa598u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x2641D0u));
    // 0x1aa59c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1aa59cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa5a0: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1aa5a0u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2641E0u));
    // 0x1aa5a4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1aa5a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa5a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1aa5a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa5ac: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1aa5acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa5b0: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1aa5b0u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2641F0u));
    // 0x1aa5b4: 0x7d490000  sq          $t1, 0x0($t2)
    ctx->pc = 0x1aa5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 9));
    // 0x1aa5b8: 0x7d480010  sq          $t0, 0x10($t2)
    ctx->pc = 0x1aa5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 16), GPR_VEC(ctx, 8));
    // 0x1aa5bc: 0x7d430020  sq          $v1, 0x20($t2)
    ctx->pc = 0x1aa5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 10), 32), GPR_VEC(ctx, 3));
    // 0x1aa5c0: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AA5C0u;
    SET_GPR_U32(ctx, 31, 0x1AA5C8u);
    ctx->pc = 0x1AA5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA5C0u;
    // 0x1aa5c4: 0x7d420030  sq          $v0, 0x30($t2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 10), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AA5C0u, 0x1AA5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA5C8u;
label_1aa5c8:
    // 0x1aa5c8: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1aa5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1aa5cc: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x1aa5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1aa5d0: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1aa5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1aa5d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1aa5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1aa5d8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1aa5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1aa5dc: 0x8c4701b0  lw          $a3, 0x1B0($v0)
    ctx->pc = 0x1aa5dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 432)));
    // 0x1aa5e0: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AA5E0u;
    SET_GPR_U32(ctx, 31, 0x1AA5E8u);
    ctx->pc = 0x1AA5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA5E0u;
    // 0x1aa5e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AA5E0u, 0x1AA5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA5E8u;
label_1aa5e8:
    // 0x1aa5e8: 0x8e881328  lw          $t0, 0x1328($s4)
    ctx->pc = 0x1aa5e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1aa5ec: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aa5ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aa5f0: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x1aa5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1aa5f4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1aa5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1aa5f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aa5f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa5fc: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AA5FCu;
    SET_GPR_U32(ctx, 31, 0x1AA604u);
    ctx->pc = 0x1AA600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA5FCu;
    // 0x1aa600: 0x24e74460  addiu       $a3, $a3, 0x4460 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AA5FCu, 0x1AA604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA604u;
label_1aa604:
    // 0x1aa604: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AA604u;
    SET_GPR_U32(ctx, 31, 0x1AA60Cu);
    ctx->pc = 0x1AA608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA604u;
    // 0x1aa608: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AA604u, 0x1AA60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA60Cu;
label_1aa60c:
    // 0x1aa60c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aa60cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aa610: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1aa610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1aa614: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aa614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa618: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1aa618u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa61c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1aa61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1aa620: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1AA620u;
    {
        const bool branch_taken_0x1aa620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa620) {
            ctx->pc = 0x1AA6C0u;
            goto label_1aa6c0;
        }
    }
    ctx->pc = 0x1AA628u;
    // 0x1aa628: 0x97829098  lhu         $v0, -0x6F68($gp)
    ctx->pc = 0x1aa628u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
    // 0x1aa62c: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x1aa62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1aa630: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA630u;
    {
        const bool branch_taken_0x1aa630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa630) {
            ctx->pc = 0x1AA644u;
            goto label_1aa644;
        }
    }
    ctx->pc = 0x1AA638u;
    // 0x1aa638: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1aa638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1aa63c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1aa63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1aa640: 0xae821328  sw          $v0, 0x1328($s4)
    ctx->pc = 0x1aa640u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4904), GPR_U32(ctx, 2));
label_1aa644:
    // 0x1aa644: 0x97829098  lhu         $v0, -0x6F68($gp)
    ctx->pc = 0x1aa644u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938776)));
    // 0x1aa648: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1aa648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1aa64c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA64Cu;
    {
        const bool branch_taken_0x1aa64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa64c) {
            ctx->pc = 0x1AA660u;
            goto label_1aa660;
        }
    }
    ctx->pc = 0x1AA654u;
    // 0x1aa654: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1aa654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1aa658: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x1aa658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x1aa65c: 0xae821328  sw          $v0, 0x1328($s4)
    ctx->pc = 0x1aa65cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4904), GPR_U32(ctx, 2));
label_1aa660:
    // 0x1aa660: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1aa660u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1aa664: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x1aa664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x1aa668: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AA668u;
    {
        const bool branch_taken_0x1aa668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA668u;
        // 0x1aa66c: 0x30624000  andi        $v0, $v1, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa668) {
            ctx->pc = 0x1AA674u;
            goto label_1aa674;
        }
    }
    ctx->pc = 0x1AA670u;
    // 0x1aa670: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1aa670u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aa674:
    // 0x1aa674: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AA674u;
    {
        const bool branch_taken_0x1aa674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa674) {
            ctx->pc = 0x1AA680u;
            goto label_1aa680;
        }
    }
    ctx->pc = 0x1AA67Cu;
    // 0x1aa67c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x1aa67cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1aa680:
    // 0x1aa680: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x1aa680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1aa684: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AA684u;
    {
        const bool branch_taken_0x1aa684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA684u;
        // 0x1aa688: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa684) {
            ctx->pc = 0x1AA690u;
            goto label_1aa690;
        }
    }
    ctx->pc = 0x1AA68Cu;
    // 0x1aa68c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1aa68cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aa690:
    // 0x1aa690: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AA690u;
    {
        const bool branch_taken_0x1aa690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa690) {
            ctx->pc = 0x1AA69Cu;
            goto label_1aa69c;
        }
    }
    ctx->pc = 0x1AA698u;
    // 0x1aa698: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1aa698u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aa69c:
    // 0x1aa69c: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1aa69cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1aa6a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA6A0u;
    {
        const bool branch_taken_0x1aa6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6A0u;
        // 0x1aa6a4: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa6a0) {
            ctx->pc = 0x1AA6B4u;
            goto label_1aa6b4;
        }
    }
    ctx->pc = 0x1AA6A8u;
    // 0x1aa6a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa6ac: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1aa6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1aa6b0: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x1aa6b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
label_1aa6b4:
    // 0x1aa6b4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AA6B4u;
    {
        const bool branch_taken_0x1aa6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa6b4) {
            ctx->pc = 0x1AA6C0u;
            goto label_1aa6c0;
        }
    }
    ctx->pc = 0x1AA6BCu;
    // 0x1aa6bc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1aa6bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aa6c0:
    // 0x1aa6c0: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1aa6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1aa6c4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1aa6c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1aa6c8: 0xae821328  sw          $v0, 0x1328($s4)
    ctx->pc = 0x1aa6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4904), GPR_U32(ctx, 2));
    // 0x1aa6cc: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1aa6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1aa6d0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1aa6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1aa6d4: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1aa6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
    // 0x1aa6d8: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1aa6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1aa6dc: 0x2841000f  slti        $at, $v0, 0xF
    ctx->pc = 0x1aa6dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1aa6e0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AA6E0u;
    {
        const bool branch_taken_0x1aa6e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa6e0) {
            ctx->pc = 0x1AA6ECu;
            goto label_1aa6ec;
        }
    }
    ctx->pc = 0x1AA6E8u;
    // 0x1aa6e8: 0xae80134c  sw          $zero, 0x134C($s4)
    ctx->pc = 0x1aa6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 0));
label_1aa6ec:
    // 0x1aa6ec: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1aa6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1aa6f0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA6F0u;
    {
        const bool branch_taken_0x1aa6f0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1AA6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA6F0u;
        // 0x1aa6f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa6f0) {
            ctx->pc = 0x1AA700u;
            goto label_1aa700;
        }
    }
    ctx->pc = 0x1AA6F8u;
    // 0x1aa6f8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1aa6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1aa6fc: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1aa6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
label_1aa700:
    // 0x1aa700: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AA700u;
    SET_GPR_U32(ctx, 31, 0x1AA708u);
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AA700u, 0x1AA708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA708u;
label_1aa708:
    // 0x1aa708: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1aa708u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa70c: 0x27a30200  addiu       $v1, $sp, 0x200
    ctx->pc = 0x1aa70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x1aa710: 0x7a820020  lq          $v0, 0x20($s4)
    ctx->pc = 0x1aa710u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1aa714: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x1aa714u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1aa718: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1aa718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa71c: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x1AA71Cu;
    {
        const bool branch_taken_0x1aa71c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA71Cu;
        // 0x1aa720: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa71c) {
            ctx->pc = 0x1AA808u;
            goto label_1aa808;
        }
    }
    ctx->pc = 0x1AA724u;
    // 0x1aa724: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1aa724u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aa728:
    // 0x1aa728: 0x2332021  addu        $a0, $s1, $s3
    ctx->pc = 0x1aa728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1aa72c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1aa72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1aa730: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x1aa730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1aa734: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1AA734u;
    {
        const bool branch_taken_0x1aa734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa734) {
            ctx->pc = 0x1AA7F8u;
            goto label_1aa7f8;
        }
    }
    ctx->pc = 0x1AA73Cu;
    // 0x1aa73c: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1aa73cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1aa740: 0x27a60200  addiu       $a2, $sp, 0x200
    ctx->pc = 0x1aa740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x1aa744: 0x27a401f0  addiu       $a0, $sp, 0x1F0
    ctx->pc = 0x1aa744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x1aa748: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1aa748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa74c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1AA74Cu;
    SET_GPR_U32(ctx, 31, 0x1AA754u);
    ctx->pc = 0x1AA750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA74Cu;
    // 0x1aa750: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1AA74Cu, 0x1AA754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA754u;
label_1aa754:
    // 0x1aa754: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1AA754u;
    SET_GPR_U32(ctx, 31, 0x1AA75Cu);
    ctx->pc = 0x1AA758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA754u;
    // 0x1aa758: 0x27a401f0  addiu       $a0, $sp, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1AA754u, 0x1AA75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA75Cu;
label_1aa75c:
    // 0x1aa75c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1aa75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1aa760: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1aa760u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aa764: 0x0  nop
    ctx->pc = 0x1aa764u;
    // NOP
    // 0x1aa768: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1aa768u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aa76c: 0x0  nop
    ctx->pc = 0x1aa76cu;
    // NOP
    // 0x1aa770: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x1AA770u;
    {
        const bool branch_taken_0x1aa770 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aa770) {
            ctx->pc = 0x1AA7F8u;
            goto label_1aa7f8;
        }
    }
    ctx->pc = 0x1AA778u;
    // 0x1aa778: 0x13c0000a  beqz        $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x1AA778u;
    {
        const bool branch_taken_0x1aa778 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa778) {
            ctx->pc = 0x1AA7A4u;
            goto label_1aa7a4;
        }
    }
    ctx->pc = 0x1AA780u;
    // 0x1aa780: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x1aa780u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1aa784: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1aa784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1aa788: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1aa788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1aa78c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1aa78cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa790: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1aa790u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1aa794: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1aa794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1aa798: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1aa798u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x1aa79c: 0xc046112  jal         func_118448
    ctx->pc = 0x1AA79Cu;
    SET_GPR_U32(ctx, 31, 0x1AA7A4u);
    ctx->pc = 0x1AA7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA79Cu;
    // 0x1aa7a0: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1AA79Cu, 0x1AA7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA7A4u;
label_1aa7a4:
    // 0x1aa7a4: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1aa7a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1aa7a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1aa7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa7ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aa7acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa7b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1aa7b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa7b4: 0x24e74470  addiu       $a3, $a3, 0x4470
    ctx->pc = 0x1aa7b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17520));
    // 0x1aa7b8: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AA7B8u;
    SET_GPR_U32(ctx, 31, 0x1AA7C0u);
    ctx->pc = 0x1AA7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA7B8u;
    // 0x1aa7bc: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AA7B8u, 0x1AA7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA7C0u;
label_1aa7c0:
    // 0x1aa7c0: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x1aa7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1aa7c4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1aa7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aa7c8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1aa7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1aa7cc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1aa7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1aa7d0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1aa7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1aa7d4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1aa7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1aa7d8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1aa7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1aa7dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1aa7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1aa7e0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1aa7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1aa7e4: 0x8c4701b0  lw          $a3, 0x1B0($v0)
    ctx->pc = 0x1aa7e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 432)));
    // 0x1aa7e8: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AA7E8u;
    SET_GPR_U32(ctx, 31, 0x1AA7F0u);
    ctx->pc = 0x1AA7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA7E8u;
    // 0x1aa7ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AA7E8u, 0x1AA7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA7F0u;
label_1aa7f0:
    // 0x1aa7f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA7F0u;
    {
        const bool branch_taken_0x1aa7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa7f0) {
            ctx->pc = 0x1AA808u;
            goto label_1aa808;
        }
    }
    ctx->pc = 0x1AA7F8u;
label_1aa7f8:
    // 0x1aa7f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1aa7f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aa7fc: 0x215102a  slt         $v0, $s0, $s5
    ctx->pc = 0x1aa7fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1aa800: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x1AA800u;
    {
        const bool branch_taken_0x1aa800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA800u;
        // 0x1aa804: 0x26730030  addiu       $s3, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa800) {
            ctx->pc = 0x1AA728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa728;
        }
    }
    ctx->pc = 0x1AA808u;
label_1aa808:
    // 0x1aa808: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA808u;
    {
        const bool branch_taken_0x1aa808 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA808u;
        // 0x1aa80c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa808) {
            ctx->pc = 0x1AA81Cu;
            goto label_1aa81c;
        }
    }
    ctx->pc = 0x1AA810u;
    // 0x1aa810: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aa810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa814: 0xc06c02c  jal         func_1B00B0
    ctx->pc = 0x1AA814u;
    SET_GPR_U32(ctx, 31, 0x1AA81Cu);
    ctx->pc = 0x1AA818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA814u;
    // 0x1aa818: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B00B0u, 0x1AA814u, 0x1AA81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA81Cu;
label_1aa81c:
    // 0x1aa81c: 0x8e821310  lw          $v0, 0x1310($s4)
    ctx->pc = 0x1aa81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4880)));
    // 0x1aa820: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1aa820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1aa824: 0x12e00017  beqz        $s7, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AA824u;
    {
        const bool branch_taken_0x1aa824 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA824u;
        // 0x1aa828: 0xae821310  sw          $v0, 0x1310($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa824) {
            ctx->pc = 0x1AA884u;
            goto label_1aa884;
        }
    }
    ctx->pc = 0x1AA82Cu;
    // 0x1aa82c: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AA82Cu;
    SET_GPR_U32(ctx, 31, 0x1AA834u);
    ctx->pc = 0x1AA830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA82Cu;
    // 0x1aa830: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AA82Cu, 0x1AA834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA834u;
label_1aa834:
    // 0x1aa834: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x1aa834u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1aa838: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AA838u;
    {
        const bool branch_taken_0x1aa838 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa838) {
            ctx->pc = 0x1AA880u;
            goto label_1aa880;
        }
    }
    ctx->pc = 0x1AA840u;
    // 0x1aa840: 0x7a830020  lq          $v1, 0x20($s4)
    ctx->pc = 0x1aa840u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1aa844: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1aa844u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aa848: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1aa848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1aa84c: 0x28100  sll         $s0, $v0, 4
    ctx->pc = 0x1aa84cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1aa850: 0x2119021  addu        $s2, $s0, $s1
    ctx->pc = 0x1aa850u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1aa854: 0x7e430010  sq          $v1, 0x10($s2)
    ctx->pc = 0x1aa854u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), GPR_VEC(ctx, 3));
    // 0x1aa858: 0x8e841300  lw          $a0, 0x1300($s4)
    ctx->pc = 0x1aa858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4864)));
    // 0x1aa85c: 0x8e850060  lw          $a1, 0x60($s4)
    ctx->pc = 0x1aa85cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x1aa860: 0xc04a444  jal         func_129110
    ctx->pc = 0x1AA860u;
    SET_GPR_U32(ctx, 31, 0x1AA868u);
    ctx->pc = 0x1AA864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA860u;
    // 0x1aa864: 0x26460010  addiu       $a2, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1AA860u, 0x1AA868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA868u;
label_1aa868:
    // 0x1aa868: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1aa868u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1aa86c: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x1aa86cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa870: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1aa870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1aa874: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1aa874u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x1aa878: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1aa878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1aa87c: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1aa87cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
label_1aa880:
    // 0x1aa880: 0xae801310  sw          $zero, 0x1310($s4)
    ctx->pc = 0x1aa880u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 0));
label_1aa884:
    // 0x1aa884: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1aa884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1aa888: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA888u;
    {
        const bool branch_taken_0x1aa888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA888u;
        // 0x1aa88c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa888) {
            ctx->pc = 0x1AA898u;
            goto label_1aa898;
        }
    }
    ctx->pc = 0x1AA890u;
    // 0x1aa890: 0xc06c098  jal         func_1B0260
    ctx->pc = 0x1AA890u;
    SET_GPR_U32(ctx, 31, 0x1AA898u);
    ctx->pc = 0x1AA894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA890u;
    // 0x1aa894: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0260u, 0x1AA890u, 0x1AA898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA898u;
label_1aa898:
    // 0x1aa898: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AA898u;
    SET_GPR_U32(ctx, 31, 0x1AA8A0u);
    ctx->pc = 0x1AA89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA898u;
    // 0x1aa89c: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AA898u, 0x1AA8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA8A0u;
label_1aa8a0:
    // 0x1aa8a0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1aa8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aa8a4: 0x27839098  addiu       $v1, $gp, -0x6F68
    ctx->pc = 0x1aa8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1aa8a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1aa8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1aa8ac: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1aa8acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1aa8b0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1aa8b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1aa8b4: 0x1060006a  beqz        $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x1AA8B4u;
    {
        const bool branch_taken_0x1aa8b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA8B4u;
        // 0x1aa8b8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa8b4) {
            ctx->pc = 0x1AAA60u;
            goto label_1aaa60;
        }
    }
    ctx->pc = 0x1AA8BCu;
    // 0x1aa8bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1aa8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa8c0: 0xc06c02c  jal         func_1B00B0
    ctx->pc = 0x1AA8C0u;
    SET_GPR_U32(ctx, 31, 0x1AA8C8u);
    ctx->pc = 0x1AA8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA8C0u;
    // 0x1aa8c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B00B0u, 0x1AA8C0u, 0x1AA8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA8C8u;
label_1aa8c8:
    // 0x1aa8c8: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AA8C8u;
    SET_GPR_U32(ctx, 31, 0x1AA8D0u);
    ctx->pc = 0x1AA8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA8C8u;
    // 0x1aa8cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AA8C8u, 0x1AA8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA8D0u;
label_1aa8d0:
    // 0x1aa8d0: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x1aa8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1aa8d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1aa8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa8d8: 0xae831344  sw          $v1, 0x1344($s4)
    ctx->pc = 0x1aa8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4932), GPR_U32(ctx, 3));
    // 0x1aa8dc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1aa8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1aa8e0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1aa8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1aa8e4: 0x29900  sll         $s3, $v0, 4
    ctx->pc = 0x1aa8e4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1aa8e8: 0x2339021  addu        $s2, $s1, $s3
    ctx->pc = 0x1aa8e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1aa8ec: 0xc046112  jal         func_118448
    ctx->pc = 0x1AA8ECu;
    SET_GPR_U32(ctx, 31, 0x1AA8F4u);
    ctx->pc = 0x1AA8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA8ECu;
    // 0x1aa8f0: 0x26440010  addiu       $a0, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1AA8ECu, 0x1AA8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA8F4u;
label_1aa8f4:
    // 0x1aa8f4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1aa8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1aa8f8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1aa8f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa8fc: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1aa8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x1aa900: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1AA900u;
    SET_GPR_U32(ctx, 31, 0x1AA908u);
    ctx->pc = 0x1AA904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA900u;
    // 0x1aa904: 0xac430020  sw          $v1, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1AA900u, 0x1AA908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA908u;
label_1aa908:
    // 0x1aa908: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1aa908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1aa90c: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1AA90Cu;
    {
        const bool branch_taken_0x1aa90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AA910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA90Cu;
        // 0x1aa910: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa90c) {
            ctx->pc = 0x1AA99Cu;
            goto label_1aa99c;
        }
    }
    ctx->pc = 0x1AA914u;
    // 0x1aa914: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1AA914u;
    {
        const bool branch_taken_0x1aa914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AA918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA914u;
        // 0x1aa918: 0x3c050027  lui         $a1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa914) {
            ctx->pc = 0x1AA988u;
            goto label_1aa988;
        }
    }
    ctx->pc = 0x1AA91Cu;
    // 0x1aa91c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1aa91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1aa920: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA920u;
    {
        const bool branch_taken_0x1aa920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1aa920) {
            ctx->pc = 0x1AA930u;
            goto label_1aa930;
        }
    }
    ctx->pc = 0x1AA928u;
    // 0x1aa928: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1AA928u;
    {
        const bool branch_taken_0x1aa928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa928) {
            ctx->pc = 0x1AA9F4u;
            goto label_1aa9f4;
        }
    }
    ctx->pc = 0x1AA930u;
label_1aa930:
    // 0x1aa930: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AA930u;
    SET_GPR_U32(ctx, 31, 0x1AA938u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AA930u, 0x1AA938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA938u;
label_1aa938:
    // 0x1aa938: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1aa938u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1aa93c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1aa93cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1aa940: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1aa940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1aa944: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1aa944u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1aa948: 0x0  nop
    ctx->pc = 0x1aa948u;
    // NOP
    // 0x1aa94c: 0x0  nop
    ctx->pc = 0x1aa94cu;
    // NOP
    // 0x1aa950: 0x1010  mfhi        $v0
    ctx->pc = 0x1aa950u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1aa954: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1aa954u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1aa958: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AA958u;
    SET_GPR_U32(ctx, 31, 0x1AA960u);
    ctx->pc = 0x1AA95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA958u;
    // 0x1aa95c: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AA958u, 0x1AA960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA960u;
label_1aa960:
    // 0x1aa960: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1aa960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1aa964: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1aa964u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1aa968: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1aa968u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aa96c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1aa96cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa970: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1aa970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1aa974: 0x3810  mfhi        $a3
    ctx->pc = 0x1aa974u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1aa978: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AA978u;
    SET_GPR_U32(ctx, 31, 0x1AA980u);
    ctx->pc = 0x1AA97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA978u;
    // 0x1aa97c: 0x24a54480  addiu       $a1, $a1, 0x4480 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AA978u, 0x1AA980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA980u;
label_1aa980:
    // 0x1aa980: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1AA980u;
    {
        const bool branch_taken_0x1aa980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA980u;
        // 0x1aa984: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa980) {
            ctx->pc = 0x1AAA48u;
            goto label_1aaa48;
        }
    }
    ctx->pc = 0x1AA988u;
label_1aa988:
    // 0x1aa988: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1aa988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1aa98c: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AA98Cu;
    SET_GPR_U32(ctx, 31, 0x1AA994u);
    ctx->pc = 0x1AA990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA98Cu;
    // 0x1aa990: 0x24a544c0  addiu       $a1, $a1, 0x44C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AA98Cu, 0x1AA994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA994u;
label_1aa994:
    // 0x1aa994: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1AA994u;
    {
        const bool branch_taken_0x1aa994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa994) {
            ctx->pc = 0x1AAA44u;
            goto label_1aaa44;
        }
    }
    ctx->pc = 0x1AA99Cu;
label_1aa99c:
    // 0x1aa99c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AA99Cu;
    SET_GPR_U32(ctx, 31, 0x1AA9A4u);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AA99Cu, 0x1AA9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA9A4u;
label_1aa9a4:
    // 0x1aa9a4: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1aa9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1aa9a8: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1aa9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1aa9ac: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1aa9acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1aa9b0: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1aa9b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1aa9b4: 0x0  nop
    ctx->pc = 0x1aa9b4u;
    // NOP
    // 0x1aa9b8: 0x0  nop
    ctx->pc = 0x1aa9b8u;
    // NOP
    // 0x1aa9bc: 0x1010  mfhi        $v0
    ctx->pc = 0x1aa9bcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1aa9c0: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1aa9c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1aa9c4: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AA9C4u;
    SET_GPR_U32(ctx, 31, 0x1AA9CCu);
    ctx->pc = 0x1AA9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA9C4u;
    // 0x1aa9c8: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AA9C4u, 0x1AA9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA9CCu;
label_1aa9cc:
    // 0x1aa9cc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1aa9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1aa9d0: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1aa9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1aa9d4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1aa9d4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aa9d8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1aa9d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa9dc: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1aa9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1aa9e0: 0x3810  mfhi        $a3
    ctx->pc = 0x1aa9e0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1aa9e4: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AA9E4u;
    SET_GPR_U32(ctx, 31, 0x1AA9ECu);
    ctx->pc = 0x1AA9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA9E4u;
    // 0x1aa9e8: 0x24a54500  addiu       $a1, $a1, 0x4500 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AA9E4u, 0x1AA9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA9ECu;
label_1aa9ec:
    // 0x1aa9ec: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1AA9ECu;
    {
        const bool branch_taken_0x1aa9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa9ec) {
            ctx->pc = 0x1AAA44u;
            goto label_1aaa44;
        }
    }
    ctx->pc = 0x1AA9F4u;
label_1aa9f4:
    // 0x1aa9f4: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1AA9F4u;
    SET_GPR_U32(ctx, 31, 0x1AA9FCu);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1AA9F4u, 0x1AA9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA9FCu;
label_1aa9fc:
    // 0x1aa9fc: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1aa9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1aaa00: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1aaa00u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1aaa04: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1aaa04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1aaa08: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1aaa08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1aaa0c: 0x0  nop
    ctx->pc = 0x1aaa0cu;
    // NOP
    // 0x1aaa10: 0x0  nop
    ctx->pc = 0x1aaa10u;
    // NOP
    // 0x1aaa14: 0x1010  mfhi        $v0
    ctx->pc = 0x1aaa14u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1aaa18: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1aaa18u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1aaa1c: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1AAA1Cu;
    SET_GPR_U32(ctx, 31, 0x1AAA24u);
    ctx->pc = 0x1AAA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAA1Cu;
    // 0x1aaa20: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1AAA1Cu, 0x1AAA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAA24u;
label_1aaa24:
    // 0x1aaa24: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1aaa24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1aaa28: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1aaa28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1aaa2c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1aaa2cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aaa30: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1aaa30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaa34: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1aaa34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1aaa38: 0x3810  mfhi        $a3
    ctx->pc = 0x1aaa38u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1aaa3c: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AAA3Cu;
    SET_GPR_U32(ctx, 31, 0x1AAA44u);
    ctx->pc = 0x1AAA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAA3Cu;
    // 0x1aaa40: 0x24a54540  addiu       $a1, $a1, 0x4540 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AAA3Cu, 0x1AAA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAA44u;
label_1aaa44:
    // 0x1aaa44: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1aaa44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1aaa48:
    // 0x1aaa48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aaa48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaa4c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1aaa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1aaa50: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1aaa50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1aaa54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aaa54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aaa58: 0xc044620  jal         func_111880
    ctx->pc = 0x1AAA58u;
    SET_GPR_U32(ctx, 31, 0x1AAA60u);
    ctx->pc = 0x1AAA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAA58u;
    // 0x1aaa5c: 0x23100  sll         $a2, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111880u, 0x1AAA58u, 0x1AAA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAA60u;
label_1aaa60:
    // 0x1aaa60: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1aaa60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aaa64: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1aaa64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aaa68: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1aaa68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aaa6c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1aaa6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1aaa70: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1aaa70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1aaa74: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1aaa74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1aaa78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1aaa78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1aaa7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1aaa7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aaa80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1aaa80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aaa84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1aaa84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aaa88: 0x3e00008  jr          $ra
    ctx->pc = 0x1AAA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AAA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA88u;
        // 0x1aaa8c: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AAA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AAA90u;
}
