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

// Function: sub_0011E7C0
// Address: 0x11e7c0 - 0x11e920
void sub_0011E7C0_0x11e7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011E7C0_0x11e7c0");
#endif

    switch (ctx->pc) {
        case 0x11e7f4u: goto label_11e7f4;
        case 0x11e820u: goto label_11e820;
        case 0x11e83cu: goto label_11e83c;
        case 0x11e84cu: goto label_11e84c;
        case 0x11e854u: goto label_11e854;
        case 0x11e870u: goto label_11e870;
        case 0x11e88cu: goto label_11e88c;
        case 0x11e8dcu: goto label_11e8dc;
        default: break;
    }

    ctx->pc = 0x11e7c0u;

    // 0x11e7c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x11e7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x11e7c4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x11e7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x11e7c8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x11e7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x11e7cc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11e7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11e7d0: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x11e7d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e7d4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11e7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11e7d8: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x11e7d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e7dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11e7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11e7e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11e7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11e7e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11e7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11e7e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11e7e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e7ec: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x11E7ECu;
    SET_GPR_U32(ctx, 31, 0x11E7F4u);
    ctx->pc = 0x11E7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E7ECu;
    // 0x11e7f0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x11E7ECu, 0x11E7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E7F4u;
label_11e7f4:
    // 0x11e7f4: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x11e7f4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x11e7f8: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x11e7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x11e7fc: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x11e7fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x11e800: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11e800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e804: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x11e804u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11e808: 0x24940010  addiu       $s4, $a0, 0x10
    ctx->pc = 0x11e808u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x11e80c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x11e80cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x11e810: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11e810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e814: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x11e814u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x11e818: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x11e818u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x11e81c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11e81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11e820:
    // 0x11e820: 0x2021004  sllv        $v0, $v0, $s0
    ctx->pc = 0x11e820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x11e824: 0x2a21024  and         $v0, $s5, $v0
    ctx->pc = 0x11e824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & GPR_U64(ctx, 2));
    // 0x11e828: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x11E828u;
    {
        const bool branch_taken_0x11e828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E828u;
        // 0x11e82c: 0x2d09821  addu        $s3, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e828) {
            ctx->pc = 0x11E8DCu;
            goto label_11e8dc;
        }
    }
    ctx->pc = 0x11E830u;
    // 0x11e830: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x11e830u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e834: 0xc046764  jal         func_119D90
    ctx->pc = 0x11E834u;
    SET_GPR_U32(ctx, 31, 0x11E83Cu);
    ctx->pc = 0x11E838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E834u;
    // 0x11e838: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D90u, 0x11E834u, 0x11E83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E83Cu;
label_11e83c:
    // 0x11e83c: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x11e83cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11e840: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x11e840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e844: 0xc04525a  jal         func_114968
    ctx->pc = 0x11E844u;
    SET_GPR_U32(ctx, 31, 0x11E84Cu);
    ctx->pc = 0x11E848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E844u;
    // 0x11e848: 0x5283f  dsra32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114968u, 0x11E844u, 0x11E84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E84Cu;
label_11e84c:
    // 0x11e84c: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x11E84Cu;
    SET_GPR_U32(ctx, 31, 0x11E854u);
    ctx->pc = 0x11E850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E84Cu;
    // 0x11e850: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11E84Cu, 0x11E854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E854u;
label_11e854:
    // 0x11e854: 0x2404005e  addiu       $a0, $zero, 0x5E
    ctx->pc = 0x11e854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x11e858: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x11e858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x11e85c: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x11e85cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x11e860: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x11e860u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11e864: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x11e864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x11e868: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11E868u;
    {
        const bool branch_taken_0x11e868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E868u;
        // 0x11e86c: 0xa0430003  sb          $v1, 0x3($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e868) {
            ctx->pc = 0x11E878u;
            goto label_11e878;
        }
    }
    ctx->pc = 0x11E870u;
label_11e870:
    // 0x11e870: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x11e870u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x11e874: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x11e874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_11e878:
    // 0x11e878: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x11e878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x11e87c: 0x1440fffc  bnez        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x11E87Cu;
    {
        const bool branch_taken_0x11e87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e87c) {
            ctx->pc = 0x11E870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e870;
        }
    }
    ctx->pc = 0x11E884u;
    // 0x11e884: 0xc0476a8  jal         func_11DAA0
    ctx->pc = 0x11E884u;
    SET_GPR_U32(ctx, 31, 0x11E88Cu);
    ctx->pc = 0x11DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DAA0u, 0x11E884u, 0x11E88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E88Cu;
label_11e88c:
    // 0x11e88c: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x11e88cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x11e890: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x11e890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x11e894: 0xa2420003  sb          $v0, 0x3($s2)
    ctx->pc = 0x11e894u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x11e898: 0x26470010  addiu       $a3, $s2, 0x10
    ctx->pc = 0x11e898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x11e89c: 0xa2400002  sb          $zero, 0x2($s2)
    ctx->pc = 0x11e89cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11e8a0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x11e8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11e8a4: 0xae510004  sw          $s1, 0x4($s2)
    ctx->pc = 0x11e8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
    // 0x11e8a8: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x11e8a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x11e8ac: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x11e8acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x11e8b0: 0x24f40010  addiu       $s4, $a3, 0x10
    ctx->pc = 0x11e8b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x11e8b4: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x11e8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x11e8b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11e8b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e8bc: 0xa6400010  sh          $zero, 0x10($s2)
    ctx->pc = 0x11e8bcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x11e8c0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x11e8c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e8c4: 0xa2420013  sb          $v0, 0x13($s2)
    ctx->pc = 0x11e8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x11e8c8: 0xa2400012  sb          $zero, 0x12($s2)
    ctx->pc = 0x11e8c8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x11e8cc: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x11e8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
    // 0x11e8d0: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x11e8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    // 0x11e8d4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x11E8D4u;
    SET_GPR_U32(ctx, 31, 0x11E8DCu);
    ctx->pc = 0x11E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E8D4u;
    // 0x11e8d8: 0xae40001c  sw          $zero, 0x1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x11E8D4u, 0x11E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E8DCu;
label_11e8dc:
    // 0x11e8dc: 0x0  nop
    ctx->pc = 0x11e8dcu;
    // NOP
    // 0x11e8e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11e8e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11e8e4: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x11e8e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x11e8e8: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x11E8E8u;
    {
        const bool branch_taken_0x11e8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11E8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E8E8u;
        // 0x11e8ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e8e8) {
            ctx->pc = 0x11E820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11e820;
        }
    }
    ctx->pc = 0x11E8F0u;
    // 0x11e8f0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x11e8f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e8f4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x11e8f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11e8f8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x11e8f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11e8fc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11e8fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11e900: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11e900u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11e904: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11e904u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11e908: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11e908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11e90c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11e90cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11e910: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11e910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11e914: 0x3e00008  jr          $ra
    ctx->pc = 0x11E914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E914u;
        // 0x11e918: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11E91Cu;
    // 0x11e91c: 0x0  nop
    ctx->pc = 0x11e91cu;
    // NOP
    ctx->pc = 0x11e920u;
}
