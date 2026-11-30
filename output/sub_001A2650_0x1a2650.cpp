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

// Function: sub_001A2650
// Address: 0x1a2650 - 0x1a29a0
void sub_001A2650_0x1a2650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2650_0x1a2650");
#endif

    switch (ctx->pc) {
        case 0x1a2668u: goto label_1a2668;
        case 0x1a2674u: goto label_1a2674;
        case 0x1a2684u: goto label_1a2684;
        case 0x1a268cu: goto label_1a268c;
        case 0x1a26a8u: goto label_1a26a8;
        case 0x1a275cu: goto label_1a275c;
        case 0x1a2768u: goto label_1a2768;
        case 0x1a277cu: goto label_1a277c;
        case 0x1a2784u: goto label_1a2784;
        case 0x1a2790u: goto label_1a2790;
        case 0x1a27a0u: goto label_1a27a0;
        case 0x1a27a8u: goto label_1a27a8;
        case 0x1a27c4u: goto label_1a27c4;
        case 0x1a27dcu: goto label_1a27dc;
        case 0x1a27e8u: goto label_1a27e8;
        case 0x1a27fcu: goto label_1a27fc;
        case 0x1a2804u: goto label_1a2804;
        case 0x1a2810u: goto label_1a2810;
        case 0x1a2820u: goto label_1a2820;
        case 0x1a2828u: goto label_1a2828;
        case 0x1a2844u: goto label_1a2844;
        case 0x1a295cu: goto label_1a295c;
        case 0x1a2968u: goto label_1a2968;
        case 0x1a297cu: goto label_1a297c;
        default: break;
    }

    ctx->pc = 0x1a2650u;

    // 0x1a2650: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a2650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a2654: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a2654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a2658: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a2658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a265c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a265cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1a2660: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1A2660u;
    SET_GPR_U32(ctx, 31, 0x1A2668u);
    ctx->pc = 0x1A2664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2660u;
    // 0x1a2664: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1A2660u, 0x1A2668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2668u;
label_1a2668:
    // 0x1a2668: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a2668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a266c: 0xc047600  jal         func_11D800
    ctx->pc = 0x1A266Cu;
    SET_GPR_U32(ctx, 31, 0x1A2674u);
    ctx->pc = 0x1A2670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A266Cu;
    // 0x1a2670: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1A266Cu, 0x1A2674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2674u;
label_1a2674:
    // 0x1a2674: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x1a2674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x1a2678: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a2678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a267c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1A267Cu;
    SET_GPR_U32(ctx, 31, 0x1A2684u);
    ctx->pc = 0x1A2680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A267Cu;
    // 0x1a2680: 0x346517fd  ori         $a1, $v1, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1A267Cu, 0x1A2684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2684u;
label_1a2684:
    // 0x1a2684: 0xc046650  jal         func_119940
    ctx->pc = 0x1A2684u;
    SET_GPR_U32(ctx, 31, 0x1A268Cu);
    ctx->pc = 0x1A2688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2684u;
    // 0x1a2688: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1A2684u, 0x1A268Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A268Cu;
label_1a268c:
    // 0x1a268c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1a268cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a2690: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a2690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a2694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2698: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1a2698u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1a269c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a269cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a26a0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1A26A0u;
    SET_GPR_U32(ctx, 31, 0x1A26A8u);
    ctx->pc = 0x1A26A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A26A0u;
    // 0x1a26a4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1A26A0u, 0x1A26A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A26A8u;
