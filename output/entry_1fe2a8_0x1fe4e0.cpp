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

// Function: entry_1fe2a8
// Address: 0x1fe2a8 - 0x1fe4e0
void entry_1fe2a8_0x1fe4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_1fe2a8_0x1fe4e0");
#endif

    switch (ctx->pc) {
        case 0x1fe2f0u: goto label_1fe2f0;
        case 0x1fe330u: goto label_1fe330;
        case 0x1fe3b4u: goto label_1fe3b4;
        case 0x1fe3c8u: goto label_1fe3c8;
        case 0x1fe3d8u: goto label_1fe3d8;
        case 0x1fe410u: goto label_1fe410;
        case 0x1fe418u: goto label_1fe418;
        case 0x1fe448u: goto label_1fe448;
        default: break;
    }

    ctx->pc = 0x1fe2a8u;

    // 0x1fe2a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1fe2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1fe2ac: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1fe2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1fe2b0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1fe2b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe2b4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1fe2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1fe2b8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1fe2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1fe2bc: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1fe2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1fe2c0: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1fe2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1fe2c4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1fe2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1fe2c8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1fe2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1fe2cc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1fe2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1fe2d0: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x1fe2d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe2d4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1fe2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1fe2d8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1fe2d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe2dc: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1fe2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1fe2e0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1fe2e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe2e4: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1fe2e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1fe2e8: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1fe2e8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe2ec: 0x0  nop
    ctx->pc = 0x1fe2ecu;
    // NOP
label_1fe2f0:
    // 0x1fe2f0: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1fe2f0u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fe2f4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1fe2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1fe2f8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1fe2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1fe2fc: 0x90425579  lbu         $v0, 0x5579($v0)
    ctx->pc = 0x1fe2fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 21881)));
    // 0x1fe300: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1fe300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1fe304: 0x0  nop
    ctx->pc = 0x1fe304u;
    // NOP
    // 0x1fe308: 0x0  nop
    ctx->pc = 0x1fe308u;
    // NOP
    // 0x1fe30c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1FE30Cu;
    {
        const bool branch_taken_0x1fe30c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE30Cu;
        // 0x1fe310: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe30c) {
            ctx->pc = 0x1FE2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe2f0;
        }
    }
    ctx->pc = 0x1FE314u;
    // 0x1fe314: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1fe314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1fe318: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE318u;
    {
        const bool branch_taken_0x1fe318 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FE31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE318u;
        // 0x1fe31c: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe318) {
            ctx->pc = 0x1FE330u;
            goto label_1fe330;
        }
    }
    ctx->pc = 0x1FE320u;
    // 0x1fe320: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1fe320u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fe324: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1fe324u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1fe328: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE328u;
    {
        const bool branch_taken_0x1fe328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE328u;
        // 0x1fe32c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe328) {
            ctx->pc = 0x1FE340u;
            goto label_1fe340;
        }
    }
    ctx->pc = 0x1FE330u;
label_1fe330:
    // 0x1fe330: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE330u;
    {
        const bool branch_taken_0x1fe330 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1fe330) {
            ctx->pc = 0x1FE340u;
            goto label_1fe340;
        }
    }
    ctx->pc = 0x1FE338u;
    // 0x1fe338: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1fe338u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fe33c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1fe33cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1fe340:
    // 0x1fe340: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE340u;
    {
        const bool branch_taken_0x1fe340 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE340u;
        // 0x1fe344: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe340) {
            ctx->pc = 0x1FE350u;
            goto label_1fe350;
        }
    }
    ctx->pc = 0x1FE348u;
    // 0x1fe348: 0x1662000c  bne         $s3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1FE348u;
    {
        const bool branch_taken_0x1fe348 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x1fe348) {
            ctx->pc = 0x1FE37Cu;
            goto label_1fe37c;
        }
    }
    ctx->pc = 0x1FE350u;
label_1fe350:
    // 0x1fe350: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1fe350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1fe354: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FE354u;
    {
        const bool branch_taken_0x1fe354 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FE358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE354u;
        // 0x1fe358: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe354) {
            ctx->pc = 0x1FE37Cu;
            goto label_1fe37c;
        }
    }
    ctx->pc = 0x1FE35Cu;
    // 0x1fe35c: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x1fe35cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fe360: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE360u;
    {
        const bool branch_taken_0x1fe360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FE364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE360u;
        // 0x1fe364: 0x24020058  addiu       $v0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe360) {
            ctx->pc = 0x1FE370u;
            goto label_1fe370;
        }
    }
    ctx->pc = 0x1FE368u;
    // 0x1fe368: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE368u;
    {
        const bool branch_taken_0x1fe368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1fe368) {
            ctx->pc = 0x1FE37Cu;
            goto label_1fe37c;
        }
    }
    ctx->pc = 0x1FE370u;
