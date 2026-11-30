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

// Function: sub_00143540
// Address: 0x143540 - 0x1438d0
void sub_00143540_0x143540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143540_0x143540");
#endif

    switch (ctx->pc) {
        case 0x143560u: goto label_143560;
        case 0x143574u: goto label_143574;
        case 0x143730u: goto label_143730;
        case 0x143798u: goto label_143798;
        case 0x143828u: goto label_143828;
        default: break;
    }

    ctx->pc = 0x143540u;

    // 0x143540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x143540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x143544: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x143544u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x143548: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x143548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14354c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x14354cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143550: 0x15000003  bnez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x143550u;
    {
        const bool branch_taken_0x143550 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x143554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143550u;
        // 0x143554: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143550) {
            ctx->pc = 0x143560u;
            goto label_143560;
        }
    }
    ctx->pc = 0x143558u;
    // 0x143558: 0x100000d8  b           . + 4 + (0xD8 << 2)
    ctx->pc = 0x143558u;
    {
        const bool branch_taken_0x143558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143558u;
        // 0x14355c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143558) {
            ctx->pc = 0x1438BCu;
            goto label_1438bc;
        }
    }
    ctx->pc = 0x143560u;
label_143560:
    // 0x143560: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x143560u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x143564: 0x102000d4  beqz        $at, . + 4 + (0xD4 << 2)
    ctx->pc = 0x143564u;
    {
        const bool branch_taken_0x143564 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x143568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143564u;
        // 0x143568: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143564) {
            ctx->pc = 0x1438B8u;
            goto label_1438b8;
        }
    }
    ctx->pc = 0x14356Cu;
    // 0x14356c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x14356cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143570: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x143570u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_143574:
    // 0x143574: 0xcb6821  addu        $t5, $a2, $t3
    ctx->pc = 0x143574u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x143578: 0x95ae0000  lhu         $t6, 0x0($t5)
    ctx->pc = 0x143578u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14357c: 0x152e0004  bne         $t1, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x14357Cu;
    {
        const bool branch_taken_0x14357c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 14));
        if (branch_taken_0x14357c) {
            ctx->pc = 0x143590u;
            goto label_143590;
        }
    }
    ctx->pc = 0x143584u;
    // 0x143584: 0x91a30014  lbu         $v1, 0x14($t5)
    ctx->pc = 0x143584u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x143588: 0x11430035  beq         $t2, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x143588u;
    {
        const bool branch_taken_0x143588 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 3));
        if (branch_taken_0x143588) {
            ctx->pc = 0x143660u;
            goto label_143660;
        }
    }
    ctx->pc = 0x143590u;
