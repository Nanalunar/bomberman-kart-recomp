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

// Function: sub_00156770
// Address: 0x156770 - 0x156a60
void sub_00156770_0x156770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156770_0x156770");
#endif

    switch (ctx->pc) {
        case 0x1567a0u: goto label_1567a0;
        case 0x1567a8u: goto label_1567a8;
        case 0x1567b4u: goto label_1567b4;
        case 0x1567ccu: goto label_1567cc;
        case 0x1567e4u: goto label_1567e4;
        case 0x1567ecu: goto label_1567ec;
        case 0x156808u: goto label_156808;
        case 0x156960u: goto label_156960;
        case 0x15696cu: goto label_15696c;
        case 0x156974u: goto label_156974;
        case 0x156990u: goto label_156990;
        case 0x156a38u: goto label_156a38;
        default: break;
    }

    ctx->pc = 0x156770u;

    // 0x156770: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x156770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x156774: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x156774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x156778: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x156778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x15677c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x15677cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x156780: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x156780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x156784: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x156784u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156788: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x156788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x15678c: 0x26a42cfc  addiu       $a0, $s5, 0x2CFC
    ctx->pc = 0x15678cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 11516));
    // 0x156790: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x156790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x156794: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x156794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x156798: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x156798u;
    SET_GPR_U32(ctx, 31, 0x1567A0u);
    ctx->pc = 0x15679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156798u;
    // 0x15679c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x156798u, 0x1567A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1567A0u;
label_1567a0:
    // 0x1567a0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1567A0u;
    SET_GPR_U32(ctx, 31, 0x1567A8u);
    ctx->pc = 0x1567A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1567A0u;
    // 0x1567a4: 0x26a42cfc  addiu       $a0, $s5, 0x2CFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 11516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1567A0u, 0x1567A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1567A8u;
label_1567a8:
    // 0x1567a8: 0x84520002  lh          $s2, 0x2($v0)
    ctx->pc = 0x1567a8u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1567ac: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1567ACu;
    SET_GPR_U32(ctx, 31, 0x1567B4u);
    ctx->pc = 0x1567B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1567ACu;
    // 0x1567b0: 0x26a42cfc  addiu       $a0, $s5, 0x2CFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 11516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1567ACu, 0x1567B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1567B4u;
label_1567b4:
    // 0x1567b4: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x1567b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1567b8: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x1567b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1567bc: 0x2414fffc  addiu       $s4, $zero, -0x4
    ctx->pc = 0x1567bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1567c0: 0x8ea233f4  lw          $v0, 0x33F4($s5)
    ctx->pc = 0x1567c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 13300)));
    // 0x1567c4: 0x2473fd00  addiu       $s3, $v1, -0x300
    ctx->pc = 0x1567c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966528));
    // 0x1567c8: 0x2450fffe  addiu       $s0, $v0, -0x2
    ctx->pc = 0x1567c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_1567cc:
    // 0x1567cc: 0x6000090  bltz        $s0, . + 4 + (0x90 << 2)
    ctx->pc = 0x1567CCu;
    {
        const bool branch_taken_0x1567cc = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1567D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1567CCu;
        // 0x1567d0: 0x2a01000c  slti        $at, $s0, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1567cc) {
            ctx->pc = 0x156A10u;
            goto label_156a10;
        }
    }
    ctx->pc = 0x1567D4u;
    // 0x1567d4: 0x10200094  beqz        $at, . + 4 + (0x94 << 2)
    ctx->pc = 0x1567D4u;
    {
        const bool branch_taken_0x1567d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1567D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1567D4u;
        // 0x1567d8: 0x26a42cfc  addiu       $a0, $s5, 0x2CFC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 11516));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1567d4) {
            ctx->pc = 0x156A28u;
            goto label_156a28;
        }
    }
    ctx->pc = 0x1567DCu;
    // 0x1567dc: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1567DCu;
    SET_GPR_U32(ctx, 31, 0x1567E4u);
    ctx->pc = 0x1567E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1567DCu;
    // 0x1567e0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1567DCu, 0x1567E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1567E4u;
