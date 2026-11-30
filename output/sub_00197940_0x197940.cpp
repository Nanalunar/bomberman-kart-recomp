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

// Function: sub_00197940
// Address: 0x197940 - 0x197e10
void sub_00197940_0x197940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197940_0x197940");
#endif

    switch (ctx->pc) {
        case 0x197960u: goto label_197960;
        case 0x19796cu: goto label_19796c;
        case 0x19797cu: goto label_19797c;
        case 0x197984u: goto label_197984;
        case 0x1979a0u: goto label_1979a0;
        case 0x197a5cu: goto label_197a5c;
        case 0x197a74u: goto label_197a74;
        case 0x197ab0u: goto label_197ab0;
        case 0x197afcu: goto label_197afc;
        case 0x197b1cu: goto label_197b1c;
        case 0x197b64u: goto label_197b64;
        case 0x197bf8u: goto label_197bf8;
        case 0x197c34u: goto label_197c34;
        case 0x197c70u: goto label_197c70;
        case 0x197c94u: goto label_197c94;
        case 0x197c9cu: goto label_197c9c;
        case 0x197d34u: goto label_197d34;
        case 0x197d7cu: goto label_197d7c;
        case 0x197dc4u: goto label_197dc4;
        case 0x197dd0u: goto label_197dd0;
        case 0x197de4u: goto label_197de4;
        default: break;
    }

    ctx->pc = 0x197940u;

    // 0x197940: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x197940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x197944: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x197944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x197948: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x197948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19794c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19794cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x197950: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x197950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x197954: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x197954u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197958: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x197958u;
    SET_GPR_U32(ctx, 31, 0x197960u);
    ctx->pc = 0x19795Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197958u;
    // 0x19795c: 0x7fb00010  sq          $s0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x197958u, 0x197960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197960u;
label_197960:
    // 0x197960: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x197960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197964: 0xc047600  jal         func_11D800
    ctx->pc = 0x197964u;
    SET_GPR_U32(ctx, 31, 0x19796Cu);
    ctx->pc = 0x197968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197964u;
    // 0x197968: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x197964u, 0x19796Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19796Cu;
label_19796c:
    // 0x19796c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19796cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197970: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x197970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x197974: 0xc04760c  jal         func_11D830
    ctx->pc = 0x197974u;
    SET_GPR_U32(ctx, 31, 0x19797Cu);
    ctx->pc = 0x197978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197974u;
    // 0x197978: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x197974u, 0x19797Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19797Cu;
label_19797c:
    // 0x19797c: 0xc046650  jal         func_119940
    ctx->pc = 0x19797Cu;
    SET_GPR_U32(ctx, 31, 0x197984u);
    ctx->pc = 0x197980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19797Cu;
    // 0x197980: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x19797Cu, 0x197984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197984u;
label_197984:
    // 0x197984: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x197984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x197988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19798c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19798cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x197990: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x197990u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x197994: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x197994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x197998: 0xc047618  jal         func_11D860
    ctx->pc = 0x197998u;
    SET_GPR_U32(ctx, 31, 0x1979A0u);
    ctx->pc = 0x19799Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197998u;
    // 0x19799c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x197998u, 0x1979A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1979A0u;