label_1a26a8:
    // 0x1a26a8: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x1a26a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a26ac: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a26acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a26b0: 0x8e190010  lw          $t9, 0x10($s0)
    ctx->pc = 0x1a26b0u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a26b4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a26b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a26b8: 0x240c0080  addiu       $t4, $zero, 0x80
    ctx->pc = 0x1a26b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a26bc: 0x24080280  addiu       $t0, $zero, 0x280
    ctx->pc = 0x1a26bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x1a26c0: 0x240901c0  addiu       $t1, $zero, 0x1C0
    ctx->pc = 0x1a26c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x1a26c4: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x1a26c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x1a26c8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1a26c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1a26cc: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x1a26ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x1a26d0: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x1a26d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x1a26d4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a26d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a26d8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1a26d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a26dc: 0xdf380000  ld          $t8, 0x0($t9)
    ctx->pc = 0x1a26dcu;
    SET_GPR_U64(ctx, 24, READ64(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x1a26e0: 0xdf2f0008  ld          $t7, 0x8($t9)
    ctx->pc = 0x1a26e0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 25), 8)));
    // 0x1a26e4: 0xdf2e0010  ld          $t6, 0x10($t9)
    ctx->pc = 0x1a26e4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 25), 16)));
    // 0x1a26e8: 0xdf2d0018  ld          $t5, 0x18($t9)
    ctx->pc = 0x1a26e8u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 25), 24)));
    // 0x1a26ec: 0xfc580000  sd          $t8, 0x0($v0)
    ctx->pc = 0x1a26ecu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 24));
    // 0x1a26f0: 0xfc4f0008  sd          $t7, 0x8($v0)
    ctx->pc = 0x1a26f0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 15));
    // 0x1a26f4: 0xfc4e0010  sd          $t6, 0x10($v0)
    ctx->pc = 0x1a26f4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 14));
    // 0x1a26f8: 0xfc4d0018  sd          $t5, 0x18($v0)
    ctx->pc = 0x1a26f8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 13));
    // 0x1a26fc: 0xdf380020  ld          $t8, 0x20($t9)
    ctx->pc = 0x1a26fcu;
    SET_GPR_U64(ctx, 24, READ64(ADD32(GPR_U32(ctx, 25), 32)));
    // 0x1a2700: 0xdf2f0028  ld          $t7, 0x28($t9)
    ctx->pc = 0x1a2700u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 25), 40)));
    // 0x1a2704: 0xdf2e0030  ld          $t6, 0x30($t9)
    ctx->pc = 0x1a2704u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 25), 48)));
    // 0x1a2708: 0xdf2d0038  ld          $t5, 0x38($t9)
    ctx->pc = 0x1a2708u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 25), 56)));
    // 0x1a270c: 0xfc580020  sd          $t8, 0x20($v0)
    ctx->pc = 0x1a270cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 24));
    // 0x1a2710: 0xfc4f0028  sd          $t7, 0x28($v0)
    ctx->pc = 0x1a2710u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 15));
    // 0x1a2714: 0xfc4e0030  sd          $t6, 0x30($v0)
    ctx->pc = 0x1a2714u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 14));
    // 0x1a2718: 0xfc4d0038  sd          $t5, 0x38($v0)
    ctx->pc = 0x1a2718u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 13));
    // 0x1a271c: 0xdf2e0040  ld          $t6, 0x40($t9)
    ctx->pc = 0x1a271cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 25), 64)));
    // 0x1a2720: 0xdf2d0048  ld          $t5, 0x48($t9)
    ctx->pc = 0x1a2720u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 25), 72)));
    // 0x1a2724: 0xfc4e0040  sd          $t6, 0x40($v0)
    ctx->pc = 0x1a2724u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 14));
    // 0x1a2728: 0xfc4d0048  sd          $t5, 0x48($v0)
    ctx->pc = 0x1a2728u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 13));
    // 0x1a272c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1a272cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1a2730: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a2730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a2734: 0xa02cd938  sb          $t4, -0x26C8($at)
    ctx->pc = 0x1a2734u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1a2738: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a2738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a273c: 0xa02cd939  sb          $t4, -0x26C7($at)
    ctx->pc = 0x1a273cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1a2740: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a2740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a2744: 0xa02cd93a  sb          $t4, -0x26C6($at)
    ctx->pc = 0x1a2744u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1a2748: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a2748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a274c: 0xa02cd93b  sb          $t4, -0x26C5($at)
    ctx->pc = 0x1a274cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1a2750: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x1a2750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x1a2754: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x1A2754u;
    SET_GPR_U32(ctx, 31, 0x1A275Cu);
    ctx->pc = 0x1A2758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2754u;
    // 0x1a2758: 0xffa90008  sd          $t1, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x1A2754u, 0x1A275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A275Cu;
label_1a275c:
    // 0x1a275c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a275cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2760: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1A2760u;
    SET_GPR_U32(ctx, 31, 0x1A2768u);
    ctx->pc = 0x1A2764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2760u;
    // 0x1a2764: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1A2760u, 0x1A2768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2768u;