label_143590:
    // 0x143590: 0x31c3ffff  andi        $v1, $t6, 0xFFFF
    ctx->pc = 0x143590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)65535);
    // 0x143594: 0x34880  sll         $t1, $v1, 2
    ctx->pc = 0x143594u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x143598: 0x25aa0014  addiu       $t2, $t5, 0x14
    ctx->pc = 0x143598u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 20));
    // 0x14359c: 0xa94821  addu        $t1, $a1, $t1
    ctx->pc = 0x14359cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x1435a0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1435a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1435a4: 0x8d310000  lw          $s1, 0x0($t1)
    ctx->pc = 0x1435a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1435a8: 0xde300000  ld          $s0, 0x0($s1)
    ctx->pc = 0x1435a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1435ac: 0xde2f0008  ld          $t7, 0x8($s1)
    ctx->pc = 0x1435acu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1435b0: 0xde2e0010  ld          $t6, 0x10($s1)
    ctx->pc = 0x1435b0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1435b4: 0xde290018  ld          $t1, 0x18($s1)
    ctx->pc = 0x1435b4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1435b8: 0xfc900000  sd          $s0, 0x0($a0)
    ctx->pc = 0x1435b8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 16));
    // 0x1435bc: 0xfc8f0008  sd          $t7, 0x8($a0)
    ctx->pc = 0x1435bcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 15));
    // 0x1435c0: 0xfc8e0010  sd          $t6, 0x10($a0)
    ctx->pc = 0x1435c0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 14));
    // 0x1435c4: 0xfc890018  sd          $t1, 0x18($a0)
    ctx->pc = 0x1435c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 9));
    // 0x1435c8: 0xde300020  ld          $s0, 0x20($s1)
    ctx->pc = 0x1435c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1435cc: 0xde2f0028  ld          $t7, 0x28($s1)
    ctx->pc = 0x1435ccu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x1435d0: 0xde2e0030  ld          $t6, 0x30($s1)
    ctx->pc = 0x1435d0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1435d4: 0xde290038  ld          $t1, 0x38($s1)
    ctx->pc = 0x1435d4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x1435d8: 0xfc900020  sd          $s0, 0x20($a0)
    ctx->pc = 0x1435d8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 16));
    // 0x1435dc: 0xfc8f0028  sd          $t7, 0x28($a0)
    ctx->pc = 0x1435dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 15));
    // 0x1435e0: 0xfc8e0030  sd          $t6, 0x30($a0)
    ctx->pc = 0x1435e0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 14));
    // 0x1435e4: 0xfc890038  sd          $t1, 0x38($a0)
    ctx->pc = 0x1435e4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 9));
    // 0x1435e8: 0xde2e0040  ld          $t6, 0x40($s1)
    ctx->pc = 0x1435e8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1435ec: 0xde290048  ld          $t1, 0x48($s1)
    ctx->pc = 0x1435ecu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1435f0: 0xfc8e0040  sd          $t6, 0x40($a0)
    ctx->pc = 0x1435f0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 14));
    // 0x1435f4: 0xfc890048  sd          $t1, 0x48($a0)
    ctx->pc = 0x1435f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 9));
    // 0x1435f8: 0x91ae0014  lbu         $t6, 0x14($t5)
    ctx->pc = 0x1435f8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x1435fc: 0x95a90000  lhu         $t1, 0x0($t5)
    ctx->pc = 0x1435fcu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x143600: 0x11c00014  beqz        $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x143600u;
    {
        const bool branch_taken_0x143600 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x143604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143600u;
        // 0x143604: 0x24640050  addiu       $a0, $v1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143600) {
            ctx->pc = 0x143654u;
            goto label_143654;
        }
    }
    ctx->pc = 0x143608u;
    // 0x143608: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x143608u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14360c: 0xdc700030  ld          $s0, 0x30($v1)
    ctx->pc = 0x14360cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x143610: 0xe783c  dsll32      $t7, $t6, 0
    ctx->pc = 0x143610u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) << (32 + 0));
    // 0x143614: 0x340effff  ori         $t6, $zero, 0xFFFF
    ctx->pc = 0x143614u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x143618: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x143618u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x14361c: 0x35ceffe1  ori         $t6, $t6, 0xFFE1
    ctx->pc = 0x14361cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65505);
    // 0x143620: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x143620u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x143624: 0x20e7024  and         $t6, $s0, $t6
    ctx->pc = 0x143624u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
    // 0x143628: 0xfc6e0030  sd          $t6, 0x30($v1)
    ctx->pc = 0x143628u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 48), GPR_U64(ctx, 14));
    // 0x14362c: 0x914f0000  lbu         $t7, 0x0($t2)
    ctx->pc = 0x14362cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x143630: 0xdc6e0030  ld          $t6, 0x30($v1)
    ctx->pc = 0x143630u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x143634: 0xf7940  sll         $t7, $t7, 5
    ctx->pc = 0x143634u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 5));
    // 0x143638: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x143638u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x14363c: 0xfc6e0030  sd          $t6, 0x30($v1)
    ctx->pc = 0x14363cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 48), GPR_U64(ctx, 14));
    // 0x143640: 0x914f0000  lbu         $t7, 0x0($t2)
    ctx->pc = 0x143640u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x143644: 0xdc6e0030  ld          $t6, 0x30($v1)
    ctx->pc = 0x143644u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x143648: 0xf7980  sll         $t7, $t7, 6
    ctx->pc = 0x143648u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x14364c: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x14364cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x143650: 0xfc6e0030  sd          $t6, 0x30($v1)
    ctx->pc = 0x143650u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 48), GPR_U64(ctx, 14));
label_143654:
    // 0x143654: 0x0  nop
    ctx->pc = 0x143654u;
    // NOP
    // 0x143658: 0x914a0000  lbu         $t2, 0x0($t2)
    ctx->pc = 0x143658u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x14365c: 0x0  nop
    ctx->pc = 0x14365cu;
    // NOP
