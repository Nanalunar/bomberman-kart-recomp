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

// Function: sub_00176660
// Address: 0x176660 - 0x176770
void sub_00176660_0x176660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176660_0x176660");
#endif

    switch (ctx->pc) {
        case 0x1766b0u: goto label_1766b0;
        case 0x1766d4u: goto label_1766d4;
        case 0x176718u: goto label_176718;
        case 0x17673cu: goto label_17673c;
        default: break;
    }

    ctx->pc = 0x176660u;

    // 0x176660: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x176660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x176664: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x176664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176668: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x176668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x17666c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x17666cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x176670: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x176670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x176674: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x176674u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176678: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x176678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17667c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17667cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x176680: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x176680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x176684: 0x979191e4  lhu         $s1, -0x6E1C($gp)
    ctx->pc = 0x176684u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939108)));
    // 0x176688: 0x8f9291e0  lw          $s2, -0x6E20($gp)
    ctx->pc = 0x176688u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x17668c: 0x8f9091d8  lw          $s0, -0x6E28($gp)
    ctx->pc = 0x17668cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x176690: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x176690u;
    {
        const bool branch_taken_0x176690 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x176694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176690u;
        // 0x176694: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176690) {
            ctx->pc = 0x1766B0u;
            goto label_1766b0;
        }
    }
    ctx->pc = 0x176698u;
    // 0x176698: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x176698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x17669c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x17669cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1766a0: 0x2442fa48  addiu       $v0, $v0, -0x5B8
    ctx->pc = 0x1766a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965832));
    // 0x1766a4: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x1766a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x1766a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1766A8u;
    {
        const bool branch_taken_0x1766a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1766ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1766A8u;
        // 0x1766ac: 0xaf8291e0  sw          $v0, -0x6E20($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1766a8) {
            ctx->pc = 0x1766E4u;
            goto label_1766e4;
        }
    }
    ctx->pc = 0x1766B0u;
label_1766b0:
    // 0x1766b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1766b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1766b4: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1766B4u;
    {
        const bool branch_taken_0x1766b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1766B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1766B4u;
        // 0x1766b8: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1766b4) {
            ctx->pc = 0x1766D4u;
            goto label_1766d4;
        }
    }
    ctx->pc = 0x1766BCu;
    // 0x1766bc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1766bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1766c0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1766c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1766c4: 0x2442fa6c  addiu       $v0, $v0, -0x594
    ctx->pc = 0x1766c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965868));
    // 0x1766c8: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x1766c8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x1766cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1766CCu;
    {
        const bool branch_taken_0x1766cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1766D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1766CCu;
        // 0x1766d0: 0xaf8291e0  sw          $v0, -0x6E20($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1766cc) {
            ctx->pc = 0x1766E4u;
            goto label_1766e4;
        }
    }
    ctx->pc = 0x1766D4u;
label_1766d4:
    // 0x1766d4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1766d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1766d8: 0x2442fa48  addiu       $v0, $v0, -0x5B8
    ctx->pc = 0x1766d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965832));
    // 0x1766dc: 0xa78391e4  sh          $v1, -0x6E1C($gp)
    ctx->pc = 0x1766dcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 3));
    // 0x1766e0: 0xaf8291e0  sw          $v0, -0x6E20($gp)
    ctx->pc = 0x1766e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 2));
label_1766e4:
    // 0x1766e4: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x1766e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1766e8: 0xa7a80086  sh          $t0, 0x86($sp)
    ctx->pc = 0x1766e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 134), (uint16_t)GPR_U32(ctx, 8));
    // 0x1766ec: 0xaf8291d8  sw          $v0, -0x6E28($gp)
    ctx->pc = 0x1766ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 2));
    // 0x1766f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1766f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1766f4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1766f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1766f8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1766f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1766fc: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1766fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x176700: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x176700u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x176704: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x176704u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176708: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x176708u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17670c: 0x240b0007  addiu       $t3, $zero, 0x7
    ctx->pc = 0x17670cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x176710: 0xc05bc80  jal         func_16F200
    ctx->pc = 0x176710u;
    SET_GPR_U32(ctx, 31, 0x176718u);
    ctx->pc = 0x176714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176710u;
    // 0x176714: 0xffa00008  sd          $zero, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F200u, 0x176710u, 0x176718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176718u;
label_176718:
    // 0x176718: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x176718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17671c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x17671cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176720: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x176720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176724: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x176724u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x176728: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x176728u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17672c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x17672cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176730: 0x240a1000  addiu       $t2, $zero, 0x1000
    ctx->pc = 0x176730u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x176734: 0xc05b774  jal         func_16DDD0
    ctx->pc = 0x176734u;
    SET_GPR_U32(ctx, 31, 0x17673Cu);
    ctx->pc = 0x176738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176734u;
    // 0x176738: 0xaf9091d8  sw          $s0, -0x6E28($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DDD0u, 0x176734u, 0x17673Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17673Cu;
label_17673c:
    // 0x17673c: 0xa79191e4  sh          $s1, -0x6E1C($gp)
    ctx->pc = 0x17673cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939108), (uint16_t)GPR_U32(ctx, 17));
    // 0x176740: 0xaf9291e0  sw          $s2, -0x6E20($gp)
    ctx->pc = 0x176740u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939104), GPR_U32(ctx, 18));
    // 0x176744: 0xaf9091d8  sw          $s0, -0x6E28($gp)
    ctx->pc = 0x176744u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 16));
    // 0x176748: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x176748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17674c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x17674cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x176750: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x176750u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x176754: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x176754u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x176758: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x176758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17675c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17675cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x176760: 0x3e00008  jr          $ra
    ctx->pc = 0x176760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176760u;
        // 0x176764: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x176768u;
    // 0x176768: 0x0  nop
    ctx->pc = 0x176768u;
    // NOP
    // 0x17676c: 0x0  nop
    ctx->pc = 0x17676cu;
    // NOP
    ctx->pc = 0x176770u;
}
