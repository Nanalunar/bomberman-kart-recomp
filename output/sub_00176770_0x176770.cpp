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

// Function: sub_00176770
// Address: 0x176770 - 0x1768a0
void sub_00176770_0x176770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176770_0x176770");
#endif

    switch (ctx->pc) {
        case 0x1767c0u: goto label_1767c0;
        case 0x1767e4u: goto label_1767e4;
        case 0x176848u: goto label_176848;
        case 0x17686cu: goto label_17686c;
        default: break;
    }

    ctx->pc = 0x176770u;

    // 0x176770: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x176770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x176774: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x176774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176778: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x176778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x17677c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x17677cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x176780: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x176780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x176784: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x176784u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176788: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x176788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17678c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17678cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x176790: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x176790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x176794: 0x979191e4  lhu         $s1, -0x6E1C($gp)
    ctx->pc = 0x176794u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939108)));
    // 0x176798: 0x8f9291e0  lw          $s2, -0x6E20($gp)
    ctx->pc = 0x176798u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x17679c: 0x8f9091d8  lw          $s0, -0x6E28($gp)
    ctx->pc = 0x17679cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x1767a0: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1767A0u;
    {
        const bool branch_taken_0x1767a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1767A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1767A0u;
        // 0x1767a4: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1767a0) {
            ctx->pc = 0x1767C0u;
            goto label_1767c0;
        }
    }
    ctx->pc = 0x1767A8u;
    // 0x1767a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1767a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1767ac: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1767acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1767b0: 0x2442fa48  addiu       $v0, $v0, -0x5B8
    ctx->pc = 0x1767b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965832));
    // 0x1767b4: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x1767b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x1767b8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1767B8u;
    {
        const bool branch_taken_0x1767b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1767BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1767B8u;
        // 0x1767bc: 0xaf8291e0  sw          $v0, -0x6E20($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1767b8) {
            ctx->pc = 0x1767F4u;
            goto label_1767f4;
        }
    }
    ctx->pc = 0x1767C0u;
label_1767c0:
    // 0x1767c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1767c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1767c4: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1767C4u;
    {
        const bool branch_taken_0x1767c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1767C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1767C4u;
        // 0x1767c8: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1767c4) {
            ctx->pc = 0x1767E4u;
            goto label_1767e4;
        }
    }
    ctx->pc = 0x1767CCu;
    // 0x1767cc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1767ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1767d0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1767d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1767d4: 0x2442fa6c  addiu       $v0, $v0, -0x594
    ctx->pc = 0x1767d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965868));
    // 0x1767d8: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x1767d8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x1767dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1767DCu;
    {
        const bool branch_taken_0x1767dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1767E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1767DCu;
        // 0x1767e0: 0xaf8291e0  sw          $v0, -0x6E20($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1767dc) {
            ctx->pc = 0x1767F4u;
            goto label_1767f4;
        }
    }
    ctx->pc = 0x1767E4u;
label_1767e4:
    // 0x1767e4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1767e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1767e8: 0x2442fa48  addiu       $v0, $v0, -0x5B8
    ctx->pc = 0x1767e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965832));
    // 0x1767ec: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x1767ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x1767f0: 0xaf8291e0  sw          $v0, -0x6E20($gp)
    ctx->pc = 0x1767f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
label_1767f4:
    // 0x1767f4: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x1767f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1767f8: 0xa7a80086  sh          $t0, 0x86($sp)
    ctx->pc = 0x1767f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 134), (uint16_t)GPR_U32(ctx, 8));
    // 0x1767fc: 0xaf8291d8  sw          $v0, -0x6E28($gp)
    ctx->pc = 0x1767fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 2));
    // 0x176800: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x176800u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x176804: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x176804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x176808: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x176808u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17680c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x17680cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x176810: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x176810u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176814: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x176814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x176818: 0x240b0007  addiu       $t3, $zero, 0x7
    ctx->pc = 0x176818u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17681c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17681cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x176820: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x176820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x176824: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x176824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x176828: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x176828u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17682c: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x17682cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x176830: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x176830u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x176834: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x176834u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x176838: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x176838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
    // 0x17683c: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x17683cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x176840: 0xc05bc80  jal         func_16F200
    ctx->pc = 0x176840u;
    SET_GPR_U32(ctx, 31, 0x176848u);
    ctx->pc = 0x176844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176840u;
    // 0x176844: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F200u, 0x176840u, 0x176848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176848u;
label_176848:
    // 0x176848: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x176848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17684c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x17684cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176850: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x176850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176854: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x176854u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x176858: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x176858u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17685c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x17685cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176860: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x176860u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x176864: 0xc05b774  jal         func_16DDD0
    ctx->pc = 0x176864u;
    SET_GPR_U32(ctx, 31, 0x17686Cu);
    ctx->pc = 0x176868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176864u;
    // 0x176868: 0xaf9091d8  sw          $s0, -0x6E28($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DDD0u, 0x176864u, 0x17686Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17686Cu;
label_17686c:
    // 0x17686c: 0xa79191e4  sh          $s1, -0x6E1C($gp)
    ctx->pc = 0x17686cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 17));
    // 0x176870: 0xaf9291e0  sw          $s2, -0x6E20($gp)
    ctx->pc = 0x176870u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 18));
    // 0x176874: 0xaf9091d8  sw          $s0, -0x6E28($gp)
    ctx->pc = 0x176874u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 16));
    // 0x176878: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x176878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17687c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x17687cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x176880: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x176880u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x176884: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x176884u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x176888: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x176888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17688c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17688cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x176890: 0x3e00008  jr          $ra
    ctx->pc = 0x176890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176890u;
        // 0x176894: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x176898u;
    // 0x176898: 0x0  nop
    ctx->pc = 0x176898u;
    // NOP
    // 0x17689c: 0x0  nop
    ctx->pc = 0x17689cu;
    // NOP
    ctx->pc = 0x1768a0u;
}