label_1567e4:
    // 0x1567e4: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1567E4u;
    SET_GPR_U32(ctx, 31, 0x1567ECu);
    ctx->pc = 0x1567E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1567E4u;
    // 0x1567e8: 0x26a42cfc  addiu       $a0, $s5, 0x2CFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 11516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1567E4u, 0x1567ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1567ECu;
label_1567ec:
    // 0x1567ec: 0x8ea4001c  lw          $a0, 0x1C($s5)
    ctx->pc = 0x1567ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1567f0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1567f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1567f4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1567f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1567f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1567f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1567fc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1567fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156800: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x156800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x156804: 0x246624e4  addiu       $a2, $v1, 0x24E4
    ctx->pc = 0x156804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 9444));
label_156808:
    // 0x156808: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x156808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15680c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x15680cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x156810: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x156810u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x156814: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x156814u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x156818: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x156818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x15681c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x15681cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x156820: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x156820u;
    {
        const bool branch_taken_0x156820 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x156824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156820u;
        // 0x156824: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156820) {
            ctx->pc = 0x156808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156808;
        }
    }
    ctx->pc = 0x156828u;
    // 0x156828: 0x2b41021  addu        $v0, $s5, $s4
    ctx->pc = 0x156828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x15682c: 0x8ea3001c  lw          $v1, 0x1C($s5)
    ctx->pc = 0x15682cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x156830: 0x844433fc  lh          $a0, 0x33FC($v0)
    ctx->pc = 0x156830u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 13308)));
    // 0x156834: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x156834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x156838: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x156838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15683c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x15683cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156840: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x156840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x156844: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x156844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x156848: 0xa44324e6  sh          $v1, 0x24E6($v0)
    ctx->pc = 0x156848u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 9446), (uint16_t)GPR_U32(ctx, 3));
    // 0x15684c: 0x86a233ec  lh          $v0, 0x33EC($s5)
    ctx->pc = 0x15684cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 13292)));
    // 0x156850: 0x8ea3001c  lw          $v1, 0x1C($s5)
    ctx->pc = 0x156850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x156854: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x156854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x156858: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x156858u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15685c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15685cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x156860: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156864: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x156864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x156868: 0xa44424e8  sh          $a0, 0x24E8($v0)
    ctx->pc = 0x156868u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 9448), (uint16_t)GPR_U32(ctx, 4));
    // 0x15686c: 0x8ea233e4  lw          $v0, 0x33E4($s5)
    ctx->pc = 0x15686cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 13284)));
    // 0x156870: 0x1450001c  bne         $v0, $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x156870u;
    {
        const bool branch_taken_0x156870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x156870) {
            ctx->pc = 0x1568E4u;
            goto label_1568e4;
        }
    }
    ctx->pc = 0x156878u;
    // 0x156878: 0x8ea23458  lw          $v0, 0x3458($s5)
    ctx->pc = 0x156878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 13400)));
    // 0x15687c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x15687cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x156880: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x156880u;
    {
        const bool branch_taken_0x156880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x156880) {
            ctx->pc = 0x1568E4u;
            goto label_1568e4;
        }
    }
    ctx->pc = 0x156888u;
    // 0x156888: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x156888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x15688c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x15688cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x156890: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x156890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x156894: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x156898: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x156898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x15689c: 0xa04427e4  sb          $a0, 0x27E4($v0)
    ctx->pc = 0x15689cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10212), (uint8_t)GPR_U32(ctx, 4));
    // 0x1568a0: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1568a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1568a4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1568a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1568a8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1568a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1568ac: 0xa04427e5  sb          $a0, 0x27E5($v0)
    ctx->pc = 0x1568acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10213), (uint8_t)GPR_U32(ctx, 4));
    // 0x1568b0: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1568b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1568b4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1568b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1568b8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1568b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1568bc: 0xa04427e6  sb          $a0, 0x27E6($v0)
    ctx->pc = 0x1568bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10214), (uint8_t)GPR_U32(ctx, 4));
    // 0x1568c0: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1568c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1568c4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1568c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1568c8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1568c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1568cc: 0xa04427e7  sb          $a0, 0x27E7($v0)
    ctx->pc = 0x1568ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10215), (uint8_t)GPR_U32(ctx, 4));
    // 0x1568d0: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1568d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1568d4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1568d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1568d8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1568d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1568dc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1568DCu;
    {
        const bool branch_taken_0x1568dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1568E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1568DCu;
        // 0x1568e0: 0xac4327e8  sw          $v1, 0x27E8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 10216), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1568dc) {
            ctx->pc = 0x156944u;
            goto label_156944;
        }
    }
    ctx->pc = 0x1568E4u;
