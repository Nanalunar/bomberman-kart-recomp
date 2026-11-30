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

// Function: sub_001FB6A8
// Address: 0x1fb6a8 - 0x1fb800
void sub_001FB6A8_0x1fb6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB6A8_0x1fb6a8");
#endif

    switch (ctx->pc) {
        case 0x1fb700u: goto label_1fb700;
        case 0x1fb720u: goto label_1fb720;
        case 0x1fb758u: goto label_1fb758;
        case 0x1fb770u: goto label_1fb770;
        case 0x1fb7d0u: goto label_1fb7d0;
        default: break;
    }

    ctx->pc = 0x1fb6a8u;

    // 0x1fb6a8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1fb6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1fb6ac: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x1fb6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x1fb6b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fb6b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb6b4: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x1fb6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x1fb6b8: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x1fb6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x1fb6bc: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x1fb6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x1fb6c0: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x1fb6c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1fb6c4: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x1fb6c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1fb6c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB6C8u;
    {
        const bool branch_taken_0x1fb6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6C8u;
        // 0x1fb6cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb6c8) {
            ctx->pc = 0x1FB6E8u;
            goto label_1fb6e8;
        }
    }
    ctx->pc = 0x1FB6D0u;
    // 0x1fb6d0: 0x26030043  addiu       $v1, $s0, 0x43
    ctx->pc = 0x1fb6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 67));
    // 0x1fb6d4: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1fb6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1fb6d8: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x1fb6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x1fb6dc: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1FB6DCu;
    {
        const bool branch_taken_0x1fb6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6DCu;
        // 0x1fb6e0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb6dc) {
            ctx->pc = 0x1FB7E4u;
            goto label_1fb7e4;
        }
    }
    ctx->pc = 0x1FB6E4u;
    // 0x1fb6e4: 0x0  nop
    ctx->pc = 0x1fb6e4u;
    // NOP
label_1fb6e8:
    // 0x1fb6e8: 0x8605000e  lh          $a1, 0xE($s0)
    ctx->pc = 0x1fb6e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1fb6ec: 0x4a00008  bltz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB6ECu;
    {
        const bool branch_taken_0x1fb6ec = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1FB6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6ECu;
        // 0x1fb6f0: 0x34620800  ori         $v0, $v1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb6ec) {
            ctx->pc = 0x1FB710u;
            goto label_1fb710;
        }
    }
    ctx->pc = 0x1FB6F4u;
    // 0x1fb6f4: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1fb6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1fb6f8: 0xc07ec22  jal         func_1FB088
    ctx->pc = 0x1FB6F8u;
    SET_GPR_U32(ctx, 31, 0x1FB700u);
    ctx->pc = 0x1FB6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB6F8u;
    // 0x1fb6fc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB088u, 0x1FB6F8u, 0x1FB700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB700u;
label_1fb700:
    // 0x1fb700: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB700u;
    {
        const bool branch_taken_0x1fb700 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1FB704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB700u;
        // 0x1fb704: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb700) {
            ctx->pc = 0x1FB720u;
            goto label_1fb720;
        }
    }
    ctx->pc = 0x1FB708u;
    // 0x1fb708: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x1fb708u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1fb70c: 0x34620800  ori         $v0, $v1, 0x800
    ctx->pc = 0x1fb70cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
label_1fb710:
    // 0x1fb710: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1fb710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb714: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1fb714u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1fb718: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1FB718u;
    {
        const bool branch_taken_0x1fb718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB718u;
        // 0x1fb71c: 0x24110400  addiu       $s1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb718) {
            ctx->pc = 0x1FB764u;
            goto label_1fb764;
        }
    }
    ctx->pc = 0x1FB720u;
label_1fb720:
    // 0x1fb720: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x1fb720u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1fb724: 0x24110400  addiu       $s1, $zero, 0x400
    ctx->pc = 0x1fb724u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1fb728: 0x3042f000  andi        $v0, $v0, 0xF000
    ctx->pc = 0x1fb728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)61440);
    // 0x1fb72c: 0x38432000  xori        $v1, $v0, 0x2000
    ctx->pc = 0x1fb72cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8192);
    // 0x1fb730: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FB730u;
    {
        const bool branch_taken_0x1fb730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1FB734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB730u;
        // 0x1fb734: 0x2c720001  sltiu       $s2, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb730) {
            ctx->pc = 0x1FB758u;
            goto label_1fb758;
        }
    }
    ctx->pc = 0x1FB738u;
    // 0x1fb738: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x1fb738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x1fb73c: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x1fb73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1fb740: 0x2442dcc8  addiu       $v0, $v0, -0x2338
    ctx->pc = 0x1fb740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958280));
    // 0x1fb744: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB744u;
    {
        const bool branch_taken_0x1fb744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FB748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB744u;
        // 0x1fb748: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb744) {
            ctx->pc = 0x1FB75Cu;
            goto label_1fb75c;
        }
    }
    ctx->pc = 0x1FB74Cu;
    // 0x1fb74c: 0xae11004c  sw          $s1, 0x4C($s0)
    ctx->pc = 0x1fb74cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 17));
    // 0x1fb750: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB750u;
    {
        const bool branch_taken_0x1fb750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB750u;
        // 0x1fb754: 0x34420400  ori         $v0, $v0, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb750) {
            ctx->pc = 0x1FB760u;
            goto label_1fb760;
        }
    }
    ctx->pc = 0x1FB758u;
