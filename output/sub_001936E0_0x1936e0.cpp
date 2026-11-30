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

// Function: sub_001936E0
// Address: 0x1936e0 - 0x193bd0
void sub_001936E0_0x1936e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001936E0_0x1936e0");
#endif

    switch (ctx->pc) {
        case 0x193704u: goto label_193704;
        case 0x193710u: goto label_193710;
        case 0x193720u: goto label_193720;
        case 0x193728u: goto label_193728;
        case 0x193744u: goto label_193744;
        case 0x1937f8u: goto label_1937f8;
        case 0x193850u: goto label_193850;
        case 0x193860u: goto label_193860;
        case 0x19386cu: goto label_19386c;
        case 0x193880u: goto label_193880;
        case 0x19388cu: goto label_19388c;
        case 0x1938f4u: goto label_1938f4;
        case 0x193910u: goto label_193910;
        case 0x19392cu: goto label_19392c;
        case 0x19399cu: goto label_19399c;
        case 0x1939b0u: goto label_1939b0;
        case 0x1939ccu: goto label_1939cc;
        case 0x1939e4u: goto label_1939e4;
        case 0x1939f8u: goto label_1939f8;
        case 0x193a14u: goto label_193a14;
        case 0x193a2cu: goto label_193a2c;
        case 0x193a40u: goto label_193a40;
        case 0x193a5cu: goto label_193a5c;
        case 0x193a68u: goto label_193a68;
        case 0x193a78u: goto label_193a78;
        case 0x193a88u: goto label_193a88;
        case 0x193a98u: goto label_193a98;
        case 0x193ab0u: goto label_193ab0;
        case 0x193b00u: goto label_193b00;
        case 0x193b1cu: goto label_193b1c;
        case 0x193b78u: goto label_193b78;
        case 0x193b84u: goto label_193b84;
        case 0x193b90u: goto label_193b90;
        case 0x193ba4u: goto label_193ba4;
        default: break;
    }

    ctx->pc = 0x1936e0u;

    // 0x1936e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1936e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1936e4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1936e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1936e8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1936e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1936ec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1936ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1936f0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1936f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1936f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1936f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1936f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1936f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1936fc: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1936FCu;
    SET_GPR_U32(ctx, 31, 0x193704u);
    ctx->pc = 0x193700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1936FCu;
    // 0x193700: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1936FCu, 0x193704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193704u;
label_193704:
    // 0x193704: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193708: 0xc047600  jal         func_11D800
    ctx->pc = 0x193708u;
    SET_GPR_U32(ctx, 31, 0x193710u);
    ctx->pc = 0x19370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193708u;
    // 0x19370c: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x193708u, 0x193710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193710u;
label_193710:
    // 0x193710: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193714: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x193714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x193718: 0xc04760c  jal         func_11D830
    ctx->pc = 0x193718u;
    SET_GPR_U32(ctx, 31, 0x193720u);
    ctx->pc = 0x19371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193718u;
    // 0x19371c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x193718u, 0x193720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193720u;
label_193720:
    // 0x193720: 0xc046650  jal         func_119940
    ctx->pc = 0x193720u;
    SET_GPR_U32(ctx, 31, 0x193728u);
    ctx->pc = 0x193724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193720u;
    // 0x193724: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x193720u, 0x193728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193728u;
label_193728:
    // 0x193728: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x193728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19372c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19372cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193730: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x193730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193734: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x193734u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x193738: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x193738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x19373c: 0xc047618  jal         func_11D860
    ctx->pc = 0x19373Cu;
    SET_GPR_U32(ctx, 31, 0x193744u);
    ctx->pc = 0x193740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19373Cu;
    // 0x193740: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x19373Cu, 0x193744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193744u;