label_1979a0:
    // 0x1979a0: 0xa78091e4  sh          $zero, -0x6E1C($gp)
    ctx->pc = 0x1979a0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 0));
    // 0x1979a4: 0x3c0c3f80  lui         $t4, 0x3F80
    ctx->pc = 0x1979a4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)16256 << 16));
    // 0x1979a8: 0x8e4f002c  lw          $t7, 0x2C($s2)
    ctx->pc = 0x1979a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x1979ac: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x1979acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x1979b0: 0x240d0080  addiu       $t5, $zero, 0x80
    ctx->pc = 0x1979b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1979b4: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x1979b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x1979b8: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1979b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1979bc: 0x2405fec0  addiu       $a1, $zero, -0x140
    ctx->pc = 0x1979bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x1979c0: 0x2406ff20  addiu       $a2, $zero, -0xE0
    ctx->pc = 0x1979c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x1979c4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1979c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1979c8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1979c8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1979cc: 0xddee0000  ld          $t6, 0x0($t7)
    ctx->pc = 0x1979ccu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1979d0: 0xdde90008  ld          $t1, 0x8($t7)
    ctx->pc = 0x1979d0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1979d4: 0xdde80010  ld          $t0, 0x10($t7)
    ctx->pc = 0x1979d4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1979d8: 0xdde30018  ld          $v1, 0x18($t7)
    ctx->pc = 0x1979d8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1979dc: 0xfc4e0000  sd          $t6, 0x0($v0)
    ctx->pc = 0x1979dcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 14));
    // 0x1979e0: 0xfc490008  sd          $t1, 0x8($v0)
    ctx->pc = 0x1979e0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 9));
    // 0x1979e4: 0xfc480010  sd          $t0, 0x10($v0)
    ctx->pc = 0x1979e4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 8));
    // 0x1979e8: 0xfc430018  sd          $v1, 0x18($v0)
    ctx->pc = 0x1979e8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 3));
    // 0x1979ec: 0xddee0020  ld          $t6, 0x20($t7)
    ctx->pc = 0x1979ecu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x1979f0: 0xdde90028  ld          $t1, 0x28($t7)
    ctx->pc = 0x1979f0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x1979f4: 0xdde80030  ld          $t0, 0x30($t7)
    ctx->pc = 0x1979f4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x1979f8: 0xdde30038  ld          $v1, 0x38($t7)
    ctx->pc = 0x1979f8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x1979fc: 0xfc4e0020  sd          $t6, 0x20($v0)
    ctx->pc = 0x1979fcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 14));
    // 0x197a00: 0xfc490028  sd          $t1, 0x28($v0)
    ctx->pc = 0x197a00u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 9));
    // 0x197a04: 0xfc480030  sd          $t0, 0x30($v0)
    ctx->pc = 0x197a04u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 8));
    // 0x197a08: 0xfc430038  sd          $v1, 0x38($v0)
    ctx->pc = 0x197a08u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 3));
    // 0x197a0c: 0xdde80040  ld          $t0, 0x40($t7)
    ctx->pc = 0x197a0cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x197a10: 0xdde30048  ld          $v1, 0x48($t7)
    ctx->pc = 0x197a10u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x197a14: 0xfc480040  sd          $t0, 0x40($v0)
    ctx->pc = 0x197a14u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 8));
    // 0x197a18: 0xfc430048  sd          $v1, 0x48($v0)
    ctx->pc = 0x197a18u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 3));
    // 0x197a1c: 0x86480030  lh          $t0, 0x30($s2)
    ctx->pc = 0x197a1cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x197a20: 0x86490032  lh          $t1, 0x32($s2)
    ctx->pc = 0x197a20u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 50)));
    // 0x197a24: 0x3103ffff  andi        $v1, $t0, 0xFFFF
    ctx->pc = 0x197a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x197a28: 0xac2cd93c  sw          $t4, -0x26C4($at)
    ctx->pc = 0x197a28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x197a2c: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x197a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x197a30: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197a30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197a34: 0xa02dd938  sb          $t5, -0x26C8($at)
    ctx->pc = 0x197a34u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x197a38: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197a3c: 0xa02dd939  sb          $t5, -0x26C7($at)
    ctx->pc = 0x197a3cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x197a40: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197a40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197a44: 0xa02dd93a  sb          $t5, -0x26C6($at)
    ctx->pc = 0x197a44u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x197a48: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197a4c: 0xa02dd93b  sb          $t5, -0x26C5($at)
    ctx->pc = 0x197a4cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x197a50: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x197a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x197a54: 0xc05b630  jal         func_16D8C0
    ctx->pc = 0x197A54u;
    SET_GPR_U32(ctx, 31, 0x197A5Cu);
    ctx->pc = 0x197A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197A54u;
    // 0x197a58: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D8C0u, 0x197A54u, 0x197A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197A5Cu;
label_197a5c:
    // 0x197a5c: 0x26430004  addiu       $v1, $s2, 0x4
    ctx->pc = 0x197a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x197a60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x197a60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197a64: 0xaf8391e0  sw          $v1, -0x6E20($gp)
    ctx->pc = 0x197a64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 3));
    // 0x197a68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x197a68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197a6c: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x197a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x197a70: 0xaf8391dc  sw          $v1, -0x6E24($gp)
    ctx->pc = 0x197a70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939100), GPR_U32(ctx, 3));