label_143660:
    // 0x143660: 0x34038001  ori         $v1, $zero, 0x8001
    ctx->pc = 0x143660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x143664: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x143664u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x143668: 0xec8021  addu        $s0, $a3, $t4
    ctx->pc = 0x143668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x14366c: 0x3c036400  lui         $v1, 0x6400
    ctx->pc = 0x14366cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25600 << 16));
    // 0x143670: 0x25af0010  addiu       $t7, $t5, 0x10
    ctx->pc = 0x143670u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x143674: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x143674u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x143678: 0x3c030053  lui         $v1, 0x53
    ctx->pc = 0x143678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)83 << 16));
    // 0x14367c: 0x346ed310  ori         $t6, $v1, 0xD310
    ctx->pc = 0x14367cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54032);
    // 0x143680: 0xac8e0008  sw          $t6, 0x8($a0)
    ctx->pc = 0x143680u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
    // 0x143684: 0x24830010  addiu       $v1, $a0, 0x10
    ctx->pc = 0x143684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x143688: 0x240e0156  addiu       $t6, $zero, 0x156
    ctx->pc = 0x143688u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x14368c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x14368cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x143690: 0xfc8e0010  sd          $t6, 0x10($a0)
    ctx->pc = 0x143690u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 14));
    // 0x143694: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x143694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x143698: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x143698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14369c: 0xe4810018  swc1        $f1, 0x18($a0)
    ctx->pc = 0x14369cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x1436a0: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x1436a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1436a4: 0xe480001c  swc1        $f0, 0x1C($a0)
    ctx->pc = 0x1436a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x1436a8: 0x91b10014  lbu         $s1, 0x14($t5)
    ctx->pc = 0x1436a8u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x1436ac: 0x85b8000a  lh          $t8, 0xA($t5)
    ctx->pc = 0x1436acu;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 10)));
    // 0x1436b0: 0x1188c0  sll         $s1, $s1, 3
    ctx->pc = 0x1436b0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1436b4: 0x3118821  addu        $s1, $t8, $s1
    ctx->pc = 0x1436b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 17)));
    // 0x1436b8: 0xa4910020  sh          $s1, 0x20($a0)
    ctx->pc = 0x1436b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 17));
    // 0x1436bc: 0x91b10014  lbu         $s1, 0x14($t5)
    ctx->pc = 0x1436bcu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x1436c0: 0x85b8000c  lh          $t8, 0xC($t5)
    ctx->pc = 0x1436c0u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1436c4: 0x1188c0  sll         $s1, $s1, 3
    ctx->pc = 0x1436c4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1436c8: 0x3118821  addu        $s1, $t8, $s1
    ctx->pc = 0x1436c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 17)));
    // 0x1436cc: 0xa4910022  sh          $s1, 0x22($a0)
    ctx->pc = 0x1436ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 17));
    // 0x1436d0: 0x91b10014  lbu         $s1, 0x14($t5)
    ctx->pc = 0x1436d0u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x1436d4: 0x85b9000e  lh          $t9, 0xE($t5)
    ctx->pc = 0x1436d4u;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 14)));
    // 0x1436d8: 0x85b8000a  lh          $t8, 0xA($t5)
    ctx->pc = 0x1436d8u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 10)));
    // 0x1436dc: 0x1188c0  sll         $s1, $s1, 3
    ctx->pc = 0x1436dcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1436e0: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x1436e0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x1436e4: 0x2388821  addu        $s1, $s1, $t8
    ctx->pc = 0x1436e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 24)));
    // 0x1436e8: 0xa4910030  sh          $s1, 0x30($a0)
    ctx->pc = 0x1436e8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 17));
    // 0x1436ec: 0x91b80014  lbu         $t8, 0x14($t5)
    ctx->pc = 0x1436ecu;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x1436f0: 0x85b10010  lh          $s1, 0x10($t5)
    ctx->pc = 0x1436f0u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x1436f4: 0x85b9000c  lh          $t9, 0xC($t5)
    ctx->pc = 0x1436f4u;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1436f8: 0x18c0c0  sll         $t8, $t8, 3
    ctx->pc = 0x1436f8u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), 3));
    // 0x1436fc: 0x331c821  addu        $t9, $t9, $s1
    ctx->pc = 0x1436fcu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 17)));
    // 0x143700: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x143700u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x143704: 0xa4980032  sh          $t8, 0x32($a0)
    ctx->pc = 0x143704u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 24));
    // 0x143708: 0x81b80015  lb          $t8, 0x15($t5)
    ctx->pc = 0x143708u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 21)));
    // 0x14370c: 0x13100046  beq         $t8, $s0, . + 4 + (0x46 << 2)
    ctx->pc = 0x14370Cu;
    {
        const bool branch_taken_0x14370c = (GPR_U64(ctx, 24) == GPR_U64(ctx, 16));
        ctx->pc = 0x143710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14370Cu;
        // 0x143710: 0x25ae000e  addiu       $t6, $t5, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14370c) {
            ctx->pc = 0x143828u;
            goto label_143828;
        }
    }
    ctx->pc = 0x143714u;
    // 0x143714: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x143714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x143718: 0x1304001f  beq         $t8, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x143718u;
    {
        const bool branch_taken_0x143718 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 4));
        if (branch_taken_0x143718) {
            ctx->pc = 0x143798u;
            goto label_143798;
        }
    }
    ctx->pc = 0x143720u;
    // 0x143720: 0x13000003  beqz        $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x143720u;
    {
        const bool branch_taken_0x143720 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        if (branch_taken_0x143720) {
            ctx->pc = 0x143730u;
            goto label_143730;
        }
    }
    ctx->pc = 0x143728u;
    // 0x143728: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x143728u;
    {
        const bool branch_taken_0x143728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x143728) {
            ctx->pc = 0x14389Cu;
            goto label_14389c;
        }
    }
    ctx->pc = 0x143730u;
