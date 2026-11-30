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

// Function: sub_0012E320
// Address: 0x12e320 - 0x12e890
void sub_0012E320_0x12e320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E320_0x12e320");
#endif

    switch (ctx->pc) {
        case 0x12e350u: goto label_12e350;
        case 0x12e35cu: goto label_12e35c;
        case 0x12e378u: goto label_12e378;
        case 0x12e3bcu: goto label_12e3bc;
        case 0x12e3d8u: goto label_12e3d8;
        case 0x12e410u: goto label_12e410;
        case 0x12e430u: goto label_12e430;
        case 0x12e45cu: goto label_12e45c;
        case 0x12e47cu: goto label_12e47c;
        case 0x12e518u: goto label_12e518;
        case 0x12e6f8u: goto label_12e6f8;
        case 0x12e750u: goto label_12e750;
        case 0x12e7a8u: goto label_12e7a8;
        case 0x12e800u: goto label_12e800;
        case 0x12e84cu: goto label_12e84c;
        case 0x12e858u: goto label_12e858;
        default: break;
    }

    ctx->pc = 0x12e320u;

    // 0x12e320: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x12e320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x12e324: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x12e324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x12e328: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x12e328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x12e32c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x12e32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x12e330: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x12e330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x12e334: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12e334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12e338: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12e338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12e33c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12e33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12e340: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12e340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12e344: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12e344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12e348: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x12E348u;
    SET_GPR_U32(ctx, 31, 0x12E350u);
    ctx->pc = 0x12E34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E348u;
    // 0x12e34c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x12E348u, 0x12E350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E350u;
label_12e350:
    // 0x12e350: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12e350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e354: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x12E354u;
    SET_GPR_U32(ctx, 31, 0x12E35Cu);
    ctx->pc = 0x12E358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E354u;
    // 0x12e358: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x12E354u, 0x12E35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E35Cu;
label_12e35c:
    // 0x12e35c: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x12e35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
    // 0x12e360: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12e360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e364: 0xa3808f00  sb          $zero, -0x7100($gp)
    ctx->pc = 0x12e364u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938368), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e368: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x12e368u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e36c: 0xa3808f01  sb          $zero, -0x70FF($gp)
    ctx->pc = 0x12e36cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938369), (uint8_t)GPR_U32(ctx, 0));
    // 0x12e370: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12e370u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e374: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x12e374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12e378:
    // 0x12e378: 0x27838f08  addiu       $v1, $gp, -0x70F8
    ctx->pc = 0x12e378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938376));
    // 0x12e37c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12e37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12e380: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x12e380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x12e384: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x12e384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12e388: 0x1062005a  beq         $v1, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x12E388u;
    {
        const bool branch_taken_0x12e388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E388u;
        // 0x12e38c: 0x27828f00  addiu       $v0, $gp, -0x7100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e388) {
            ctx->pc = 0x12E4F4u;
            goto label_12e4f4;
        }
    }
    ctx->pc = 0x12E390u;
    // 0x12e390: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12e390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e394: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x12e394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x12e398: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12e398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12e39c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x12e39cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x12e3a0: 0x244229b0  addiu       $v0, $v0, 0x29B0
    ctx->pc = 0x12e3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10672));
    // 0x12e3a4: 0x519821  addu        $s3, $v0, $s1
    ctx->pc = 0x12e3a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12e3a8: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x12e3a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x12e3ac: 0x10440051  beq         $v0, $a0, . + 4 + (0x51 << 2)
    ctx->pc = 0x12E3ACu;
    {
        const bool branch_taken_0x12e3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x12E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E3ACu;
        // 0x12e3b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e3ac) {
            ctx->pc = 0x12E4F4u;
            goto label_12e4f4;
        }
    }
    ctx->pc = 0x12E3B4u;
    // 0x12e3b4: 0xc04b43c  jal         func_12D0F0
    ctx->pc = 0x12E3B4u;
    SET_GPR_U32(ctx, 31, 0x12E3BCu);
    ctx->pc = 0x12D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D0F0u, 0x12E3B4u, 0x12E3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E3BCu;