label_197a74:
    // 0x197a74: 0x86430034  lh          $v1, 0x34($s2)
    ctx->pc = 0x197a74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x197a78: 0x1470000d  bne         $v1, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x197A78u;
    {
        const bool branch_taken_0x197a78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x197A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197A78u;
        // 0x197a7c: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197a78) {
            ctx->pc = 0x197AB0u;
            goto label_197ab0;
        }
    }
    ctx->pc = 0x197A80u;
    // 0x197a80: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197a84: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x197a84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x197a88: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x197a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x197a8c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197a90: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x197a90u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x197a94: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197a98: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x197a98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x197a9c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197aa0: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x197aa0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x197aa4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197aa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197aa8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x197AA8u;
    {
        const bool branch_taken_0x197aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197AA8u;
        // 0x197aac: 0xa024d93b  sb          $a0, -0x26C5($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294957371), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197aa8) {
            ctx->pc = 0x197AE4u;
            goto label_197ae4;
        }
    }
    ctx->pc = 0x197AB0u;
label_197ab0:
    // 0x197ab0: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x197ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x197ab4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197ab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197ab8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x197ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x197abc: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x197abcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x197ac0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197ac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197ac4: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x197ac4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x197ac8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x197ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x197acc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197accu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197ad0: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x197ad0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x197ad4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197ad8: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x197ad8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x197adc: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197ae0: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x197ae0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
label_197ae4:
    // 0x197ae4: 0x0  nop
    ctx->pc = 0x197ae4u;
    // NOP
    // 0x197ae8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x197ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x197aec: 0x24630918  addiu       $v1, $v1, 0x918
    ctx->pc = 0x197aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2328));
    // 0x197af0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x197af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x197af4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x197AF4u;
    {
        const bool branch_taken_0x197af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197AF4u;
        // 0x197af8: 0x8c730000  lw          $s3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197af4) {
            ctx->pc = 0x197B20u;
            goto label_197b20;
        }
    }
    ctx->pc = 0x197AFCu;
label_197afc:
    // 0x197afc: 0x0  nop
    ctx->pc = 0x197afcu;
    // NOP
    // 0x197b00: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x197b00u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x197b04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x197b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x197b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x197b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b10: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x197b10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x197b14: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x197B14u;
    SET_GPR_U32(ctx, 31, 0x197B1Cu);
    ctx->pc = 0x197B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197B14u;
    // 0x197b18: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x197B14u, 0x197B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197B1Cu;
label_197b1c:
    // 0x197b1c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x197b1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_197b20:
    // 0x197b20: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x197b20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x197b24: 0x288300ff  slti        $v1, $a0, 0xFF
    ctx->pc = 0x197b24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x197b28: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x197B28u;
    {
        const bool branch_taken_0x197b28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x197b28) {
            ctx->pc = 0x197AFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_197afc;
        }
    }
    ctx->pc = 0x197B30u;
    // 0x197b30: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x197b30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x197b34: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x197b34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x197b38: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x197B38u;
    {
        const bool branch_taken_0x197b38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x197B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B38u;
        // 0x197b3c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197b38) {
            ctx->pc = 0x197A74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_197a74;
        }
    }
    ctx->pc = 0x197B40u;
    // 0x197b40: 0x86430034  lh          $v1, 0x34($s2)
    ctx->pc = 0x197b40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x197b44: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x197B44u;
    {
        const bool branch_taken_0x197b44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x197B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B44u;
        // 0x197b48: 0x64040050  daddiu      $a0, $zero, 0x50 (Delay Slot)
        SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197b44) {
            ctx->pc = 0x197B64u;
            goto label_197b64;
        }
    }
    ctx->pc = 0x197B4Cu;
    // 0x197b4c: 0x86440036  lh          $a0, 0x36($s2)
    ctx->pc = 0x197b4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x197b50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x197b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x197b54: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x197B54u;
    {
        const bool branch_taken_0x197b54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x197B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B54u;
        // 0x197b58: 0x6404006c  daddiu      $a0, $zero, 0x6C (Delay Slot)
        SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)108);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197b54) {
            ctx->pc = 0x197B64u;
            goto label_197b64;
        }
    }
    ctx->pc = 0x197B5Cu;
    // 0x197b5c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x197B5Cu;
    {
        const bool branch_taken_0x197b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197B5Cu;
        // 0x197b60: 0x64040080  daddiu      $a0, $zero, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197b5c) {
            ctx->pc = 0x197B64u;
            goto label_197b64;
        }
    }
    ctx->pc = 0x197B64u;