label_193744:
    // 0x193744: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x193744u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x193748: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x193748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19374c: 0x8e910028  lw          $s1, 0x28($s4)
    ctx->pc = 0x19374cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x193750: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193754: 0x240c0080  addiu       $t4, $zero, 0x80
    ctx->pc = 0x193754u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x193758: 0x24080280  addiu       $t0, $zero, 0x280
    ctx->pc = 0x193758u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x19375c: 0x240901c0  addiu       $t1, $zero, 0x1C0
    ctx->pc = 0x19375cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x193760: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x193760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x193764: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x193764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x193768: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x193768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x19376c: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x19376cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x193770: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x193770u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193774: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x193774u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193778: 0xde300000  ld          $s0, 0x0($s1)
    ctx->pc = 0x193778u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19377c: 0xde2f0008  ld          $t7, 0x8($s1)
    ctx->pc = 0x19377cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x193780: 0xde2e0010  ld          $t6, 0x10($s1)
    ctx->pc = 0x193780u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x193784: 0xde2d0018  ld          $t5, 0x18($s1)
    ctx->pc = 0x193784u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x193788: 0xfc500000  sd          $s0, 0x0($v0)
    ctx->pc = 0x193788u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 16));
    // 0x19378c: 0xfc4f0008  sd          $t7, 0x8($v0)
    ctx->pc = 0x19378cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 15));
    // 0x193790: 0xfc4e0010  sd          $t6, 0x10($v0)
    ctx->pc = 0x193790u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 14));
    // 0x193794: 0xfc4d0018  sd          $t5, 0x18($v0)
    ctx->pc = 0x193794u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 13));
    // 0x193798: 0xde300020  ld          $s0, 0x20($s1)
    ctx->pc = 0x193798u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x19379c: 0xde2f0028  ld          $t7, 0x28($s1)
    ctx->pc = 0x19379cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x1937a0: 0xde2e0030  ld          $t6, 0x30($s1)
    ctx->pc = 0x1937a0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1937a4: 0xde2d0038  ld          $t5, 0x38($s1)
    ctx->pc = 0x1937a4u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x1937a8: 0xfc500020  sd          $s0, 0x20($v0)
    ctx->pc = 0x1937a8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 16));
    // 0x1937ac: 0xfc4f0028  sd          $t7, 0x28($v0)
    ctx->pc = 0x1937acu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 15));
    // 0x1937b0: 0xfc4e0030  sd          $t6, 0x30($v0)
    ctx->pc = 0x1937b0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 14));
    // 0x1937b4: 0xfc4d0038  sd          $t5, 0x38($v0)
    ctx->pc = 0x1937b4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 13));
    // 0x1937b8: 0xde2e0040  ld          $t6, 0x40($s1)
    ctx->pc = 0x1937b8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1937bc: 0xde2d0048  ld          $t5, 0x48($s1)
    ctx->pc = 0x1937bcu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1937c0: 0xfc4e0040  sd          $t6, 0x40($v0)
    ctx->pc = 0x1937c0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 14));
    // 0x1937c4: 0xfc4d0048  sd          $t5, 0x48($v0)
    ctx->pc = 0x1937c4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 13));
    // 0x1937c8: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1937c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1937cc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1937ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1937d0: 0xa02cd938  sb          $t4, -0x26C8($at)
    ctx->pc = 0x1937d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1937d4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1937d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1937d8: 0xa02cd939  sb          $t4, -0x26C7($at)
    ctx->pc = 0x1937d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1937dc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1937dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1937e0: 0xa02cd93a  sb          $t4, -0x26C6($at)
    ctx->pc = 0x1937e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1937e4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1937e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1937e8: 0xa02cd93b  sb          $t4, -0x26C5($at)
    ctx->pc = 0x1937e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1937ec: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x1937ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x1937f0: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x1937F0u;
    SET_GPR_U32(ctx, 31, 0x1937F8u);
    ctx->pc = 0x1937F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1937F0u;
    // 0x1937f4: 0xffa90008  sd          $t1, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x1937F0u, 0x1937F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1937F8u;