label_12e3bc:
    // 0x12e3bc: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x12e3bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x12e3c0: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12E3C0u;
    {
        const bool branch_taken_0x12e3c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E3C0u;
        // 0x12e3c4: 0x2443fff0  addiu       $v1, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e3c0) {
            ctx->pc = 0x12E3D8u;
            goto label_12e3d8;
        }
    }
    ctx->pc = 0x12E3C8u;
    // 0x12e3c8: 0x27828efc  addiu       $v0, $gp, -0x7104
    ctx->pc = 0x12e3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938364));
    // 0x12e3cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x12e3d0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x12E3D0u;
    {
        const bool branch_taken_0x12e3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E3D0u;
        // 0x12e3d4: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e3d0) {
            ctx->pc = 0x12E404u;
            goto label_12e404;
        }
    }
    ctx->pc = 0x12E3D8u;
label_12e3d8:
    // 0x12e3d8: 0x2841fff0  slti        $at, $v0, -0x10
    ctx->pc = 0x12e3d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967280) ? 1 : 0);
    // 0x12e3dc: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12E3DCu;
    {
        const bool branch_taken_0x12e3dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E3DCu;
        // 0x12e3e0: 0x24430010  addiu       $v1, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e3dc) {
            ctx->pc = 0x12E3F4u;
            goto label_12e3f4;
        }
    }
    ctx->pc = 0x12E3E4u;
    // 0x12e3e4: 0x27828efc  addiu       $v0, $gp, -0x7104
    ctx->pc = 0x12e3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938364));
    // 0x12e3e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12e3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x12e3ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12E3ECu;
    {
        const bool branch_taken_0x12e3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E3ECu;
        // 0x12e3f0: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e3ec) {
            ctx->pc = 0x12E404u;
            goto label_12e404;
        }
    }
    ctx->pc = 0x12E3F4u;
label_12e3f4:
    // 0x12e3f4: 0x0  nop
    ctx->pc = 0x12e3f4u;
    // NOP
    // 0x12e3f8: 0x27828efc  addiu       $v0, $gp, -0x7104
    ctx->pc = 0x12e3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938364));
    // 0x12e3fc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12e3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x12e400: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x12e400u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_12e404:
    // 0x12e404: 0x0  nop
    ctx->pc = 0x12e404u;
    // NOP
    // 0x12e408: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x12E408u;
    SET_GPR_U32(ctx, 31, 0x12E410u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x12E408u, 0x12E410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E410u;
label_12e410:
    // 0x12e410: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x12e410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x12e414: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x12e414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x12e418: 0x92620007  lbu         $v0, 0x7($s3)
    ctx->pc = 0x12e418u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x12e41c: 0x906371a1  lbu         $v1, 0x71A1($v1)
    ctx->pc = 0x12e41cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29089)));
    // 0x12e420: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x12e420u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e424: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x12e424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x12e428: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x12E428u;
    SET_GPR_U32(ctx, 31, 0x12E430u);
    ctx->pc = 0x12E42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E428u;
    // 0x12e42c: 0x43b023  subu        $s6, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x12E428u, 0x12E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E430u;
label_12e430:
    // 0x12e430: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x12e430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x12e434: 0x27828ef8  addiu       $v0, $gp, -0x7108
    ctx->pc = 0x12e434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938360));
    // 0x12e438: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x12e438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x12e43c: 0x52a021  addu        $s4, $v0, $s2
    ctx->pc = 0x12e43cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x12e440: 0x906271a3  lbu         $v0, 0x71A3($v1)
    ctx->pc = 0x12e440u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29091)));
    // 0x12e444: 0x2c2001a  div         $zero, $s6, $v0
    ctx->pc = 0x12e444u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 22);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x12e448: 0x0  nop
    ctx->pc = 0x12e448u;
    // NOP
    // 0x12e44c: 0x0  nop
    ctx->pc = 0x12e44cu;
    // NOP
    // 0x12e450: 0x1012  mflo        $v0
    ctx->pc = 0x12e450u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x12e454: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x12E454u;
    SET_GPR_U32(ctx, 31, 0x12E45Cu);
    ctx->pc = 0x12E458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E454u;
    // 0x12e458: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x12E454u, 0x12E45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E45Cu;
label_12e45c:
    // 0x12e45c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x12e45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x12e460: 0x92630008  lbu         $v1, 0x8($s3)
    ctx->pc = 0x12e460u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x12e464: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x12e464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x12e468: 0x904271a5  lbu         $v0, 0x71A5($v0)
    ctx->pc = 0x12e468u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 29093)));
    // 0x12e46c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x12e46cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12e470: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x12e470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x12e474: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x12E474u;
    SET_GPR_U32(ctx, 31, 0x12E47Cu);
    ctx->pc = 0x12E478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E474u;
    // 0x12e478: 0x439823  subu        $s3, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x12E474u, 0x12E47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E47Cu;
