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

// Function: sub_0019C560
// Address: 0x19c560 - 0x19c860
void sub_0019C560_0x19c560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C560_0x19c560");
#endif

    switch (ctx->pc) {
        case 0x19c57cu: goto label_19c57c;
        case 0x19c588u: goto label_19c588;
        case 0x19c598u: goto label_19c598;
        case 0x19c5a0u: goto label_19c5a0;
        case 0x19c5bcu: goto label_19c5bc;
        case 0x19c670u: goto label_19c670;
        case 0x19c6b8u: goto label_19c6b8;
        case 0x19c6d4u: goto label_19c6d4;
        case 0x19c6f0u: goto label_19c6f0;
        case 0x19c770u: goto label_19c770;
        case 0x19c7fcu: goto label_19c7fc;
        case 0x19c80cu: goto label_19c80c;
        case 0x19c81cu: goto label_19c81c;
        case 0x19c824u: goto label_19c824;
        case 0x19c838u: goto label_19c838;
        default: break;
    }

    ctx->pc = 0x19c560u;

    // 0x19c560: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19c560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19c564: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19c564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19c568: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19c568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19c56c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19c56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19c570: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19c570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c574: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x19C574u;
    SET_GPR_U32(ctx, 31, 0x19C57Cu);
    ctx->pc = 0x19C578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C574u;
    // 0x19c578: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x19C574u, 0x19C57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C57Cu;
label_19c57c:
    // 0x19c57c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c580: 0xc047600  jal         func_11D800
    ctx->pc = 0x19C580u;
    SET_GPR_U32(ctx, 31, 0x19C588u);
    ctx->pc = 0x19C584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C580u;
    // 0x19c584: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x19C580u, 0x19C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C588u;
label_19c588:
    // 0x19c588: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c58c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x19c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x19c590: 0xc04760c  jal         func_11D830
    ctx->pc = 0x19C590u;
    SET_GPR_U32(ctx, 31, 0x19C598u);
    ctx->pc = 0x19C594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C590u;
    // 0x19c594: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x19C590u, 0x19C598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C598u;
label_19c598:
    // 0x19c598: 0xc046650  jal         func_119940
    ctx->pc = 0x19C598u;
    SET_GPR_U32(ctx, 31, 0x19C5A0u);
    ctx->pc = 0x19C59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C598u;
    // 0x19c59c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x19C598u, 0x19C5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C5A0u;
label_19c5a0:
    // 0x19c5a0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x19c5a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19c5a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19c5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c5a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19c5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c5ac: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x19c5acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x19c5b0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x19c5b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19c5b4: 0xc047618  jal         func_11D860
    ctx->pc = 0x19C5B4u;
    SET_GPR_U32(ctx, 31, 0x19C5BCu);
    ctx->pc = 0x19C5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C5B4u;
    // 0x19c5b8: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x19C5B4u, 0x19C5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C5BCu;