label_1fe370:
    // 0x1fe370: 0x82510001  lb          $s1, 0x1($s2)
    ctx->pc = 0x1fe370u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1fe374: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x1fe374u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x1fe378: 0x24130010  addiu       $s3, $zero, 0x10
    ctx->pc = 0x1fe378u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1fe37c:
    // 0x1fe37c: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE37Cu;
    {
        const bool branch_taken_0x1fe37c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE37Cu;
        // 0x1fe380: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe37c) {
            ctx->pc = 0x1FE390u;
            goto label_1fe390;
        }
    }
    ctx->pc = 0x1FE384u;
    // 0x1fe384: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x1fe384u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1fe388: 0x3a220030  xori        $v0, $s1, 0x30
    ctx->pc = 0x1fe388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)48);
    // 0x1fe38c: 0x62980b  movn        $s3, $v1, $v0
    ctx->pc = 0x1fe38cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_1fe390:
    // 0x1fe390: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1fe390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fe394: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x1fe394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
    // 0x1fe398: 0x34148000  ori         $s4, $zero, 0x8000
    ctx->pc = 0x1fe398u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1fe39c: 0x14a43c  dsll32      $s4, $s4, 16
    ctx->pc = 0x1fe39cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << (32 + 16));
    // 0x1fe3a0: 0x57a00a  movz        $s4, $v0, $s7
    ctx->pc = 0x1fe3a0u;
    if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
    // 0x1fe3a4: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x1fe3a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe3a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1fe3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe3ac: 0xc043f8e  jal         func_10FE38
    ctx->pc = 0x1FE3ACu;
    SET_GPR_U32(ctx, 31, 0x1FE3B4u);
    ctx->pc = 0x1FE3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE3ACu;
    // 0x1fe3b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FE38u, 0x1FE3ACu, 0x1FE3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE3B4u;
label_1fe3b4:
    // 0x1fe3b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1fe3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe3b8: 0x2b03c  dsll32      $s6, $v0, 0
    ctx->pc = 0x1fe3b8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1fe3bc: 0x16b03f  dsra32      $s6, $s6, 0
    ctx->pc = 0x1fe3bcu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x1fe3c0: 0xc043e2e  jal         func_10F8B8
    ctx->pc = 0x1FE3C0u;
    SET_GPR_U32(ctx, 31, 0x1FE3C8u);
    ctx->pc = 0x1FE3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE3C0u;
    // 0x1fe3c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F8B8u, 0x1FE3C0u, 0x1FE3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE3C8u;
label_1fe3c8:
    // 0x1fe3c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1fe3c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe3cc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1fe3ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe3d0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1FE3D0u;
    {
        const bool branch_taken_0x1fe3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3D0u;
        // 0x1fe3d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe3d0) {
            ctx->pc = 0x1FE428u;
            goto label_1fe428;
        }
    }
    ctx->pc = 0x1FE3D8u;
label_1fe3d8:
    // 0x1fe3d8: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x1fe3d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1fe3dc: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1FE3DCu;
    {
        const bool branch_taken_0x1fe3dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe3dc) {
            ctx->pc = 0x1FE468u;
            goto label_1fe468;
        }
    }
    ctx->pc = 0x1FE3E4u;
    // 0x1fe3e4: 0x4c00008  bltz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FE3E4u;
    {
        const bool branch_taken_0x1fe3e4 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x1FE3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3E4u;
        // 0x1fe3e8: 0x285102b  sltu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe3e4) {
            ctx->pc = 0x1FE408u;
            goto label_1fe408;
        }
    }
    ctx->pc = 0x1FE3ECu;
    // 0x1fe3ec: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1FE3ECu;
    {
        const bool branch_taken_0x1fe3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe3ec) {
            ctx->pc = 0x1FE3F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE3ECu;
            // 0x1fe3f0: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE420u;
            goto label_1fe420;
        }
    }
    ctx->pc = 0x1FE3F4u;
    // 0x1fe3f4: 0x14b40006  bne         $a1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FE3F4u;
    {
        const bool branch_taken_0x1fe3f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 20));
        ctx->pc = 0x1FE3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3F4u;
        // 0x1fe3f8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe3f4) {
            ctx->pc = 0x1FE410u;
            goto label_1fe410;
        }
    }
    ctx->pc = 0x1FE3FCu;
    // 0x1fe3fc: 0x2d1102a  slt         $v0, $s6, $s1
    ctx->pc = 0x1fe3fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1fe400: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE400u;
    {
        const bool branch_taken_0x1fe400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe400) {
            ctx->pc = 0x1FE410u;
            goto label_1fe410;
        }
    }
    ctx->pc = 0x1FE408u;
label_1fe408:
    // 0x1fe408: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE408u;
    {
        const bool branch_taken_0x1fe408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE408u;
        // 0x1fe40c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe408) {
            ctx->pc = 0x1FE420u;
            goto label_1fe420;
        }
    }
    ctx->pc = 0x1FE410u;