label_12e47c:
    // 0x12e47c: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x12e47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x12e480: 0x27828ef4  addiu       $v0, $gp, -0x710C
    ctx->pc = 0x12e480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938356));
    // 0x12e484: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x12e484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x12e488: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x12e488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x12e48c: 0x906271a7  lbu         $v0, 0x71A7($v1)
    ctx->pc = 0x12e48cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29095)));
    // 0x12e490: 0x262001a  div         $zero, $s3, $v0
    ctx->pc = 0x12e490u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 19);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x12e494: 0x0  nop
    ctx->pc = 0x12e494u;
    // NOP
    // 0x12e498: 0x0  nop
    ctx->pc = 0x12e498u;
    // NOP
    // 0x12e49c: 0x1012  mflo        $v0
    ctx->pc = 0x12e49cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x12e4a0: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x12e4a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x12e4a4: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x12e4a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x12e4a8: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12E4A8u;
    {
        const bool branch_taken_0x12e4a8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x12e4a8) {
            ctx->pc = 0x12E4B4u;
            goto label_12e4b4;
        }
    }
    ctx->pc = 0x12E4B0u;
    // 0x12e4b0: 0xa6800000  sh          $zero, 0x0($s4)
    ctx->pc = 0x12e4b0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 0));
label_12e4b4:
    // 0x12e4b4: 0x0  nop
    ctx->pc = 0x12e4b4u;
    // NOP
    // 0x12e4b8: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x12e4b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x12e4bc: 0x28410100  slti        $at, $v0, 0x100
    ctx->pc = 0x12e4bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x12e4c0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x12E4C0u;
    {
        const bool branch_taken_0x12e4c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E4C0u;
        // 0x12e4c4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e4c0) {
            ctx->pc = 0x12E4CCu;
            goto label_12e4cc;
        }
    }
    ctx->pc = 0x12E4C8u;
    // 0x12e4c8: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x12e4c8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
label_12e4cc:
    // 0x12e4cc: 0x0  nop
    ctx->pc = 0x12e4ccu;
    // NOP
    // 0x12e4d0: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x12e4d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12e4d4: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12E4D4u;
    {
        const bool branch_taken_0x12e4d4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x12e4d4) {
            ctx->pc = 0x12E4E0u;
            goto label_12e4e0;
        }
    }
    ctx->pc = 0x12E4DCu;
    // 0x12e4dc: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x12e4dcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