label_143730:
    // 0x143730: 0x85b00002  lh          $s0, 0x2($t5)
    ctx->pc = 0x143730u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x143734: 0x34118000  ori         $s1, $zero, 0x8000
    ctx->pc = 0x143734u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x143738: 0x3404fffa  ori         $a0, $zero, 0xFFFA
    ctx->pc = 0x143738u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x14373c: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x14373cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x143740: 0xa4700018  sh          $s0, 0x18($v1)
    ctx->pc = 0x143740u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 16));
    // 0x143744: 0x85b00004  lh          $s0, 0x4($t5)
    ctx->pc = 0x143744u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x143748: 0x26107fff  addiu       $s0, $s0, 0x7FFF
    ctx->pc = 0x143748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32767));
    // 0x14374c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14374cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x143750: 0xa470001a  sh          $s0, 0x1A($v1)
    ctx->pc = 0x143750u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 16));
    // 0x143754: 0xac64001c  sw          $a0, 0x1C($v1)
    ctx->pc = 0x143754u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4));
    // 0x143758: 0x95d00000  lhu         $s0, 0x0($t6)
    ctx->pc = 0x143758u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14375c: 0x95b80016  lhu         $t8, 0x16($t5)
    ctx->pc = 0x14375cu;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 22)));
    // 0x143760: 0x946e0018  lhu         $t6, 0x18($v1)
    ctx->pc = 0x143760u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x143764: 0x2188018  mult        $s0, $s0, $t8
    ctx->pc = 0x143764u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x143768: 0x108303  sra         $s0, $s0, 12
    ctx->pc = 0x143768u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 12));
    // 0x14376c: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x14376cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x143770: 0xa46e0028  sh          $t6, 0x28($v1)
    ctx->pc = 0x143770u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 14));
    // 0x143774: 0x95ae0016  lhu         $t6, 0x16($t5)
    ctx->pc = 0x143774u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 22)));
    // 0x143778: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x143778u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14377c: 0x946d001a  lhu         $t5, 0x1A($v1)
    ctx->pc = 0x14377cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x143780: 0x71ee7018  mult1       $t6, $t7, $t6
    ctx->pc = 0x143780u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x143784: 0xe7303  sra         $t6, $t6, 12
    ctx->pc = 0x143784u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 12));
    // 0x143788: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x143788u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x14378c: 0xa46d002a  sh          $t5, 0x2A($v1)
    ctx->pc = 0x14378cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 13));
    // 0x143790: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x143790u;
    {
        const bool branch_taken_0x143790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143790u;
        // 0x143794: 0xac64002c  sw          $a0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143790) {
            ctx->pc = 0x14389Cu;
            goto label_14389c;
        }
    }
    ctx->pc = 0x143798u;