label_19c5bc:
    // 0x19c5bc: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x19c5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19c5c0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19c5c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19c5c4: 0xa025d938  sb          $a1, -0x26C8($at)
    ctx->pc = 0x19c5c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19c5c8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19c5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19c5cc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19c5ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19c5d0: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x19c5d0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x19c5d4: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x19c5d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x19c5d8: 0x24080280  addiu       $t0, $zero, 0x280
    ctx->pc = 0x19c5d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x19c5dc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19c5dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19c5e0: 0x240901c0  addiu       $t1, $zero, 0x1C0
    ctx->pc = 0x19c5e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x19c5e4: 0xa025d939  sb          $a1, -0x26C7($at)
    ctx->pc = 0x19c5e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x19c5e8: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x19c5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x19c5ec: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19c5ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19c5f0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19c5f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19c5f4: 0xa025d93a  sb          $a1, -0x26C6($at)
    ctx->pc = 0x19c5f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19c5f8: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x19c5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x19c5fc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19c5fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19c600: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19c600u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c604: 0xa025d93b  sb          $a1, -0x26C5($at)
    ctx->pc = 0x19c604u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x19c608: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x19c608u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c60c: 0x8e4f00a0  lw          $t7, 0xA0($s2)
    ctx->pc = 0x19c60cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x19c610: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x19c610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x19c614: 0xddee0000  ld          $t6, 0x0($t7)
    ctx->pc = 0x19c614u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19c618: 0xdded0008  ld          $t5, 0x8($t7)
    ctx->pc = 0x19c618u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x19c61c: 0xddec0010  ld          $t4, 0x10($t7)
    ctx->pc = 0x19c61cu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x19c620: 0xdde30018  ld          $v1, 0x18($t7)
    ctx->pc = 0x19c620u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x19c624: 0xfc4e0000  sd          $t6, 0x0($v0)
    ctx->pc = 0x19c624u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 14));
    // 0x19c628: 0xfc4d0008  sd          $t5, 0x8($v0)
    ctx->pc = 0x19c628u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 13));
    // 0x19c62c: 0xfc4c0010  sd          $t4, 0x10($v0)
    ctx->pc = 0x19c62cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 12));
    // 0x19c630: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x19c630u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x19c634: 0xddee0020  ld          $t6, 0x20($t7)
    ctx->pc = 0x19c634u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x19c638: 0xdded0028  ld          $t5, 0x28($t7)
    ctx->pc = 0x19c638u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x19c63c: 0xddec0030  ld          $t4, 0x30($t7)
    ctx->pc = 0x19c63cu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x19c640: 0xdde30038  ld          $v1, 0x38($t7)
    ctx->pc = 0x19c640u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x19c644: 0xfc4e0020  sd          $t6, 0x20($v0)
    ctx->pc = 0x19c644u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 14));
    // 0x19c648: 0xfc4d0028  sd          $t5, 0x28($v0)
    ctx->pc = 0x19c648u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 13));
    // 0x19c64c: 0xfc4c0030  sd          $t4, 0x30($v0)
    ctx->pc = 0x19c64cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 12));
    // 0x19c650: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x19c650u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x19c654: 0xddec0040  ld          $t4, 0x40($t7)
    ctx->pc = 0x19c654u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x19c658: 0xdde30048  ld          $v1, 0x48($t7)
    ctx->pc = 0x19c658u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x19c65c: 0xfc4c0040  sd          $t4, 0x40($v0)
    ctx->pc = 0x19c65cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 12));
    // 0x19c660: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x19c660u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x19c664: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x19c664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x19c668: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x19C668u;
    SET_GPR_U32(ctx, 31, 0x19C670u);
    ctx->pc = 0x19C66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C668u;
    // 0x19c66c: 0xffa90008  sd          $t1, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x19C668u, 0x19C670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C670u;
label_19c670:
    // 0x19c670: 0x864310b8  lh          $v1, 0x10B8($s2)
    ctx->pc = 0x19c670u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4280)));
    // 0x19c674: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c678: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c67c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19c67cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c680: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19c680u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19c684: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x19c684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x19c688: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19c688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19c68c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19c68cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19c690: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x19c690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x19c694: 0xaf9091e0  sw          $s0, -0x6E20($gp)
    ctx->pc = 0x19c694u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 16));
    // 0x19c698: 0x864210b8  lh          $v0, 0x10B8($s2)
    ctx->pc = 0x19c698u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4280)));
    // 0x19c69c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19c69cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19c6a0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x19c6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x19c6a4: 0x8c420090  lw          $v0, 0x90($v0)
    ctx->pc = 0x19c6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x19c6a8: 0xaf8291dc  sw          $v0, -0x6E24($gp)
    ctx->pc = 0x19c6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 2));
    // 0x19c6ac: 0x864910b6  lh          $t1, 0x10B6($s2)
    ctx->pc = 0x19c6acu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4278)));
    // 0x19c6b0: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19C6B0u;
    SET_GPR_U32(ctx, 31, 0x19C6B8u);
    ctx->pc = 0x19C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C6B0u;
    // 0x19c6b4: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19C6B0u, 0x19C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C6B8u;
label_19c6b8:
    // 0x19c6b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19c6c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6c4: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19c6c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19c6c8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x19c6c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c6cc: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19C6CCu;
    SET_GPR_U32(ctx, 31, 0x19C6D4u);
    ctx->pc = 0x19C6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C6CCu;
    // 0x19c6d0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19C6CCu, 0x19C6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C6D4u;