label_12e4e0:
    // 0x12e4e0: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x12e4e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12e4e4: 0x28410100  slti        $at, $v0, 0x100
    ctx->pc = 0x12e4e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x12e4e8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x12E4E8u;
    {
        const bool branch_taken_0x12e4e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E4E8u;
        // 0x12e4ec: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e4e8) {
            ctx->pc = 0x12E4F4u;
            goto label_12e4f4;
        }
    }
    ctx->pc = 0x12E4F0u;
    // 0x12e4f0: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x12e4f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_12e4f4:
    // 0x12e4f4: 0x0  nop
    ctx->pc = 0x12e4f4u;
    // NOP
    // 0x12e4f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x12e4f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12e4fc: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x12e4fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x12e500: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x12e500u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x12e504: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x12e504u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x12e508: 0x1440ff9b  bnez        $v0, . + 4 + (-0x65 << 2)
    ctx->pc = 0x12E508u;
    {
        const bool branch_taken_0x12e508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E508u;
        // 0x12e50c: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e508) {
            ctx->pc = 0x12E378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e378;
        }
    }
    ctx->pc = 0x12E510u;
    // 0x12e510: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x12e510u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e514: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x12e514u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12e518:
    // 0x12e518: 0x27829000  addiu       $v0, $gp, -0x7000
    ctx->pc = 0x12e518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938624));
    // 0x12e51c: 0x27979030  addiu       $s7, $gp, -0x6FD0
    ctx->pc = 0x12e51cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938672));
    // 0x12e520: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x12e520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e524: 0x27988f78  addiu       $t8, $gp, -0x7088
    ctx->pc = 0x12e524u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938488));
    // 0x12e528: 0x94660000  lhu         $a2, 0x0($v1)
    ctx->pc = 0x12e528u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12e52c: 0x278290a0  addiu       $v0, $gp, -0x6F60
    ctx->pc = 0x12e52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938784));
    // 0x12e530: 0x552821  addu        $a1, $v0, $s5
    ctx->pc = 0x12e530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e534: 0x315c821  addu        $t9, $t8, $s5
    ctx->pc = 0x12e534u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 21)));
    // 0x12e538: 0x27828ff8  addiu       $v0, $gp, -0x7008
    ctx->pc = 0x12e538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938616));
    // 0x12e53c: 0x27989018  addiu       $t8, $gp, -0x6FE8
    ctx->pc = 0x12e53cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938648));
    // 0x12e540: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x12e540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e544: 0x27879090  addiu       $a3, $gp, -0x6F70
    ctx->pc = 0x12e544u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938768));
    // 0x12e548: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x12e548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x12e54c: 0xf59821  addu        $s3, $a3, $s5
    ctx->pc = 0x12e54cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x12e550: 0x27878fe8  addiu       $a3, $gp, -0x7018
    ctx->pc = 0x12e550u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938600));
    // 0x12e554: 0x2f5b821  addu        $s7, $s7, $s5
    ctx->pc = 0x12e554u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x12e558: 0xa4a60000  sh          $a2, 0x0($a1)
    ctx->pc = 0x12e558u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x12e55c: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x12e55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e560: 0x94940000  lhu         $s4, 0x0($a0)
    ctx->pc = 0x12e560u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12e564: 0x27828ff0  addiu       $v0, $gp, -0x7010
    ctx->pc = 0x12e564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938608));
    // 0x12e568: 0xf59021  addu        $s2, $a3, $s5
    ctx->pc = 0x12e568u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x12e56c: 0x27859050  addiu       $a1, $gp, -0x6FB0
    ctx->pc = 0x12e56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938704));
    // 0x12e570: 0x27879088  addiu       $a3, $gp, -0x6F78
    ctx->pc = 0x12e570u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938760));
    // 0x12e574: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e578: 0xf58821  addu        $s1, $a3, $s5
    ctx->pc = 0x12e578u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x12e57c: 0x315c021  addu        $t8, $t8, $s5
    ctx->pc = 0x12e57cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 21)));
    // 0x12e580: 0x27878fc0  addiu       $a3, $gp, -0x7040
    ctx->pc = 0x12e580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938560));
    // 0x12e584: 0xb55821  addu        $t3, $a1, $s5
    ctx->pc = 0x12e584u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x12e588: 0xf58021  addu        $s0, $a3, $s5
    ctx->pc = 0x12e588u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x12e58c: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x12e58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x12e590: 0x27879060  addiu       $a3, $gp, -0x6FA0
    ctx->pc = 0x12e590u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938720));
    // 0x12e594: 0x27978f88  addiu       $s7, $gp, -0x7078
    ctx->pc = 0x12e594u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938504));
    // 0x12e598: 0xf57821  addu        $t7, $a3, $s5
    ctx->pc = 0x12e598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x12e59c: 0x2f5f021  addu        $fp, $s7, $s5
    ctx->pc = 0x12e59cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x12e5a0: 0x27878fb8  addiu       $a3, $gp, -0x7048
    ctx->pc = 0x12e5a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938552));
    // 0x12e5a4: 0x27979028  addiu       $s7, $gp, -0x6FD8
    ctx->pc = 0x12e5a4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938664));
    // 0x12e5a8: 0xf57021  addu        $t6, $a3, $s5
    ctx->pc = 0x12e5a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x12e5ac: 0x2f5b821  addu        $s7, $s7, $s5
    ctx->pc = 0x12e5acu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x12e5b0: 0x27879058  addiu       $a3, $gp, -0x6FA8
    ctx->pc = 0x12e5b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938712));
    // 0x12e5b4: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x12e5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x12e5b8: 0xf56821  addu        $t5, $a3, $s5
    ctx->pc = 0x12e5b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x12e5bc: 0x27978f80  addiu       $s7, $gp, -0x7080
    ctx->pc = 0x12e5bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938496));
    // 0x12e5c0: 0x27878fb0  addiu       $a3, $gp, -0x7050
    ctx->pc = 0x12e5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938544));
    // 0x12e5c4: 0x2f5b821  addu        $s7, $s7, $s5
    ctx->pc = 0x12e5c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x12e5c8: 0x27848fa8  addiu       $a0, $gp, -0x7058
    ctx->pc = 0x12e5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938536));
    // 0x12e5cc: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x12e5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x12e5d0: 0x955021  addu        $t2, $a0, $s5
    ctx->pc = 0x12e5d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x12e5d4: 0xa4740000  sh          $s4, 0x0($v1)
    ctx->pc = 0x12e5d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x12e5d8: 0x27849048  addiu       $a0, $gp, -0x6FB8
    ctx->pc = 0x12e5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938696));
    // 0x12e5dc: 0x94540000  lhu         $s4, 0x0($v0)
    ctx->pc = 0x12e5dcu;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e5e0: 0x954821  addu        $t1, $a0, $s5
    ctx->pc = 0x12e5e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x12e5e4: 0x27848fa0  addiu       $a0, $gp, -0x7060
    ctx->pc = 0x12e5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938528));
    // 0x12e5e8: 0x27839020  addiu       $v1, $gp, -0x6FE0
    ctx->pc = 0x12e5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938656));
    // 0x12e5ec: 0x954021  addu        $t0, $a0, $s5
    ctx->pc = 0x12e5ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x12e5f0: 0x27979010  addiu       $s7, $gp, -0x6FF0
    ctx->pc = 0x12e5f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938640));
    // 0x12e5f4: 0xf56021  addu        $t4, $a3, $s5
    ctx->pc = 0x12e5f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 21)));
    // 0x12e5f8: 0x27849040  addiu       $a0, $gp, -0x6FC0
    ctx->pc = 0x12e5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938688));
    // 0x12e5fc: 0x953821  addu        $a3, $a0, $s5
    ctx->pc = 0x12e5fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x12e600: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x12e600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x12e604: 0x27848f98  addiu       $a0, $gp, -0x7068
    ctx->pc = 0x12e604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938520));
    // 0x12e608: 0x2f5b821  addu        $s7, $s7, $s5
    ctx->pc = 0x12e608u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x12e60c: 0x7fb800e0  sq          $t8, 0xE0($sp)
    ctx->pc = 0x12e60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 24));
    // 0x12e610: 0x953021  addu        $a2, $a0, $s5
    ctx->pc = 0x12e610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x12e614: 0x27988f68  addiu       $t8, $gp, -0x7098
    ctx->pc = 0x12e614u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938472));
    // 0x12e618: 0x27849038  addiu       $a0, $gp, -0x6FC8
    ctx->pc = 0x12e618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938680));
    // 0x12e61c: 0x315c021  addu        $t8, $t8, $s5
    ctx->pc = 0x12e61cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 21)));
    // 0x12e620: 0x952821  addu        $a1, $a0, $s5
    ctx->pc = 0x12e620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x12e624: 0x7fb800d0  sq          $t8, 0xD0($sp)
    ctx->pc = 0x12e624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 24));
    // 0x12e628: 0x27848f90  addiu       $a0, $gp, -0x7070
    ctx->pc = 0x12e628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938512));
    // 0x12e62c: 0x27989008  addiu       $t8, $gp, -0x6FF8
    ctx->pc = 0x12e62cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938632));
    // 0x12e630: 0x27828f70  addiu       $v0, $gp, -0x7090
    ctx->pc = 0x12e630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938480));
    // 0x12e634: 0x315c021  addu        $t8, $t8, $s5
    ctx->pc = 0x12e634u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 21)));
    // 0x12e638: 0x952021  addu        $a0, $a0, $s5
    ctx->pc = 0x12e638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x12e63c: 0x7fb800c0  sq          $t8, 0xC0($sp)
    ctx->pc = 0x12e63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 24));
    // 0x12e640: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e644: 0x27988fe0  addiu       $t8, $gp, -0x7020
    ctx->pc = 0x12e644u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938592));
    // 0x12e648: 0x315c021  addu        $t8, $t8, $s5
    ctx->pc = 0x12e648u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 21)));
    // 0x12e64c: 0x7fb800b0  sq          $t8, 0xB0($sp)
    ctx->pc = 0x12e64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 24));
    // 0x12e650: 0xa6740000  sh          $s4, 0x0($s3)
    ctx->pc = 0x12e650u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x12e654: 0x96520000  lhu         $s2, 0x0($s2)
    ctx->pc = 0x12e654u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12e658: 0xa6320000  sh          $s2, 0x0($s1)
    ctx->pc = 0x12e658u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x12e65c: 0x86100000  lh          $s0, 0x0($s0)
    ctx->pc = 0x12e65cu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12e660: 0xa5f00000  sh          $s0, 0x0($t7)
    ctx->pc = 0x12e660u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x12e664: 0x85ce0000  lh          $t6, 0x0($t6)
    ctx->pc = 0x12e664u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x12e668: 0xa5ae0000  sh          $t6, 0x0($t5)
    ctx->pc = 0x12e668u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x12e66c: 0x858c0000  lh          $t4, 0x0($t4)
    ctx->pc = 0x12e66cu;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x12e670: 0xa56c0000  sh          $t4, 0x0($t3)
    ctx->pc = 0x12e670u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 12));
    // 0x12e674: 0x854a0000  lh          $t2, 0x0($t2)
    ctx->pc = 0x12e674u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x12e678: 0xa52a0000  sh          $t2, 0x0($t1)
    ctx->pc = 0x12e678u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x12e67c: 0x85080000  lh          $t0, 0x0($t0)
    ctx->pc = 0x12e67cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x12e680: 0xa4e80000  sh          $t0, 0x0($a3)
    ctx->pc = 0x12e680u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x12e684: 0x84c60000  lh          $a2, 0x0($a2)
    ctx->pc = 0x12e684u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x12e688: 0xa4a60000  sh          $a2, 0x0($a1)
    ctx->pc = 0x12e688u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x12e68c: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x12e68cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12e690: 0x7ba400a0  lq          $a0, 0xA0($sp)
    ctx->pc = 0x12e690u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x12e694: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x12e694u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x12e698: 0x87c50000  lh          $a1, 0x0($fp)
    ctx->pc = 0x12e698u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x12e69c: 0x7ba40100  lq          $a0, 0x100($sp)
    ctx->pc = 0x12e69cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x12e6a0: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x12e6a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x12e6a4: 0x7ba400f0  lq          $a0, 0xF0($sp)
    ctx->pc = 0x12e6a4u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x12e6a8: 0x84840000  lh          $a0, 0x0($a0)
    ctx->pc = 0x12e6a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12e6ac: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x12e6acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x12e6b0: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x12e6b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e6b4: 0xa6e20000  sh          $v0, 0x0($s7)
    ctx->pc = 0x12e6b4u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x12e6b8: 0x87230000  lh          $v1, 0x0($t9)
    ctx->pc = 0x12e6b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x12e6bc: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x12e6bcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x12e6c0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x12e6c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12e6c4: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x12e6c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x12e6c8: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x12e6c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e6cc: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x12e6ccu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x12e6d0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x12e6d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12e6d4: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x12e6d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x12e6d8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x12e6d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e6dc: 0x284100b1  slti        $at, $v0, 0xB1
    ctx->pc = 0x12e6dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)177) ? 1 : 0);
    // 0x12e6e0: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12E6E0u;
    {
        const bool branch_taken_0x12e6e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E6E0u;
        // 0x12e6e4: 0x2443ff50  addiu       $v1, $v0, -0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e6e0) {
            ctx->pc = 0x12E6F8u;
            goto label_12e6f8;
        }
    }
    ctx->pc = 0x12E6E8u;
    // 0x12e6e8: 0x27829080  addiu       $v0, $gp, -0x6F80
    ctx->pc = 0x12e6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938752));
    // 0x12e6ec: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e6f0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x12E6F0u;
    {
        const bool branch_taken_0x12e6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E6F0u;
        // 0x12e6f4: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e6f0) {
            ctx->pc = 0x12E724u;
            goto label_12e724;
        }
    }
    ctx->pc = 0x12E6F8u;