label_1937f8:
    // 0x1937f8: 0xaf9491e0  sw          $s4, -0x6E20($gp)
    ctx->pc = 0x1937f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 20));
    // 0x1937fc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1937fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x193800: 0x8e8a0024  lw          $t2, 0x24($s4)
    ctx->pc = 0x193800u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x193804: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193808: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x193808u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19380c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x19380cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x193810: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x193814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193818: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x193818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19381c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x19381cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x193820: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193824: 0xaf8a91dc  sw          $t2, -0x6E24($gp)
    ctx->pc = 0x193824u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 10));
    // 0x193828: 0xa029d938  sb          $t1, -0x26C8($at)
    ctx->pc = 0x193828u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x19382c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19382cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193830: 0xa029d939  sb          $t1, -0x26C7($at)
    ctx->pc = 0x193830u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x193834: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193838: 0xa029d93a  sb          $t1, -0x26C6($at)
    ctx->pc = 0x193838u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x19383c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x19383cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193840: 0xa029d93b  sb          $t1, -0x26C5($at)
    ctx->pc = 0x193840u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x193844: 0x8689020c  lh          $t1, 0x20C($s4)
    ctx->pc = 0x193844u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 524)));
    // 0x193848: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x193848u;
    SET_GPR_U32(ctx, 31, 0x193850u);
    ctx->pc = 0x19384Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193848u;
    // 0x19384c: 0x2408000d  addiu       $t0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x193848u, 0x193850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193850u;
label_193850:
    // 0x193850: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193854: 0x2685017c  addiu       $a1, $s4, 0x17C
    ctx->pc = 0x193854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 380));
    // 0x193858: 0xc065078  jal         func_1941E0
    ctx->pc = 0x193858u;
    SET_GPR_U32(ctx, 31, 0x193860u);
    ctx->pc = 0x19385Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193858u;
    // 0x19385c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1941E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1941E0u, 0x193858u, 0x193860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193860u;
label_193860:
    // 0x193860: 0x8e841440  lw          $a0, 0x1440($s4)
    ctx->pc = 0x193860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5184)));
    // 0x193864: 0xc067778  jal         func_19DDE0
    ctx->pc = 0x193864u;
    SET_GPR_U32(ctx, 31, 0x19386Cu);
    ctx->pc = 0x193868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193864u;
    // 0x193868: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DDE0u, 0x193864u, 0x19386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19386Cu;
label_19386c:
    // 0x19386c: 0x8e841440  lw          $a0, 0x1440($s4)
    ctx->pc = 0x19386cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5184)));
    // 0x193870: 0x2685026a  addiu       $a1, $s4, 0x26A
    ctx->pc = 0x193870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 618));
    // 0x193874: 0x8e870024  lw          $a3, 0x24($s4)
    ctx->pc = 0x193874u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x193878: 0xc067734  jal         func_19DCD0
    ctx->pc = 0x193878u;
    SET_GPR_U32(ctx, 31, 0x193880u);
    ctx->pc = 0x19387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193878u;
    // 0x19387c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DCD0u, 0x193878u, 0x193880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193880u;
label_193880:
    // 0x193880: 0x26900030  addiu       $s0, $s4, 0x30
    ctx->pc = 0x193880u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x193884: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x193884u;
    {
        const bool branch_taken_0x193884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193884u;
        // 0x193888: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193884) {
            ctx->pc = 0x19393Cu;
            goto label_19393c;
        }
    }
    ctx->pc = 0x19388Cu;
label_19388c:
    // 0x19388c: 0x92090014  lbu         $t1, 0x14($s0)
    ctx->pc = 0x19388cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x193890: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193894: 0x27828238  addiu       $v0, $gp, -0x7DC8
    ctx->pc = 0x193894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935096));
    // 0x193898: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x193898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19389c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x19389cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1938a0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1938a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1938a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1938a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1938a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1938a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1938ac: 0x27a7007c  addiu       $a3, $sp, 0x7C
    ctx->pc = 0x1938acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1938b0: 0x27a8007e  addiu       $t0, $sp, 0x7E
    ctx->pc = 0x1938b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
    // 0x1938b4: 0xa029d938  sb          $t1, -0x26C8($at)
    ctx->pc = 0x1938b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x1938b8: 0x92090014  lbu         $t1, 0x14($s0)
    ctx->pc = 0x1938b8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1938bc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1938bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1938c0: 0xa029d939  sb          $t1, -0x26C7($at)
    ctx->pc = 0x1938c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x1938c4: 0x92090014  lbu         $t1, 0x14($s0)
    ctx->pc = 0x1938c4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1938c8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1938c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1938cc: 0xa029d93a  sb          $t1, -0x26C6($at)
    ctx->pc = 0x1938ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x1938d0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1938d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1938d4: 0xa026d93b  sb          $a2, -0x26C5($at)
    ctx->pc = 0x1938d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x1938d8: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1938d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1938dc: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x1938dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x1938e0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1938e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1938e4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1938e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1938e8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1938e8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1938ec: 0xc05bdfc  jal         func_16F7F0
    ctx->pc = 0x1938ECu;
    SET_GPR_U32(ctx, 31, 0x1938F4u);
    ctx->pc = 0x1938F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1938ECu;
    // 0x1938f0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F7F0u, 0x1938ECu, 0x1938F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1938F4u;