label_197b64:
    // 0x197b64: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197b64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197b68: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x197b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x197b6c: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x197b6cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x197b70: 0x240a007f  addiu       $t2, $zero, 0x7F
    ctx->pc = 0x197b70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x197b74: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197b78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x197b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b7c: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x197b7cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x197b80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x197b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197b84: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x197b84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x197b88: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197b88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197b8c: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x197b8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x197b90: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x197b90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x197b94: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197b94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197b98: 0x3c038102  lui         $v1, 0x8102
    ctx->pc = 0x197b98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33026 << 16));
    // 0x197b9c: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x197b9cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x197ba0: 0x34630409  ori         $v1, $v1, 0x409
    ctx->pc = 0x197ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1033);
    // 0x197ba4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197ba8: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x197ba8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x197bac: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x197bacu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x197bb0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x197bb0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197bb4: 0x864c0038  lh          $t4, 0x38($s2)
    ctx->pc = 0x197bb4u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x197bb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x197bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197bbc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x197bbcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197bc0: 0x14c1023  subu        $v0, $t2, $t4
    ctx->pc = 0x197bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 12)));
    // 0x197bc4: 0x25300  sll         $t2, $v0, 12
    ctx->pc = 0x197bc4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x197bc8: 0x6a0018  mult        $zero, $v1, $t2
    ctx->pc = 0x197bc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x197bcc: 0x0  nop
    ctx->pc = 0x197bccu;
    // NOP
    // 0x197bd0: 0x0  nop
    ctx->pc = 0x197bd0u;
    // NOP
    // 0x197bd4: 0x1010  mfhi        $v0
    ctx->pc = 0x197bd4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x197bd8: 0xa1fc2  srl         $v1, $t2, 31
    ctx->pc = 0x197bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 10), 31));
    // 0x197bdc: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x197bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x197be0: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x197be0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x197be4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x197be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x197be8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x197be8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x197bec: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x197becu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x197bf0: 0xc05b840  jal         func_16E100
    ctx->pc = 0x197BF0u;
    SET_GPR_U32(ctx, 31, 0x197BF8u);
    ctx->pc = 0x197BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197BF0u;
    // 0x197bf4: 0xa543f  dsra32      $t2, $t2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E100u, 0x197BF0u, 0x197BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197BF8u;
label_197bf8:
    // 0x197bf8: 0x8f868ee4  lw          $a2, -0x711C($gp)
    ctx->pc = 0x197bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x197bfc: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x197bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x197c00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x197c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197c04: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x197c04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x197c08: 0x24a50928  addiu       $a1, $a1, 0x928
    ctx->pc = 0x197c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2344));
    // 0x197c0c: 0x24630938  addiu       $v1, $v1, 0x938
    ctx->pc = 0x197c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2360));
    // 0x197c10: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x197c10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x197c14: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x197c14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x197c18: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x197c18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x197c1c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x197c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x197c20: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x197c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x197c24: 0x84a50000  lh          $a1, 0x0($a1)
    ctx->pc = 0x197c24u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x197c28: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x197c28u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x197c2c: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x197C2Cu;
    SET_GPR_U32(ctx, 31, 0x197C34u);
    ctx->pc = 0x197C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197C2Cu;
    // 0x197c30: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x197C2Cu, 0x197C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197C34u;
label_197c34:
    // 0x197c34: 0x8f868ee4  lw          $a2, -0x711C($gp)
    ctx->pc = 0x197c34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x197c38: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x197c38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x197c3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x197c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197c40: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x197c40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x197c44: 0x24a50948  addiu       $a1, $a1, 0x948
    ctx->pc = 0x197c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2376));
    // 0x197c48: 0x24630958  addiu       $v1, $v1, 0x958
    ctx->pc = 0x197c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2392));
    // 0x197c4c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x197c4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x197c50: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x197c50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x197c54: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x197c54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x197c58: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x197c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x197c5c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x197c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x197c60: 0x84a50000  lh          $a1, 0x0($a1)
    ctx->pc = 0x197c60u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x197c64: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x197c64u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x197c68: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x197C68u;
    SET_GPR_U32(ctx, 31, 0x197C70u);
    ctx->pc = 0x197C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197C68u;
    // 0x197c6c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x197C68u, 0x197C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197C70u;