label_12e6f8:
    // 0x12e6f8: 0x28410050  slti        $at, $v0, 0x50
    ctx->pc = 0x12e6f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x12e6fc: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12E6FCu;
    {
        const bool branch_taken_0x12e6fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E6FCu;
        // 0x12e700: 0x2443ffb0  addiu       $v1, $v0, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e6fc) {
            ctx->pc = 0x12E714u;
            goto label_12e714;
        }
    }
    ctx->pc = 0x12E704u;
    // 0x12e704: 0x27829080  addiu       $v0, $gp, -0x6F80
    ctx->pc = 0x12e704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938752));
    // 0x12e708: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e70c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12E70Cu;
    {
        const bool branch_taken_0x12e70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E70Cu;
        // 0x12e710: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e70c) {
            ctx->pc = 0x12E724u;
            goto label_12e724;
        }
    }
    ctx->pc = 0x12E714u;
label_12e714:
    // 0x12e714: 0x0  nop
    ctx->pc = 0x12e714u;
    // NOP
    // 0x12e718: 0x27829080  addiu       $v0, $gp, -0x6F80
    ctx->pc = 0x12e718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938752));
    // 0x12e71c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e720: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x12e720u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
label_12e724:
    // 0x12e724: 0x0  nop
    ctx->pc = 0x12e724u;
    // NOP
    // 0x12e728: 0x27828fd8  addiu       $v0, $gp, -0x7028
    ctx->pc = 0x12e728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938584));
    // 0x12e72c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e730: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x12e730u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e734: 0x284100b1  slti        $at, $v0, 0xB1
    ctx->pc = 0x12e734u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)177) ? 1 : 0);
    // 0x12e738: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12E738u;
    {
        const bool branch_taken_0x12e738 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E738u;
        // 0x12e73c: 0x2443ff50  addiu       $v1, $v0, -0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e738) {
            ctx->pc = 0x12E750u;
            goto label_12e750;
        }
    }
    ctx->pc = 0x12E740u;
    // 0x12e740: 0x27829078  addiu       $v0, $gp, -0x6F88
    ctx->pc = 0x12e740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938744));
    // 0x12e744: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e748: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x12E748u;
    {
        const bool branch_taken_0x12e748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E748u;
        // 0x12e74c: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e748) {
            ctx->pc = 0x12E77Cu;
            goto label_12e77c;
        }
    }
    ctx->pc = 0x12E750u;