label_1938f4:
    // 0x1938f4: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x1938f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1938f8: 0x87a2007e  lh          $v0, 0x7E($sp)
    ctx->pc = 0x1938f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x1938fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1938fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x193900: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x193900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
    // 0x193904: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x193904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x193908: 0xc067840  jal         func_19E100
    ctx->pc = 0x193908u;
    SET_GPR_U32(ctx, 31, 0x193910u);
    ctx->pc = 0x19390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193908u;
    // 0x19390c: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E100u, 0x193908u, 0x193910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193910u;
label_193910:
    // 0x193910: 0x8e841440  lw          $a0, 0x1440($s4)
    ctx->pc = 0x193910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5184)));
    // 0x193914: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x193914u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193918: 0x86050000  lh          $a1, 0x0($s0)
    ctx->pc = 0x193918u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19391c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x19391cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193920: 0x86060002  lh          $a2, 0x2($s0)
    ctx->pc = 0x193920u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x193924: 0xc067788  jal         func_19DE20
    ctx->pc = 0x193924u;
    SET_GPR_U32(ctx, 31, 0x19392Cu);
    ctx->pc = 0x193928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193924u;
    // 0x193928: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DE20u, 0x193924u, 0x19392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19392Cu;
label_19392c:
    // 0x19392c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x19392cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x193930: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x193930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x193934: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x193934u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x193938: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x193938u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_19393c:
    // 0x19393c: 0x0  nop
    ctx->pc = 0x19393cu;
    // NOP
    // 0x193940: 0x8682144c  lh          $v0, 0x144C($s4)
    ctx->pc = 0x193940u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 5196)));
    // 0x193944: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x193944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x193948: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x193948u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x19394c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x19394cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193950: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x193950u;
    {
        const bool branch_taken_0x193950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x193954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193950u;
        // 0x193954: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193950) {
            ctx->pc = 0x19388Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19388c;
        }
    }
    ctx->pc = 0x193958u;
    // 0x193958: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x19395c: 0xac22d93c  sw          $v0, -0x26C4($at)
    ctx->pc = 0x19395cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x193960: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x193960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x193964: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193968: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x193968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19396c: 0xa023d938  sb          $v1, -0x26C8($at)
    ctx->pc = 0x19396cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x193970: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x193970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x193974: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193978: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x193978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19397c: 0xa023d939  sb          $v1, -0x26C7($at)
    ctx->pc = 0x19397cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x193980: 0x27a7007c  addiu       $a3, $sp, 0x7C
    ctx->pc = 0x193980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x193984: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193988: 0x27a8007e  addiu       $t0, $sp, 0x7E
    ctx->pc = 0x193988u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
    // 0x19398c: 0xa023d93a  sb          $v1, -0x26C6($at)
    ctx->pc = 0x19398cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x193990: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193994: 0xc05bdfc  jal         func_16F7F0
    ctx->pc = 0x193994u;
    SET_GPR_U32(ctx, 31, 0x19399Cu);
    ctx->pc = 0x193998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193994u;
    // 0x193998: 0xa023d93b  sb          $v1, -0x26C5($at) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294957371), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F7F0u, 0x193994u, 0x19399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19399Cu;