label_19c6d4:
    // 0x19c6d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c6d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19c6dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6e0: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19c6e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19c6e4: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x19c6e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19c6e8: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x19C6E8u;
    SET_GPR_U32(ctx, 31, 0x19C6F0u);
    ctx->pc = 0x19C6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C6E8u;
    // 0x19c6ec: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x19C6E8u, 0x19C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C6F0u;
label_19c6f0:
    // 0x19c6f0: 0x864310b8  lh          $v1, 0x10B8($s2)
    ctx->pc = 0x19c6f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4280)));
    // 0x19c6f4: 0x24510050  addiu       $s1, $v0, 0x50
    ctx->pc = 0x19c6f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x19c6f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19c6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c6fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c700: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19c700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c704: 0x27a7005c  addiu       $a3, $sp, 0x5C
    ctx->pc = 0x19c704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x19c708: 0x27a8005e  addiu       $t0, $sp, 0x5E
    ctx->pc = 0x19c708u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 94));
    // 0x19c70c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19c70cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19c710: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x19c710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x19c714: 0x8c630090  lw          $v1, 0x90($v1)
    ctx->pc = 0x19c714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x19c718: 0x8c6c0000  lw          $t4, 0x0($v1)
    ctx->pc = 0x19c718u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19c71c: 0xdd8b0000  ld          $t3, 0x0($t4)
    ctx->pc = 0x19c71cu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x19c720: 0xdd8a0008  ld          $t2, 0x8($t4)
    ctx->pc = 0x19c720u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x19c724: 0xdd890010  ld          $t1, 0x10($t4)
    ctx->pc = 0x19c724u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x19c728: 0xdd830018  ld          $v1, 0x18($t4)
    ctx->pc = 0x19c728u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x19c72c: 0xfc4b0000  sd          $t3, 0x0($v0)
    ctx->pc = 0x19c72cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 11));
    // 0x19c730: 0xfc4a0008  sd          $t2, 0x8($v0)
    ctx->pc = 0x19c730u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 10));
    // 0x19c734: 0xfc490010  sd          $t1, 0x10($v0)
    ctx->pc = 0x19c734u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 9));
    // 0x19c738: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x19c738u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x19c73c: 0xdd8b0020  ld          $t3, 0x20($t4)
    ctx->pc = 0x19c73cu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x19c740: 0xdd8a0028  ld          $t2, 0x28($t4)
    ctx->pc = 0x19c740u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x19c744: 0xdd890030  ld          $t1, 0x30($t4)
    ctx->pc = 0x19c744u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 48)));
    // 0x19c748: 0xdd830038  ld          $v1, 0x38($t4)
    ctx->pc = 0x19c748u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 56)));
    // 0x19c74c: 0xfc4b0020  sd          $t3, 0x20($v0)
    ctx->pc = 0x19c74cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 11));
    // 0x19c750: 0xfc4a0028  sd          $t2, 0x28($v0)
    ctx->pc = 0x19c750u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 10));
    // 0x19c754: 0xfc490030  sd          $t1, 0x30($v0)
    ctx->pc = 0x19c754u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 9));
    // 0x19c758: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x19c758u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x19c75c: 0xdd890040  ld          $t1, 0x40($t4)
    ctx->pc = 0x19c75cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 12), 64)));
    // 0x19c760: 0xdd830048  ld          $v1, 0x48($t4)
    ctx->pc = 0x19c760u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 12), 72)));
    // 0x19c764: 0xfc490040  sd          $t1, 0x40($v0)
    ctx->pc = 0x19c764u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 9));
    // 0x19c768: 0xc05bdd0  jal         func_16F740
    ctx->pc = 0x19C768u;
    SET_GPR_U32(ctx, 31, 0x19C770u);
    ctx->pc = 0x19C76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C768u;
    // 0x19c76c: 0xfc430048  sd          $v1, 0x48($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F740u, 0x19C768u, 0x19C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C770u;