label_143798:
    // 0x143798: 0x95b80016  lhu         $t8, 0x16($t5)
    ctx->pc = 0x143798u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 22)));
    // 0x14379c: 0x95d00000  lhu         $s0, 0x0($t6)
    ctx->pc = 0x14379cu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1437a0: 0x34118000  ori         $s1, $zero, 0x8000
    ctx->pc = 0x1437a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1437a4: 0x85b90002  lh          $t9, 0x2($t5)
    ctx->pc = 0x1437a4u;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x1437a8: 0x3404fffa  ori         $a0, $zero, 0xFFFA
    ctx->pc = 0x1437a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1437ac: 0x2188018  mult        $s0, $s0, $t8
    ctx->pc = 0x1437acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1437b0: 0x331c821  addu        $t9, $t9, $s1
    ctx->pc = 0x1437b0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 17)));
    // 0x1437b4: 0x108343  sra         $s0, $s0, 13
    ctx->pc = 0x1437b4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 13));
    // 0x1437b8: 0x3308023  subu        $s0, $t9, $s0
    ctx->pc = 0x1437b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 16)));
    // 0x1437bc: 0xa4700018  sh          $s0, 0x18($v1)
    ctx->pc = 0x1437bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 16));
    // 0x1437c0: 0x85b00004  lh          $s0, 0x4($t5)
    ctx->pc = 0x1437c0u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1437c4: 0x95f90000  lhu         $t9, 0x0($t7)
    ctx->pc = 0x1437c4u;
    SET_GPR_ZE32(ctx, 25, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1437c8: 0x95b80016  lhu         $t8, 0x16($t5)
    ctx->pc = 0x1437c8u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 22)));
    // 0x1437cc: 0x26107fff  addiu       $s0, $s0, 0x7FFF
    ctx->pc = 0x1437ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32767));
    // 0x1437d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1437d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1437d4: 0x7338c018  mult1       $t8, $t9, $t8
    ctx->pc = 0x1437d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 24); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x1437d8: 0x18c343  sra         $t8, $t8, 13
    ctx->pc = 0x1437d8u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 24), 13));
    // 0x1437dc: 0x218c023  subu        $t8, $s0, $t8
    ctx->pc = 0x1437dcu;
    SET_GPR_S32(ctx, 24, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 24)));
    // 0x1437e0: 0xa478001a  sh          $t8, 0x1A($v1)
    ctx->pc = 0x1437e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 24));
    // 0x1437e4: 0xac64001c  sw          $a0, 0x1C($v1)
    ctx->pc = 0x1437e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4));
    // 0x1437e8: 0x95d90000  lhu         $t9, 0x0($t6)
    ctx->pc = 0x1437e8u;
    SET_GPR_ZE32(ctx, 25, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1437ec: 0x95b80016  lhu         $t8, 0x16($t5)
    ctx->pc = 0x1437ecu;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 22)));
    // 0x1437f0: 0x946e0018  lhu         $t6, 0x18($v1)
    ctx->pc = 0x1437f0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1437f4: 0x338c018  mult        $t8, $t9, $t8
    ctx->pc = 0x1437f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x1437f8: 0x18c303  sra         $t8, $t8, 12
    ctx->pc = 0x1437f8u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 24), 12));
    // 0x1437fc: 0x1d87021  addu        $t6, $t6, $t8
    ctx->pc = 0x1437fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 24)));
    // 0x143800: 0xa46e0028  sh          $t6, 0x28($v1)
    ctx->pc = 0x143800u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 14));
    // 0x143804: 0x95ae0016  lhu         $t6, 0x16($t5)
    ctx->pc = 0x143804u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 22)));
    // 0x143808: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x143808u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14380c: 0x946d001a  lhu         $t5, 0x1A($v1)
    ctx->pc = 0x14380cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x143810: 0x71ee7018  mult1       $t6, $t7, $t6
    ctx->pc = 0x143810u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x143814: 0xe7303  sra         $t6, $t6, 12
    ctx->pc = 0x143814u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 12));
    // 0x143818: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x143818u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x14381c: 0xa46d002a  sh          $t5, 0x2A($v1)
    ctx->pc = 0x14381cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 13));
    // 0x143820: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x143820u;
    {
        const bool branch_taken_0x143820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143820u;
        // 0x143824: 0xac64002c  sw          $a0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143820) {
            ctx->pc = 0x14389Cu;
            goto label_14389c;
        }
    }
    ctx->pc = 0x143828u;