label_197c70:
    // 0x197c70: 0x86430034  lh          $v1, 0x34($s2)
    ctx->pc = 0x197c70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x197c74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x197c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x197c78: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x197C78u;
    {
        const bool branch_taken_0x197c78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x197c78) {
            ctx->pc = 0x197C9Cu;
            goto label_197c9c;
        }
    }
    ctx->pc = 0x197C80u;
    // 0x197c80: 0x86430036  lh          $v1, 0x36($s2)
    ctx->pc = 0x197c80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x197c84: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x197C84u;
    {
        const bool branch_taken_0x197c84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x197c84) {
            ctx->pc = 0x197C94u;
            goto label_197c94;
        }
    }
    ctx->pc = 0x197C8Cu;
    // 0x197c8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x197C8Cu;
    {
        const bool branch_taken_0x197c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197C8Cu;
        // 0x197c90: 0x64040080  daddiu      $a0, $zero, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197c8c) {
            ctx->pc = 0x197CA0u;
            goto label_197ca0;
        }
    }
    ctx->pc = 0x197C94u;
label_197c94:
    // 0x197c94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x197C94u;
    {
        const bool branch_taken_0x197c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197C94u;
        // 0x197c98: 0x6404006c  daddiu      $a0, $zero, 0x6C (Delay Slot)
        SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)108);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197c94) {
            ctx->pc = 0x197CA0u;
            goto label_197ca0;
        }
    }
    ctx->pc = 0x197C9Cu;
label_197c9c:
    // 0x197c9c: 0x64040050  daddiu      $a0, $zero, 0x50
    ctx->pc = 0x197c9cu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)80);
label_197ca0:
    // 0x197ca0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197ca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197ca4: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x197ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x197ca8: 0xa024d938  sb          $a0, -0x26C8($at)
    ctx->pc = 0x197ca8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D938u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D938u, _value); } while (0);
    // 0x197cac: 0x240a007f  addiu       $t2, $zero, 0x7F
    ctx->pc = 0x197cacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x197cb0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197cb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x197cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197cb8: 0xa023d93b  sb          $v1, -0x26C5($at)
    ctx->pc = 0x197cb8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Bu, _value); } while (0);
    // 0x197cbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x197cbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197cc0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x197cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x197cc4: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197cc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197cc8: 0xac23d93c  sw          $v1, -0x26C4($at)
    ctx->pc = 0x197cc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x25D93Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25D93Cu, _value); } while (0);
    // 0x197ccc: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x197cccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x197cd0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197cd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197cd4: 0x3c038102  lui         $v1, 0x8102
    ctx->pc = 0x197cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33026 << 16));
    // 0x197cd8: 0xa024d939  sb          $a0, -0x26C7($at)
    ctx->pc = 0x197cd8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D939u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D939u, _value); } while (0);
    // 0x197cdc: 0x34630409  ori         $v1, $v1, 0x409
    ctx->pc = 0x197cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1033);
    // 0x197ce0: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x197ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x197ce4: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x197ce4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x197ce8: 0xa024d93a  sb          $a0, -0x26C6($at)
    ctx->pc = 0x197ce8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x25D93Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x25D93Au, _value); } while (0);
    // 0x197cec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x197cecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197cf0: 0x864c003a  lh          $t4, 0x3A($s2)
    ctx->pc = 0x197cf0u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 58)));
    // 0x197cf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x197cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197cf8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x197cf8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197cfc: 0x14c1023  subu        $v0, $t2, $t4
    ctx->pc = 0x197cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 12)));
    // 0x197d00: 0x25300  sll         $t2, $v0, 12
    ctx->pc = 0x197d00u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x197d04: 0x6a0018  mult        $zero, $v1, $t2
    ctx->pc = 0x197d04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x197d08: 0x0  nop
    ctx->pc = 0x197d08u;
    // NOP
    // 0x197d0c: 0x0  nop
    ctx->pc = 0x197d0cu;
    // NOP
    // 0x197d10: 0x1010  mfhi        $v0
    ctx->pc = 0x197d10u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x197d14: 0xa1fc2  srl         $v1, $t2, 31
    ctx->pc = 0x197d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 10), 31));
    // 0x197d18: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x197d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x197d1c: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x197d1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x197d20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x197d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x197d24: 0x21023  negu        $v0, $v0
    ctx->pc = 0x197d24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x197d28: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x197d28u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x197d2c: 0xc05b840  jal         func_16E100
    ctx->pc = 0x197D2Cu;
    SET_GPR_U32(ctx, 31, 0x197D34u);
    ctx->pc = 0x197D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197D2Cu;
    // 0x197d30: 0xa543f  dsra32      $t2, $t2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E100u, 0x197D2Cu, 0x197D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197D34u;