label_19399c:
    // 0x19399c: 0x87a2007e  lh          $v0, 0x7E($sp)
    ctx->pc = 0x19399cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x1939a0: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x1939a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x1939a4: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1939a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1939a8: 0xc067840  jal         func_19E100
    ctx->pc = 0x1939A8u;
    SET_GPR_U32(ctx, 31, 0x1939B0u);
    ctx->pc = 0x1939ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1939A8u;
    // 0x1939ac: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E100u, 0x1939A8u, 0x1939B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1939B0u;
label_1939b0:
    // 0x1939b0: 0x8e841440  lw          $a0, 0x1440($s4)
    ctx->pc = 0x1939b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5184)));
    // 0x1939b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1939b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1939b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1939b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1939bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1939bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1939c0: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x1939c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1939c4: 0xc067788  jal         func_19DE20
    ctx->pc = 0x1939C4u;
    SET_GPR_U32(ctx, 31, 0x1939CCu);
    ctx->pc = 0x1939C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1939C4u;
    // 0x1939c8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DE20u, 0x1939C4u, 0x1939CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1939CCu;
label_1939cc:
    // 0x1939cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1939ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1939d0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1939d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1939d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1939d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1939d8: 0x27a7007c  addiu       $a3, $sp, 0x7C
    ctx->pc = 0x1939d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1939dc: 0xc05bdfc  jal         func_16F7F0
    ctx->pc = 0x1939DCu;
    SET_GPR_U32(ctx, 31, 0x1939E4u);
    ctx->pc = 0x1939E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1939DCu;
    // 0x1939e0: 0x27a8007e  addiu       $t0, $sp, 0x7E (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F7F0u, 0x1939DCu, 0x1939E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1939E4u;
label_1939e4:
    // 0x1939e4: 0x87a2007e  lh          $v0, 0x7E($sp)
    ctx->pc = 0x1939e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x1939e8: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x1939e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x1939ec: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1939ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1939f0: 0xc067840  jal         func_19E100
    ctx->pc = 0x1939F0u;
    SET_GPR_U32(ctx, 31, 0x1939F8u);
    ctx->pc = 0x1939F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1939F0u;
    // 0x1939f4: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E100u, 0x1939F0u, 0x1939F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1939F8u;
label_1939f8:
    // 0x1939f8: 0x8e841440  lw          $a0, 0x1440($s4)
    ctx->pc = 0x1939f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5184)));
    // 0x1939fc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1939fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193a00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x193a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193a04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x193a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193a08: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x193a08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x193a0c: 0xc067788  jal         func_19DE20
    ctx->pc = 0x193A0Cu;
    SET_GPR_U32(ctx, 31, 0x193A14u);
    ctx->pc = 0x193A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A0Cu;
    // 0x193a10: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DE20u, 0x193A0Cu, 0x193A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A14u;
label_193a14:
    // 0x193a14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x193a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193a18: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x193a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x193a1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x193a1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193a20: 0x27a7007c  addiu       $a3, $sp, 0x7C
    ctx->pc = 0x193a20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x193a24: 0xc05bdfc  jal         func_16F7F0
    ctx->pc = 0x193A24u;
    SET_GPR_U32(ctx, 31, 0x193A2Cu);
    ctx->pc = 0x193A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A24u;
    // 0x193a28: 0x27a8007e  addiu       $t0, $sp, 0x7E (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F7F0u, 0x193A24u, 0x193A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A2Cu;
label_193a2c:
    // 0x193a2c: 0x87a2007e  lh          $v0, 0x7E($sp)
    ctx->pc = 0x193a2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x193a30: 0x24420088  addiu       $v0, $v0, 0x88
    ctx->pc = 0x193a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 136));
    // 0x193a34: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x193a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x193a38: 0xc067840  jal         func_19E100
    ctx->pc = 0x193A38u;
    SET_GPR_U32(ctx, 31, 0x193A40u);
    ctx->pc = 0x193A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A38u;
    // 0x193a3c: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E100u, 0x193A38u, 0x193A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A40u;