label_19c770:
    // 0x19c770: 0x864310b0  lh          $v1, 0x10B0($s2)
    ctx->pc = 0x19c770u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4272)));
    // 0x19c774: 0x864210ae  lh          $v0, 0x10AE($s2)
    ctx->pc = 0x19c774u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4270)));
    // 0x19c778: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x19c778u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19c77c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x19c77cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19c780: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x19c780u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x19c784: 0x18a0001f  blez        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x19C784u;
    {
        const bool branch_taken_0x19c784 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x19C788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C784u;
        // 0x19c788: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c784) {
            ctx->pc = 0x19C804u;
            goto label_19c804;
        }
    }
    ctx->pc = 0x19C78Cu;
    // 0x19c78c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x19c78cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19c790: 0x3c028080  lui         $v0, 0x8080
    ctx->pc = 0x19c790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32896 << 16));
    // 0x19c794: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x19c794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19c798: 0x34428081  ori         $v0, $v0, 0x8081
    ctx->pc = 0x19c798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32897);
    // 0x19c79c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x19c79cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x19c7a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19c7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c7a4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x19c7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x19c7a8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x19c7a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c7ac: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x19c7acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x19c7b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c7b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c7b4: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x19c7b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19c7b8: 0x61fc2  srl         $v1, $a2, 31
    ctx->pc = 0x19c7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x19c7bc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19c7bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x19c7c0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19c7c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c7c4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19c7c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c7c8: 0x1010  mfhi        $v0
    ctx->pc = 0x19c7c8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x19c7cc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x19c7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x19c7d0: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x19c7d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x19c7d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19c7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19c7d8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x19c7d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19c7dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19c7dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19c7e0: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x19c7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x19c7e4: 0x87a2005e  lh          $v0, 0x5E($sp)
    ctx->pc = 0x19c7e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 94)));
    // 0x19c7e8: 0x87ab005c  lh          $t3, 0x5C($sp)
    ctx->pc = 0x19c7e8u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x19c7ec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x19c7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19c7f0: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x19c7f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19c7f4: 0xc05b674  jal         func_16D9D0
    ctx->pc = 0x19C7F4u;
    SET_GPR_U32(ctx, 31, 0x19C7FCu);
    ctx->pc = 0x19C7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C7F4u;
    // 0x19c7f8: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D9D0u, 0x19C7F4u, 0x19C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7FCu;
label_19c7fc:
    // 0x19c7fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19c7fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c800: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x19c800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19c804:
    // 0x19c804: 0xc066d58  jal         func_19B560
    ctx->pc = 0x19C804u;
    SET_GPR_U32(ctx, 31, 0x19C80Cu);
    ctx->pc = 0x19B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B560u, 0x19C804u, 0x19C80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C80Cu;
label_19c80c:
    // 0x19c80c: 0x264400a4  addiu       $a0, $s2, 0xA4
    ctx->pc = 0x19c80cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 164));
    // 0x19c810: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19c810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c814: 0xc067380  jal         func_19CE00
    ctx->pc = 0x19C814u;
    SET_GPR_U32(ctx, 31, 0x19C81Cu);
    ctx->pc = 0x19C818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C814u;
    // 0x19c818: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CE00u, 0x19C814u, 0x19C81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C81Cu;
label_19c81c:
    // 0x19c81c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x19C81Cu;
    SET_GPR_U32(ctx, 31, 0x19C824u);
    ctx->pc = 0x19C820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C81Cu;
    // 0x19c820: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x19C81Cu, 0x19C824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C824u;
label_19c824:
    // 0x19c824: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19c824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19c828: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19c828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19c82c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x19c82cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c830: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x19C830u;
    SET_GPR_U32(ctx, 31, 0x19C838u);
    ctx->pc = 0x19C834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C830u;
    // 0x19c834: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x19C830u, 0x19C838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C838u;
label_19c838:
    // 0x19c838: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x19c838u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c83c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19c83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19c840: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19c840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19c844: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19c844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19c848: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19c848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c84c: 0x3e00008  jr          $ra
    ctx->pc = 0x19C84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C84Cu;
        // 0x19c850: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C84Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C854u;
    // 0x19c854: 0x0  nop
    ctx->pc = 0x19c854u;
    // NOP
    // 0x19c858: 0x0  nop
    ctx->pc = 0x19c858u;
    // NOP
    // 0x19c85c: 0x0  nop
    ctx->pc = 0x19c85cu;
    // NOP
    ctx->pc = 0x19c860u;
}