label_1a2768:
    // 0x1a2768: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1a2768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1a276c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a276cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2770: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a2770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2774: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1A2774u;
    SET_GPR_U32(ctx, 31, 0x1A277Cu);
    ctx->pc = 0x1A2778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2774u;
    // 0x1a2778: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1A2774u, 0x1A277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A277Cu;
label_1a277c:
    // 0x1a277c: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1A277Cu;
    SET_GPR_U32(ctx, 31, 0x1A2784u);
    ctx->pc = 0x1A2780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A277Cu;
    // 0x1a2780: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1A277Cu, 0x1A2784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2784u;
label_1a2784:
    // 0x1a2784: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a2784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2788: 0xc047600  jal         func_11D800
    ctx->pc = 0x1A2788u;
    SET_GPR_U32(ctx, 31, 0x1A2790u);
    ctx->pc = 0x1A278Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2788u;
    // 0x1a278c: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1A2788u, 0x1A2790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2790u;
label_1a2790:
    // 0x1a2790: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a2790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2794: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1a2794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1a2798: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1A2798u;
    SET_GPR_U32(ctx, 31, 0x1A27A0u);
    ctx->pc = 0x1A279Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2798u;
    // 0x1a279c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1A2798u, 0x1A27A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A27A0u;
label_1a27a0:
    // 0x1a27a0: 0xc046650  jal         func_119940
    ctx->pc = 0x1A27A0u;
    SET_GPR_U32(ctx, 31, 0x1A27A8u);
    ctx->pc = 0x1A27A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A27A0u;
    // 0x1a27a4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1A27A0u, 0x1A27A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A27A8u;
label_1a27a8:
    // 0x1a27a8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1a27a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a27ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a27acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a27b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a27b4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1a27b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1a27b8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a27b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a27bc: 0xc047618  jal         func_11D860
    ctx->pc = 0x1A27BCu;
    SET_GPR_U32(ctx, 31, 0x1A27C4u);
    ctx->pc = 0x1A27C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A27BCu;
    // 0x1a27c0: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1A27BCu, 0x1A27C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A27C4u;
label_1a27c4:
    // 0x1a27c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a27c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27c8: 0x2605102c  addiu       $a1, $s0, 0x102C
    ctx->pc = 0x1a27c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4140));
    // 0x1a27cc: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x1a27ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a27d0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1a27d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27d4: 0xc068ca0  jal         func_1A3280
    ctx->pc = 0x1A27D4u;
    SET_GPR_U32(ctx, 31, 0x1A27DCu);
    ctx->pc = 0x1A27D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A27D4u;
    // 0x1a27d8: 0x26080008  addiu       $t0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3280u, 0x1A27D4u, 0x1A27DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A27DCu;
label_1a27dc:
    // 0x1a27dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a27dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27e0: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1A27E0u;
    SET_GPR_U32(ctx, 31, 0x1A27E8u);
    ctx->pc = 0x1A27E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A27E0u;
    // 0x1a27e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1A27E0u, 0x1A27E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A27E8u;
label_1a27e8:
    // 0x1a27e8: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1a27e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a27ec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1a27ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a27f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a27f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27f4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1A27F4u;
    SET_GPR_U32(ctx, 31, 0x1A27FCu);
    ctx->pc = 0x1A27F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A27F4u;
    // 0x1a27f8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1A27F4u, 0x1A27FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A27FCu;
label_1a27fc:
    // 0x1a27fc: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1A27FCu;
    SET_GPR_U32(ctx, 31, 0x1A2804u);
    ctx->pc = 0x1A2800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A27FCu;
    // 0x1a2800: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1A27FCu, 0x1A2804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2804u;
label_1a2804:
    // 0x1a2804: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a2804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2808: 0xc047600  jal         func_11D800
    ctx->pc = 0x1A2808u;
    SET_GPR_U32(ctx, 31, 0x1A2810u);
    ctx->pc = 0x1A280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2808u;
    // 0x1a280c: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1A2808u, 0x1A2810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2810u;