label_1568e4:
    // 0x1568e4: 0x0  nop
    ctx->pc = 0x1568e4u;
    // NOP
    // 0x1568e8: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1568e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1568ec: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1568ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1568f0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1568f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1568f4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1568f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1568f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1568f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1568fc: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1568fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x156900: 0xa04527e4  sb          $a1, 0x27E4($v0)
    ctx->pc = 0x156900u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10212), (uint8_t)GPR_U32(ctx, 5));
    // 0x156904: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x156904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x156908: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15690c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x15690cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x156910: 0xa04527e5  sb          $a1, 0x27E5($v0)
    ctx->pc = 0x156910u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10213), (uint8_t)GPR_U32(ctx, 5));
    // 0x156914: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x156914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x156918: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156918u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15691c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x15691cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x156920: 0xa04527e6  sb          $a1, 0x27E6($v0)
    ctx->pc = 0x156920u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10214), (uint8_t)GPR_U32(ctx, 5));
    // 0x156924: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x156924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x156928: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15692c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x15692cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x156930: 0xa04427e7  sb          $a0, 0x27E7($v0)
    ctx->pc = 0x156930u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10215), (uint8_t)GPR_U32(ctx, 4));
    // 0x156934: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x156934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x156938: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x156938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15693c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x15693cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x156940: 0xac4327e8  sw          $v1, 0x27E8($v0)
    ctx->pc = 0x156940u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 10216), GPR_U32(ctx, 3));
label_156944:
    // 0x156944: 0x0  nop
    ctx->pc = 0x156944u;
    // NOP
    // 0x156948: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x156948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x15694c: 0x26a42cfc  addiu       $a0, $s5, 0x2CFC
    ctx->pc = 0x15694cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 11516));
    // 0x156950: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x156950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156954: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x156954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x156958: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x156958u;
    SET_GPR_U32(ctx, 31, 0x156960u);
    ctx->pc = 0x15695Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156958u;
    // 0x15695c: 0xaea2001c  sw          $v0, 0x1C($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x156958u, 0x156960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156960u;
label_156960:
    // 0x156960: 0x26a42cfc  addiu       $a0, $s5, 0x2CFC
    ctx->pc = 0x156960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 11516));
    // 0x156964: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x156964u;
    SET_GPR_U32(ctx, 31, 0x15696Cu);
    ctx->pc = 0x156968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156964u;
    // 0x156968: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x156964u, 0x15696Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15696Cu;
label_15696c:
    // 0x15696c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x15696Cu;
    SET_GPR_U32(ctx, 31, 0x156974u);
    ctx->pc = 0x156970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15696Cu;
    // 0x156970: 0x26a42cfc  addiu       $a0, $s5, 0x2CFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 11516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x15696Cu, 0x156974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156974u;
label_156974:
    // 0x156974: 0x8ea4001c  lw          $a0, 0x1C($s5)
    ctx->pc = 0x156974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x156978: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x156978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x15697c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15697cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x156980: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x156980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x156984: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x156984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x156988: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x156988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x15698c: 0x246624e4  addiu       $a2, $v1, 0x24E4
    ctx->pc = 0x15698cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 9444));