label_197d34:
    // 0x197d34: 0x8f868ee4  lw          $a2, -0x711C($gp)
    ctx->pc = 0x197d34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x197d38: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x197d38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x197d3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x197d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197d40: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x197d40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x197d44: 0x24a50928  addiu       $a1, $a1, 0x928
    ctx->pc = 0x197d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2344));
    // 0x197d48: 0x24630938  addiu       $v1, $v1, 0x938
    ctx->pc = 0x197d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2360));
    // 0x197d4c: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x197d4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x197d50: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x197d50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x197d54: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x197d54u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197d58: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x197d58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x197d5c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x197d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x197d60: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x197d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x197d64: 0x84a50000  lh          $a1, 0x0($a1)
    ctx->pc = 0x197d64u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x197d68: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x197d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x197d6c: 0x2442003a  addiu       $v0, $v0, 0x3A
    ctx->pc = 0x197d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 58));
    // 0x197d70: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x197d70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x197d74: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x197D74u;
    SET_GPR_U32(ctx, 31, 0x197D7Cu);
    ctx->pc = 0x197D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197D74u;
    // 0x197d78: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x197D74u, 0x197D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197D7Cu;
label_197d7c:
    // 0x197d7c: 0x8f868ee4  lw          $a2, -0x711C($gp)
    ctx->pc = 0x197d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x197d80: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x197d80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x197d84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x197d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197d88: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x197d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x197d8c: 0x24a50948  addiu       $a1, $a1, 0x948
    ctx->pc = 0x197d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2376));
    // 0x197d90: 0x24630958  addiu       $v1, $v1, 0x958
    ctx->pc = 0x197d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2392));
    // 0x197d94: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x197d94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x197d98: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x197d98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x197d9c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x197d9cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197da0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x197da0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x197da4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x197da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x197da8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x197da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x197dac: 0x84a50000  lh          $a1, 0x0($a1)
    ctx->pc = 0x197dacu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x197db0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x197db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x197db4: 0x2442003a  addiu       $v0, $v0, 0x3A
    ctx->pc = 0x197db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 58));
    // 0x197db8: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x197db8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x197dbc: 0xc05b740  jal         func_16DD00
    ctx->pc = 0x197DBCu;
    SET_GPR_U32(ctx, 31, 0x197DC4u);
    ctx->pc = 0x197DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197DBCu;
    // 0x197dc0: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DD00u, 0x197DBCu, 0x197DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197DC4u;
label_197dc4:
    // 0x197dc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x197dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197dc8: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x197DC8u;
    SET_GPR_U32(ctx, 31, 0x197DD0u);
    ctx->pc = 0x197DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197DC8u;
    // 0x197dcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x197DC8u, 0x197DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197DD0u;
label_197dd0:
    // 0x197dd0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x197dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x197dd4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x197dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x197dd8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x197dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197ddc: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x197DDCu;
    SET_GPR_U32(ctx, 31, 0x197DE4u);
    ctx->pc = 0x197DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197DDCu;
    // 0x197de0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x197DDCu, 0x197DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197DE4u;
label_197de4:
    // 0x197de4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x197de4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197de8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x197de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x197dec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x197decu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x197df0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x197df0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x197df4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x197df4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197df8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x197df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x197DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197DFCu;
        // 0x197e00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197E04u;
    // 0x197e04: 0x0  nop
    ctx->pc = 0x197e04u;
    // NOP
    // 0x197e08: 0x0  nop
    ctx->pc = 0x197e08u;
    // NOP
    // 0x197e0c: 0x0  nop
    ctx->pc = 0x197e0cu;
    // NOP
    ctx->pc = 0x197e10u;
}