label_193a40:
    // 0x193a40: 0x8e841440  lw          $a0, 0x1440($s4)
    ctx->pc = 0x193a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5184)));
    // 0x193a44: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x193a44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193a48: 0x86890212  lh          $t1, 0x212($s4)
    ctx->pc = 0x193a48u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 530)));
    // 0x193a4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x193a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193a50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x193a50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193a54: 0xc067788  jal         func_19DE20
    ctx->pc = 0x193A54u;
    SET_GPR_U32(ctx, 31, 0x193A5Cu);
    ctx->pc = 0x193A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A54u;
    // 0x193a58: 0x2408000e  addiu       $t0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DE20u, 0x193A54u, 0x193A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A5Cu;
label_193a5c:
    // 0x193a5c: 0x8e851440  lw          $a1, 0x1440($s4)
    ctx->pc = 0x193a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5184)));
    // 0x193a60: 0xc067818  jal         func_19E060
    ctx->pc = 0x193A60u;
    SET_GPR_U32(ctx, 31, 0x193A68u);
    ctx->pc = 0x193A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A60u;
    // 0x193a64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E060u, 0x193A60u, 0x193A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A68u;
label_193a68:
    // 0x193a68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193a6c: 0x268500a8  addiu       $a1, $s4, 0xA8
    ctx->pc = 0x193a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 168));
    // 0x193a70: 0xc0651c8  jal         func_194720
    ctx->pc = 0x193A70u;
    SET_GPR_U32(ctx, 31, 0x193A78u);
    ctx->pc = 0x193A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A70u;
    // 0x193a74: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194720u, 0x193A70u, 0x193A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A78u;
label_193a78:
    // 0x193a78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193a7c: 0x26850216  addiu       $a1, $s4, 0x216
    ctx->pc = 0x193a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 534));
    // 0x193a80: 0xc065388  jal         func_194E20
    ctx->pc = 0x193A80u;
    SET_GPR_U32(ctx, 31, 0x193A88u);
    ctx->pc = 0x193A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A80u;
    // 0x193a84: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194E20u, 0x193A80u, 0x193A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A88u;
label_193a88:
    // 0x193a88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193a8c: 0x26850134  addiu       $a1, $s4, 0x134
    ctx->pc = 0x193a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 308));
    // 0x193a90: 0xc0655cc  jal         func_195730
    ctx->pc = 0x193A90u;
    SET_GPR_U32(ctx, 31, 0x193A98u);
    ctx->pc = 0x193A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A90u;
    // 0x193a94: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195730u, 0x193A90u, 0x193A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A98u;
label_193a98:
    // 0x193a98: 0x8683002c  lh          $v1, 0x2C($s4)
    ctx->pc = 0x193a98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x193a9c: 0x28610081  slti        $at, $v1, 0x81
    ctx->pc = 0x193a9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x193aa0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x193AA0u;
    {
        const bool branch_taken_0x193aa0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x193aa0) {
            ctx->pc = 0x193AB0u;
            goto label_193ab0;
        }
    }
    ctx->pc = 0x193AA8u;
    // 0x193aa8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x193AA8u;
    {
        const bool branch_taken_0x193aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193AA8u;
        // 0x193aac: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193aa8) {
            ctx->pc = 0x193AB4u;
            goto label_193ab4;
        }
    }
    ctx->pc = 0x193AB0u;
label_193ab0:
    // 0x193ab0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x193ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_193ab4:
    // 0x193ab4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193ab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193ab8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x193ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x193abc: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x193abcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x193ac0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ac4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193ac8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x193ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x193acc: 0xa026d938  sb          $a2, -0x26C8($at)
    ctx->pc = 0x193accu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x193ad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x193ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ad4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193ad8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x193ad8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x193adc: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x193adcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x193ae0: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x193ae0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x193ae4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193ae8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x193ae8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193aec: 0xa026d939  sb          $a2, -0x26C7($at)
    ctx->pc = 0x193aecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x193af0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193af0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193af4: 0xa026d93a  sb          $a2, -0x26C6($at)
    ctx->pc = 0x193af4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x193af8: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x193AF8u;
    SET_GPR_U32(ctx, 31, 0x193B00u);
    ctx->pc = 0x193AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193AF8u;
    // 0x193afc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x193AF8u, 0x193B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B00u;