label_156990:
    // 0x156990: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x156990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x156994: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x156994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x156998: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x156998u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15699c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x15699cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1569a0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1569a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1569a4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1569a4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1569a8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1569A8u;
    {
        const bool branch_taken_0x1569a8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1569ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1569A8u;
        // 0x1569ac: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1569a8) {
            ctx->pc = 0x156990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156990;
        }
    }
    ctx->pc = 0x1569B0u;
    // 0x1569b0: 0x8ea3001c  lw          $v1, 0x1C($s5)
    ctx->pc = 0x1569b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1569b4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1569b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1569b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1569b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1569bc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1569bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1569c0: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x1569c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1569c4: 0x846224ce  lh          $v0, 0x24CE($v1)
    ctx->pc = 0x1569c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 9422)));
    // 0x1569c8: 0xa46224e6  sh          $v0, 0x24E6($v1)
    ctx->pc = 0x1569c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 9446), (uint16_t)GPR_U32(ctx, 2));
    // 0x1569cc: 0x8ea3001c  lw          $v1, 0x1C($s5)
    ctx->pc = 0x1569ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1569d0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1569d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1569d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1569d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1569d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1569d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1569dc: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x1569dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1569e0: 0x846224d0  lh          $v0, 0x24D0($v1)
    ctx->pc = 0x1569e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 9424)));
    // 0x1569e4: 0xa46224e8  sh          $v0, 0x24E8($v1)
    ctx->pc = 0x1569e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 9448), (uint16_t)GPR_U32(ctx, 2));
    // 0x1569e8: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1569e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1569ec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1569ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1569f0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1569f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1569f4: 0xc44127dc  lwc1        $f1, 0x27DC($v0)
    ctx->pc = 0x1569f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 10204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1569f8: 0xc44027e0  lwc1        $f0, 0x27E0($v0)
    ctx->pc = 0x1569f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 10208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1569fc: 0xe44127e4  swc1        $f1, 0x27E4($v0)
    ctx->pc = 0x1569fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 10212), bits); }
    // 0x156a00: 0xe44027e8  swc1        $f0, 0x27E8($v0)
    ctx->pc = 0x156a00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 10216), bits); }
    // 0x156a04: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x156a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x156a08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x156a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x156a0c: 0xaea2001c  sw          $v0, 0x1C($s5)
    ctx->pc = 0x156a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 2));
label_156a10:
    // 0x156a10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x156a10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x156a14: 0x2a220007  slti        $v0, $s1, 0x7
    ctx->pc = 0x156a14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x156a18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x156a18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x156a1c: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x156a1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x156a20: 0x1440ff6a  bnez        $v0, . + 4 + (-0x96 << 2)
    ctx->pc = 0x156A20u;
    {
        const bool branch_taken_0x156a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x156A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156A20u;
        // 0x156a24: 0x26730300  addiu       $s3, $s3, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156a20) {
            ctx->pc = 0x1567CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1567cc;
        }
    }
    ctx->pc = 0x156A28u;
label_156a28:
    // 0x156a28: 0x26a433ec  addiu       $a0, $s5, 0x33EC
    ctx->pc = 0x156a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 13292));
    // 0x156a2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x156a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156a30: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x156A30u;
    SET_GPR_U32(ctx, 31, 0x156A38u);
    ctx->pc = 0x156A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156A30u;
    // 0x156a34: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x156A30u, 0x156A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156A38u;
label_156a38:
    // 0x156a38: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x156a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x156a3c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x156a3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x156a40: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x156a40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x156a44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x156a44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x156a48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x156a48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x156a4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x156a4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x156a50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x156a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156a54: 0x3e00008  jr          $ra
    ctx->pc = 0x156A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156A54u;
        // 0x156a58: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156A5Cu;
    // 0x156a5c: 0x0  nop
    ctx->pc = 0x156a5cu;
    // NOP
    ctx->pc = 0x156a60u;
}