label_143828:
    // 0x143828: 0x95ce0000  lhu         $t6, 0x0($t6)
    ctx->pc = 0x143828u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14382c: 0x95b80016  lhu         $t8, 0x16($t5)
    ctx->pc = 0x14382cu;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 22)));
    // 0x143830: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x143830u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x143834: 0x85b90002  lh          $t9, 0x2($t5)
    ctx->pc = 0x143834u;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x143838: 0x3404fffa  ori         $a0, $zero, 0xFFFA
    ctx->pc = 0x143838u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x14383c: 0x1d87018  mult        $t6, $t6, $t8
    ctx->pc = 0x14383cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x143840: 0x330c821  addu        $t9, $t9, $s0
    ctx->pc = 0x143840u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 16)));
    // 0x143844: 0xe7303  sra         $t6, $t6, 12
    ctx->pc = 0x143844u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 12));
    // 0x143848: 0x32e7023  subu        $t6, $t9, $t6
    ctx->pc = 0x143848u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 14)));
    // 0x14384c: 0xa46e0018  sh          $t6, 0x18($v1)
    ctx->pc = 0x14384cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 14));
    // 0x143850: 0x85b80004  lh          $t8, 0x4($t5)
    ctx->pc = 0x143850u;
    SET_GPR_S32(ctx, 24, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x143854: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x143854u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x143858: 0x95ae0016  lhu         $t6, 0x16($t5)
    ctx->pc = 0x143858u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 22)));
    // 0x14385c: 0x27187fff  addiu       $t8, $t8, 0x7FFF
    ctx->pc = 0x14385cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 32767));
    // 0x143860: 0x71ee7018  mult1       $t6, $t7, $t6
    ctx->pc = 0x143860u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x143864: 0x270f0001  addiu       $t7, $t8, 0x1
    ctx->pc = 0x143864u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x143868: 0xe7303  sra         $t6, $t6, 12
    ctx->pc = 0x143868u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 12));
    // 0x14386c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x14386cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x143870: 0xa46e001a  sh          $t6, 0x1A($v1)
    ctx->pc = 0x143870u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 14));
    // 0x143874: 0xac64001c  sw          $a0, 0x1C($v1)
    ctx->pc = 0x143874u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4));
    // 0x143878: 0x85ae0002  lh          $t6, 0x2($t5)
    ctx->pc = 0x143878u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x14387c: 0x25ce7fff  addiu       $t6, $t6, 0x7FFF
    ctx->pc = 0x14387cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32767));
    // 0x143880: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x143880u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x143884: 0xa46e0028  sh          $t6, 0x28($v1)
    ctx->pc = 0x143884u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 14));
    // 0x143888: 0x85ad0004  lh          $t5, 0x4($t5)
    ctx->pc = 0x143888u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x14388c: 0x25ad7fff  addiu       $t5, $t5, 0x7FFF
    ctx->pc = 0x14388cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32767));
    // 0x143890: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x143890u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x143894: 0xa46d002a  sh          $t5, 0x2A($v1)
    ctx->pc = 0x143894u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 13));
    // 0x143898: 0xac64002c  sw          $a0, 0x2C($v1)
    ctx->pc = 0x143898u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
label_14389c:
    // 0x14389c: 0x0  nop
    ctx->pc = 0x14389cu;
    // NOP
    // 0x1438a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1438a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1438a4: 0x48682a  slt         $t5, $v0, $t0
    ctx->pc = 0x1438a4u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1438a8: 0x24640030  addiu       $a0, $v1, 0x30
    ctx->pc = 0x1438a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x1438ac: 0x256b0018  addiu       $t3, $t3, 0x18
    ctx->pc = 0x1438acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 24));
    // 0x1438b0: 0x15a0ff30  bnez        $t5, . + 4 + (-0xD0 << 2)
    ctx->pc = 0x1438B0u;
    {
        const bool branch_taken_0x1438b0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1438B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1438B0u;
        // 0x1438b4: 0x258c0008  addiu       $t4, $t4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1438b0) {
            ctx->pc = 0x143574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143574;
        }
    }
    ctx->pc = 0x1438B8u;
label_1438b8:
    // 0x1438b8: 0x24620030  addiu       $v0, $v1, 0x30
    ctx->pc = 0x1438b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
label_1438bc:
    // 0x1438bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1438bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1438c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1438c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1438c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1438C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1438C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1438C4u;
        // 0x1438c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1438C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1438CCu;
    // 0x1438cc: 0x0  nop
    ctx->pc = 0x1438ccu;
    // NOP
    ctx->pc = 0x1438d0u;
}