label_193b00:
    // 0x193b00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193b04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x193b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193b08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x193b08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193b0c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x193b0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x193b10: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x193b10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x193b14: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x193B14u;
    SET_GPR_U32(ctx, 31, 0x193B1Cu);
    ctx->pc = 0x193B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B14u;
    // 0x193b18: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x193B14u, 0x193B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B1Cu;
label_193b1c:
    // 0x193b1c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193b20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193b24: 0xa020d978  sb          $zero, -0x2688($at)
    ctx->pc = 0x193b24u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x25D978u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D978u, _value); } while (0);
    // 0x193b28: 0x3c093f80  lui         $t1, 0x3F80
    ctx->pc = 0x193b28u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
    // 0x193b2c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193b30: 0x3403fffa  ori         $v1, $zero, 0xFFFA
    ctx->pc = 0x193b30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x193b34: 0xa020d979  sb          $zero, -0x2687($at)
    ctx->pc = 0x193b34u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x25D979u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D979u, _value); } while (0);
    // 0x193b38: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x193b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x193b3c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193b40: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x193b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x193b44: 0xa020d97a  sb          $zero, -0x2686($at)
    ctx->pc = 0x193b44u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x25D97Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D97Au, _value); } while (0);
    // 0x193b48: 0x24070280  addiu       $a3, $zero, 0x280
    ctx->pc = 0x193b48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x193b4c: 0x9282145a  lbu         $v0, 0x145A($s4)
    ctx->pc = 0x193b4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5210)));
    // 0x193b50: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193b54: 0x240801c0  addiu       $t0, $zero, 0x1C0
    ctx->pc = 0x193b54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x193b58: 0xa022d97b  sb          $v0, -0x2685($at)
    ctx->pc = 0x193b58u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25D97Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D97Bu, _value); } while (0);
    // 0x193b5c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193b5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193b60: 0xac29d97c  sw          $t1, -0x2684($at)
    ctx->pc = 0x193b60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x25D97Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D97Cu, _value); } while (0);
    // 0x193b64: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193b64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193b68: 0xac23d984  sw          $v1, -0x267C($at)
    ctx->pc = 0x193b68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D984u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D984u, _value); } while (0);
    // 0x193b6c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x193b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x193b70: 0xc05be1c  jal         func_16F870
    ctx->pc = 0x193B70u;
    SET_GPR_U32(ctx, 31, 0x193B78u);
    ctx->pc = 0x193B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B70u;
    // 0x193b74: 0xac23d98c  sw          $v1, -0x2674($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294957452), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F870u, 0x193B70u, 0x193B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B78u;
label_193b78:
    // 0x193b78: 0x2685142c  addiu       $a1, $s4, 0x142C
    ctx->pc = 0x193b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 5164));
    // 0x193b7c: 0xc067464  jal         func_19D190
    ctx->pc = 0x193B7Cu;
    SET_GPR_U32(ctx, 31, 0x193B84u);
    ctx->pc = 0x193B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B7Cu;
    // 0x193b80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D190u, 0x193B7Cu, 0x193B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B84u;
label_193b84:
    // 0x193b84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x193b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193b88: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x193B88u;
    SET_GPR_U32(ctx, 31, 0x193B90u);
    ctx->pc = 0x193B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B88u;
    // 0x193b8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x193B88u, 0x193B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B90u;
label_193b90:
    // 0x193b90: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x193b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x193b94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x193b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193b98: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x193b98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193b9c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x193B9Cu;
    SET_GPR_U32(ctx, 31, 0x193BA4u);
    ctx->pc = 0x193BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B9Cu;
    // 0x193ba0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x193B9Cu, 0x193BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193BA4u;
label_193ba4:
    // 0x193ba4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x193ba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ba8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x193ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x193bac: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x193bacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x193bb0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x193bb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x193bb4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x193bb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193bb8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193bbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x193bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x193BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193BC0u;
        // 0x193bc4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193BC8u;
    // 0x193bc8: 0x0  nop
    ctx->pc = 0x193bc8u;
    // NOP
    // 0x193bcc: 0x0  nop
    ctx->pc = 0x193bccu;
    // NOP
    ctx->pc = 0x193bd0u;
}