label_1a2810:
    // 0x1a2810: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a2810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2814: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1a2814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1a2818: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1A2818u;
    SET_GPR_U32(ctx, 31, 0x1A2820u);
    ctx->pc = 0x1A281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2818u;
    // 0x1a281c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1A2818u, 0x1A2820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2820u;
label_1a2820:
    // 0x1a2820: 0xc046650  jal         func_119940
    ctx->pc = 0x1A2820u;
    SET_GPR_U32(ctx, 31, 0x1A2828u);
    ctx->pc = 0x1A2824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2820u;
    // 0x1a2824: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1A2820u, 0x1A2828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2828u;
label_1a2828:
    // 0x1a2828: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1a2828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a282c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a282cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2830: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a2830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2834: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1a2834u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1a2838: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a2838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a283c: 0xc047618  jal         func_11D860
    ctx->pc = 0x1A283Cu;
    SET_GPR_U32(ctx, 31, 0x1A2844u);
    ctx->pc = 0x1A2840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A283Cu;
    // 0x1a2840: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1A283Cu, 0x1A2844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2844u;
label_1a2844:
    // 0x1a2844: 0x9205133d  lbu         $a1, 0x133D($s0)
    ctx->pc = 0x1a2844u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4925)));
    // 0x1a2848: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a2848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a284c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a284cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1a2850: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x1a2850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x1a2854: 0xa025d938  sb          $a1, -0x26C8($at)
    ctx->pc = 0x1a2854u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1a2858: 0x9205133d  lbu         $a1, 0x133D($s0)
    ctx->pc = 0x1a2858u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4925)));
    // 0x1a285c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a285cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a2860: 0xa025d939  sb          $a1, -0x26C7($at)
    ctx->pc = 0x1a2860u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1a2864: 0x9205133d  lbu         $a1, 0x133D($s0)
    ctx->pc = 0x1a2864u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4925)));
    // 0x1a2868: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a2868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a286c: 0xa025d93a  sb          $a1, -0x26C6($at)
    ctx->pc = 0x1a286cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1a2870: 0x9205133e  lbu         $a1, 0x133E($s0)
    ctx->pc = 0x1a2870u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4926)));
    // 0x1a2874: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a2874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a2878: 0xa025d93b  sb          $a1, -0x26C5($at)
    ctx->pc = 0x1a2878u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1a287c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1a287cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1a2880: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1a2880u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1a2884: 0x8e080014  lw          $t0, 0x14($s0)
    ctx->pc = 0x1a2884u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a2888: 0xdd070000  ld          $a3, 0x0($t0)
    ctx->pc = 0x1a2888u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1a288c: 0xdd060008  ld          $a2, 0x8($t0)
    ctx->pc = 0x1a288cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1a2890: 0xdd050010  ld          $a1, 0x10($t0)
    ctx->pc = 0x1a2890u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1a2894: 0xdd030018  ld          $v1, 0x18($t0)
    ctx->pc = 0x1a2894u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x1a2898: 0xfc470000  sd          $a3, 0x0($v0)
    ctx->pc = 0x1a2898u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 7));
    // 0x1a289c: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x1a289cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
    // 0x1a28a0: 0xfc450010  sd          $a1, 0x10($v0)
    ctx->pc = 0x1a28a0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 5));
    // 0x1a28a4: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x1a28a4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x1a28a8: 0xdd070020  ld          $a3, 0x20($t0)
    ctx->pc = 0x1a28a8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x1a28ac: 0xdd060028  ld          $a2, 0x28($t0)
    ctx->pc = 0x1a28acu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 8), 40)));
    // 0x1a28b0: 0xdd050030  ld          $a1, 0x30($t0)
    ctx->pc = 0x1a28b0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x1a28b4: 0xdd030038  ld          $v1, 0x38($t0)
    ctx->pc = 0x1a28b4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 56)));
    // 0x1a28b8: 0xfc470020  sd          $a3, 0x20($v0)
    ctx->pc = 0x1a28b8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 7));
    // 0x1a28bc: 0xfc460028  sd          $a2, 0x28($v0)
    ctx->pc = 0x1a28bcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 6));
    // 0x1a28c0: 0xfc450030  sd          $a1, 0x30($v0)
    ctx->pc = 0x1a28c0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 5));
    // 0x1a28c4: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x1a28c4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x1a28c8: 0xdd050040  ld          $a1, 0x40($t0)
    ctx->pc = 0x1a28c8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 8), 64)));
    // 0x1a28cc: 0xdd030048  ld          $v1, 0x48($t0)
    ctx->pc = 0x1a28ccu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 72)));
    // 0x1a28d0: 0xfc450040  sd          $a1, 0x40($v0)
    ctx->pc = 0x1a28d0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 5));
    // 0x1a28d4: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x1a28d4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x1a28d8: 0x9608001c  lhu         $t0, 0x1C($s0)
    ctx->pc = 0x1a28d8u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a28dc: 0x9606001a  lhu         $a2, 0x1A($s0)
    ctx->pc = 0x1a28dcu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x1a28e0: 0x9607001e  lhu         $a3, 0x1E($s0)
    ctx->pc = 0x1a28e0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x1a28e4: 0x96020018  lhu         $v0, 0x18($s0)
    ctx->pc = 0x1a28e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a28e8: 0x81823  negu        $v1, $t0
    ctx->pc = 0x1a28e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
    // 0x1a28ec: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1a28ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1a28f0: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1a28f0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1a28f4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A28F4u;
    {
        const bool branch_taken_0x1a28f4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A28F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A28F4u;
        // 0x1a28f8: 0xffa60008  sd          $a2, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a28f4) {
            ctx->pc = 0x1A2904u;
            goto label_1a2904;
        }
    }
    ctx->pc = 0x1A28FCu;
    // 0x1a28fc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a28fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a2900: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1a2900u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1a2904:
    // 0x1a2904: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1a2904u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a2908: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x1a2908u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1a290c: 0x30e2ffff  andi        $v0, $a3, 0xFFFF
    ctx->pc = 0x1a290cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1a2910: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1a2910u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1a2914: 0x461823  subu        $v1, $v0, $a2
    ctx->pc = 0x1a2914u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1a2918: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2918u;
    {
        const bool branch_taken_0x1a2918 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1A291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2918u;
        // 0x1a291c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2918) {
            ctx->pc = 0x1A2928u;
            goto label_1a2928;
        }
    }
    ctx->pc = 0x1A2920u;
    // 0x1a2920: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1a2920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a2924: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1a2924u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1a2928:
    // 0x1a2928: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1a2928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1a292c: 0x74c3c  dsll32      $t1, $a3, 16
    ctx->pc = 0x1a292cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) << (32 + 16));
    // 0x1a2930: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1a2930u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1a2934: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x1a2934u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1a2938: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a2938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a293c: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1a293cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1a2940: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x1a2940u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1a2944: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x1a2944u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x1a2948: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1a2948u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1a294c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1a294cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1a2950: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a2950u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2954: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x1A2954u;
    SET_GPR_U32(ctx, 31, 0x1A295Cu);
    ctx->pc = 0x1A2958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2954u;
    // 0x1a2958: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x1A2954u, 0x1A295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A295Cu;
label_1a295c:
    // 0x1a295c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a295cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2960: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1A2960u;
    SET_GPR_U32(ctx, 31, 0x1A2968u);
    ctx->pc = 0x1A2964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2960u;
    // 0x1a2964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1A2960u, 0x1A2968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2968u;
label_1a2968:
    // 0x1a2968: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1a2968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a296c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1a296cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1a2970: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a2970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2974: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1A2974u;
    SET_GPR_U32(ctx, 31, 0x1A297Cu);
    ctx->pc = 0x1A2978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2974u;
    // 0x1a2978: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1A2974u, 0x1A297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A297Cu;
label_1a297c:
    // 0x1a297c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a297cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2980: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a2980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a2984: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a2984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a2988: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a2988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a298c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A298Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A298Cu;
        // 0x1a2990: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A298Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2994u;
    // 0x1a2994: 0x0  nop
    ctx->pc = 0x1a2994u;
    // NOP
    // 0x1a2998: 0x0  nop
    ctx->pc = 0x1a2998u;
    // NOP
    // 0x1a299c: 0x0  nop
    ctx->pc = 0x1a299cu;
    // NOP
    ctx->pc = 0x1a29a0u;
}