label_12e750:
    // 0x12e750: 0x28410050  slti        $at, $v0, 0x50
    ctx->pc = 0x12e750u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x12e754: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12E754u;
    {
        const bool branch_taken_0x12e754 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E754u;
        // 0x12e758: 0x2443ffb0  addiu       $v1, $v0, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e754) {
            ctx->pc = 0x12E76Cu;
            goto label_12e76c;
        }
    }
    ctx->pc = 0x12E75Cu;
    // 0x12e75c: 0x27829078  addiu       $v0, $gp, -0x6F88
    ctx->pc = 0x12e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938744));
    // 0x12e760: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e764: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12E764u;
    {
        const bool branch_taken_0x12e764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E764u;
        // 0x12e768: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e764) {
            ctx->pc = 0x12E77Cu;
            goto label_12e77c;
        }
    }
    ctx->pc = 0x12E76Cu;
label_12e76c:
    // 0x12e76c: 0x0  nop
    ctx->pc = 0x12e76cu;
    // NOP
    // 0x12e770: 0x27829078  addiu       $v0, $gp, -0x6F88
    ctx->pc = 0x12e770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938744));
    // 0x12e774: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e778: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x12e778u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
label_12e77c:
    // 0x12e77c: 0x0  nop
    ctx->pc = 0x12e77cu;
    // NOP
    // 0x12e780: 0x27828fd0  addiu       $v0, $gp, -0x7030
    ctx->pc = 0x12e780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938576));
    // 0x12e784: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e788: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x12e788u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e78c: 0x284100b1  slti        $at, $v0, 0xB1
    ctx->pc = 0x12e78cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)177) ? 1 : 0);
    // 0x12e790: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12E790u;
    {
        const bool branch_taken_0x12e790 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E790u;
        // 0x12e794: 0x2443ff50  addiu       $v1, $v0, -0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e790) {
            ctx->pc = 0x12E7A8u;
            goto label_12e7a8;
        }
    }
    ctx->pc = 0x12E798u;
    // 0x12e798: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x12e798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x12e79c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e7a0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x12E7A0u;
    {
        const bool branch_taken_0x12e7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E7A0u;
        // 0x12e7a4: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e7a0) {
            ctx->pc = 0x12E7D4u;
            goto label_12e7d4;
        }
    }
    ctx->pc = 0x12E7A8u;