label_1fb758:
    // 0x1fb758: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x1fb758u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1fb75c:
    // 0x1fb75c: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x1fb75cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
label_1fb760:
    // 0x1fb760: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1fb760u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_1fb764:
    // 0x1fb764: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1fb764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1fb768: 0xc07eebe  jal         func_1FBAF8
    ctx->pc = 0x1FB768u;
    SET_GPR_U32(ctx, 31, 0x1FB770u);
    ctx->pc = 0x1FB76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB768u;
    // 0x1fb76c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FBAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBAF8u, 0x1FB768u, 0x1FB770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB770u;
label_1fb770:
    // 0x1fb770: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fb770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb774: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1FB774u;
    {
        const bool branch_taken_0x1fb774 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB774u;
        // 0x1fb778: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb774) {
            ctx->pc = 0x1FB7A0u;
            goto label_1fb7a0;
        }
    }
    ctx->pc = 0x1FB77Cu;
    // 0x1fb77c: 0x26040043  addiu       $a0, $s0, 0x43
    ctx->pc = 0x1fb77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 67));
    // 0x1fb780: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fb780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fb784: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x1fb784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x1fb788: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1fb788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1fb78c: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x1fb78cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x1fb790: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1fb790u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1fb794: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1FB794u;
    {
        const bool branch_taken_0x1fb794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB794u;
        // 0x1fb798: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb794) {
            ctx->pc = 0x1FB7E4u;
            goto label_1fb7e4;
        }
    }
    ctx->pc = 0x1FB79Cu;
    // 0x1fb79c: 0x0  nop
    ctx->pc = 0x1fb79cu;
    // NOP
label_1fb7a0:
    // 0x1fb7a0: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1fb7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x1fb7a4: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1fb7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1fb7a8: 0x2463ab50  addiu       $v1, $v1, -0x54B0
    ctx->pc = 0x1fb7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945616));
    // 0x1fb7ac: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1fb7acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1fb7b0: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x1fb7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    // 0x1fb7b4: 0xac83003c  sw          $v1, 0x3C($a0)
    ctx->pc = 0x1fb7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 3));
    // 0x1fb7b8: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1fb7b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1fb7bc: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x1fb7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x1fb7c0: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB7C0u;
    {
        const bool branch_taken_0x1fb7c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB7C0u;
        // 0x1fb7c4: 0xae050000  sw          $a1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb7c0) {
            ctx->pc = 0x1FB7E4u;
            goto label_1fb7e4;
        }
    }
    ctx->pc = 0x1FB7C8u;
    // 0x1fb7c8: 0xc040914  jal         func_102450
    ctx->pc = 0x1FB7C8u;
    SET_GPR_U32(ctx, 31, 0x1FB7D0u);
    ctx->pc = 0x1FB7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB7C8u;
    // 0x1fb7cc: 0x8604000e  lh          $a0, 0xE($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102450u, 0x1FB7C8u, 0x1FB7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB7D0u;
label_1fb7d0:
    // 0x1fb7d0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB7D0u;
    {
        const bool branch_taken_0x1fb7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb7d0) {
            ctx->pc = 0x1FB7D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB7D0u;
            // 0x1fb7d4: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB7E8u;
            goto label_1fb7e8;
        }
    }
    ctx->pc = 0x1FB7D8u;
    // 0x1fb7d8: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x1fb7d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1fb7dc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1fb7dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1fb7e0: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1fb7e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_1fb7e4:
    // 0x1fb7e4: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x1fb7e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1fb7e8:
    // 0x1fb7e8: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x1fb7e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1fb7ec: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x1fb7ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fb7f0: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x1fb7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1fb7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB7F4u;
        // 0x1fb7f8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB7FCu;
    // 0x1fb7fc: 0x0  nop
    ctx->pc = 0x1fb7fcu;
    // NOP
    ctx->pc = 0x1fb800u;
}