label_1fe410:
    // 0x1fe410: 0xc043ac6  jal         func_10EB18
    ctx->pc = 0x1FE410u;
    SET_GPR_U32(ctx, 31, 0x1FE418u);
    ctx->pc = 0x1FE414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE410u;
    // 0x1fe414: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EB18u, 0x1FE410u, 0x1FE418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE418u;
label_1fe418:
    // 0x1fe418: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1fe418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe41c: 0x222282d  daddu       $a1, $s1, $v0
    ctx->pc = 0x1fe41cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 2));
label_1fe420:
    // 0x1fe420: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1fe420u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fe424: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1fe424u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1fe428:
    // 0x1fe428: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1fe428u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1fe42c: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x1fe42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1fe430: 0x90845579  lbu         $a0, 0x5579($a0)
    ctx->pc = 0x1fe430u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21881)));
    // 0x1fe434: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x1fe434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x1fe438: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE438u;
    {
        const bool branch_taken_0x1fe438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE438u;
        // 0x1fe43c: 0x30820003  andi        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe438) {
            ctx->pc = 0x1FE448u;
            goto label_1fe448;
        }
    }
    ctx->pc = 0x1FE440u;
    // 0x1fe440: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1FE440u;
    {
        const bool branch_taken_0x1fe440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE440u;
        // 0x1fe444: 0x2631ffd0  addiu       $s1, $s1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe440) {
            ctx->pc = 0x1FE3D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe3d8;
        }
    }
    ctx->pc = 0x1FE448u;
label_1fe448:
    // 0x1fe448: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FE448u;
    {
        const bool branch_taken_0x1fe448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE448u;
        // 0x1fe44c: 0x2622ffc9  addiu       $v0, $s1, -0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967241));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe448) {
            ctx->pc = 0x1FE468u;
            goto label_1fe468;
        }
    }
    ctx->pc = 0x1FE450u;
    // 0x1fe450: 0x2623ffa9  addiu       $v1, $s1, -0x57
    ctx->pc = 0x1fe450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967209));
    // 0x1fe454: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1fe454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1fe458: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fe458u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe45c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1FE45Cu;
    {
        const bool branch_taken_0x1fe45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE45Cu;
        // 0x1fe460: 0x64880a  movz        $s1, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe45c) {
            ctx->pc = 0x1FE3D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe3d8;
        }
    }
    ctx->pc = 0x1FE464u;
    // 0x1fe464: 0x0  nop
    ctx->pc = 0x1fe464u;
    // NOP
label_1fe468:
    // 0x1fe468: 0x4c1000b  bgez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x1FE468u;
    {
        const bool branch_taken_0x1fe468 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x1FE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE468u;
        // 0x1fe46c: 0x5102f  dsubu       $v0, $zero, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) - GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe468) {
            ctx->pc = 0x1FE498u;
            goto label_1fe498;
        }
    }
    ctx->pc = 0x1FE470u;
    // 0x1fe470: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1fe470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fe474: 0x3187a  dsrl        $v1, $v1, 1
    ctx->pc = 0x1fe474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 1);
    // 0x1fe478: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x1fe478u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1fe47c: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1fe47cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1fe480: 0x77280a  movz        $a1, $v1, $s7
    ctx->pc = 0x1fe480u;
    if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x1fe484: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1fe484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fe488: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x1fe488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1fe48c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE48Cu;
    {
        const bool branch_taken_0x1fe48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE48Cu;
        // 0x1fe490: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe48c) {
            ctx->pc = 0x1FE49Cu;
            goto label_1fe49c;
        }
    }
    ctx->pc = 0x1FE494u;
    // 0x1fe494: 0x0  nop
    ctx->pc = 0x1fe494u;
    // NOP
label_1fe498:
    // 0x1fe498: 0x57280b  movn        $a1, $v0, $s7
    ctx->pc = 0x1fe498u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_1fe49c:
    // 0x1fe49c: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE49Cu;
    {
        const bool branch_taken_0x1fe49c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE49Cu;
        // 0x1fe4a0: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe49c) {
            ctx->pc = 0x1FE4ACu;
            goto label_1fe4ac;
        }
    }
    ctx->pc = 0x1FE4A4u;
    // 0x1fe4a4: 0x46a80b  movn        $s5, $v0, $a2
    ctx->pc = 0x1fe4a4u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
    // 0x1fe4a8: 0xafd50000  sw          $s5, 0x0($fp)
    ctx->pc = 0x1fe4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 21));
label_1fe4ac:
    // 0x1fe4ac: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1fe4acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fe4b0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1fe4b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fe4b4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1fe4b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fe4b8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1fe4b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fe4bc: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1fe4bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fe4c0: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1fe4c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fe4c4: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1fe4c4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fe4c8: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1fe4c8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fe4cc: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1fe4ccu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1fe4d0: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1fe4d0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fe4d4: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1fe4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1fe4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4D8u;
        // 0x1fe4dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE4E0u;
}