label_12e7a8:
    // 0x12e7a8: 0x28410050  slti        $at, $v0, 0x50
    ctx->pc = 0x12e7a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x12e7ac: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12E7ACu;
    {
        const bool branch_taken_0x12e7ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E7ACu;
        // 0x12e7b0: 0x2443ffb0  addiu       $v1, $v0, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e7ac) {
            ctx->pc = 0x12E7C4u;
            goto label_12e7c4;
        }
    }
    ctx->pc = 0x12E7B4u;
    // 0x12e7b4: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x12e7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x12e7b8: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e7bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12E7BCu;
    {
        const bool branch_taken_0x12e7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E7BCu;
        // 0x12e7c0: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e7bc) {
            ctx->pc = 0x12E7D4u;
            goto label_12e7d4;
        }
    }
    ctx->pc = 0x12E7C4u;
label_12e7c4:
    // 0x12e7c4: 0x0  nop
    ctx->pc = 0x12e7c4u;
    // NOP
    // 0x12e7c8: 0x27829070  addiu       $v0, $gp, -0x6F90
    ctx->pc = 0x12e7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938736));
    // 0x12e7cc: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e7d0: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x12e7d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
label_12e7d4:
    // 0x12e7d4: 0x0  nop
    ctx->pc = 0x12e7d4u;
    // NOP
    // 0x12e7d8: 0x27828fc8  addiu       $v0, $gp, -0x7038
    ctx->pc = 0x12e7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938568));
    // 0x12e7dc: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e7e0: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x12e7e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12e7e4: 0x284100b1  slti        $at, $v0, 0xB1
    ctx->pc = 0x12e7e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)177) ? 1 : 0);
    // 0x12e7e8: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12E7E8u;
    {
        const bool branch_taken_0x12e7e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E7E8u;
        // 0x12e7ec: 0x2443ff50  addiu       $v1, $v0, -0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e7e8) {
            ctx->pc = 0x12E800u;
            goto label_12e800;
        }
    }
    ctx->pc = 0x12E7F0u;
    // 0x12e7f0: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x12e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x12e7f4: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e7f8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x12E7F8u;
    {
        const bool branch_taken_0x12e7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E7F8u;
        // 0x12e7fc: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e7f8) {
            ctx->pc = 0x12E82Cu;
            goto label_12e82c;
        }
    }
    ctx->pc = 0x12E800u;
label_12e800:
    // 0x12e800: 0x28410050  slti        $at, $v0, 0x50
    ctx->pc = 0x12e800u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x12e804: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12E804u;
    {
        const bool branch_taken_0x12e804 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E804u;
        // 0x12e808: 0x2443ffb0  addiu       $v1, $v0, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e804) {
            ctx->pc = 0x12E81Cu;
            goto label_12e81c;
        }
    }
    ctx->pc = 0x12E80Cu;
    // 0x12e80c: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x12e80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x12e810: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e814: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12E814u;
    {
        const bool branch_taken_0x12e814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E814u;
        // 0x12e818: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e814) {
            ctx->pc = 0x12E82Cu;
            goto label_12e82c;
        }
    }
    ctx->pc = 0x12E81Cu;
label_12e81c:
    // 0x12e81c: 0x0  nop
    ctx->pc = 0x12e81cu;
    // NOP
    // 0x12e820: 0x27829068  addiu       $v0, $gp, -0x6F98
    ctx->pc = 0x12e820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938728));
    // 0x12e824: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x12e824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x12e828: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x12e828u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
label_12e82c:
    // 0x12e82c: 0x0  nop
    ctx->pc = 0x12e82cu;
    // NOP
    // 0x12e830: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x12e830u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x12e834: 0x2ac20004  slti        $v0, $s6, 0x4
    ctx->pc = 0x12e834u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12e838: 0x1440ff37  bnez        $v0, . + 4 + (-0xC9 << 2)
    ctx->pc = 0x12E838u;
    {
        const bool branch_taken_0x12e838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E838u;
        // 0x12e83c: 0x26b50002  addiu       $s5, $s5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e838) {
            ctx->pc = 0x12E518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e518;
        }
    }
    ctx->pc = 0x12E840u;
    // 0x12e840: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12e840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e844: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x12E844u;
    SET_GPR_U32(ctx, 31, 0x12E84Cu);
    ctx->pc = 0x12E848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E844u;
    // 0x12e848: 0xaf828f20  sw          $v0, -0x70E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938400), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x12E844u, 0x12E84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E84Cu;
label_12e84c:
    // 0x12e84c: 0x8fa5011c  lw          $a1, 0x11C($sp)
    ctx->pc = 0x12e84cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x12e850: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x12E850u;
    SET_GPR_U32(ctx, 31, 0x12E858u);
    ctx->pc = 0x12E854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E850u;
    // 0x12e854: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x12E850u, 0x12E858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E858u;
label_12e858:
    // 0x12e858: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x12e858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x12e85c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x12e85cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12e860: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x12e860u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12e864: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x12e864u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12e868: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x12e868u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12e86c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12e86cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12e870: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12e870u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12e874: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12e874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12e878: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12e878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e87c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12e87cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e880: 0x3e00008  jr          $ra
    ctx->pc = 0x12E880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E880u;
        // 0x12e884: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E888u;
    // 0x12e888: 0x0  nop
    ctx->pc = 0x12e888u;
    // NOP
    // 0x12e88c: 0x0  nop
    ctx->pc = 0x12e88cu;
    // NOP
    ctx->pc = 0x12e890u;
}
