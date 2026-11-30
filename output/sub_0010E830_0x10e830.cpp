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

// Function: sub_0010E830
// Address: 0x10e830 - 0x10eb18
void sub_0010E830_0x10e830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E830_0x10e830");
#endif

    switch (ctx->pc) {
        case 0x10e850u: goto label_10e850;
        case 0x10e860u: goto label_10e860;
        case 0x10e870u: goto label_10e870;
        case 0x10e880u: goto label_10e880;
        case 0x10e8bcu: goto label_10e8bc;
        case 0x10e8d0u: goto label_10e8d0;
        case 0x10ea58u: goto label_10ea58;
        case 0x10ea80u: goto label_10ea80;
        case 0x10ea98u: goto label_10ea98;
        case 0x10eab8u: goto label_10eab8;
        case 0x10eae0u: goto label_10eae0;
        case 0x10eb10u: goto label_10eb10;
        default: break;
    }

    ctx->pc = 0x10e830u;

label_10e830:
    // 0x10e830: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x10e830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x10e834: 0x34423c00  ori         $v0, $v0, 0x3C00
    ctx->pc = 0x10e834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15360);
    // 0x10e838: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x10e838u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x10003C00u)); // MMIO: 0x10003c00
    // 0x10e83c: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x10e83cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x10e840: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E840u;
    {
        const bool branch_taken_0x10e840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E840u;
        // 0x10e844: 0x30820700  andi        $v0, $a0, 0x700 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1792);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e840) {
            ctx->pc = 0x10E850u;
            goto label_10e850;
        }
    }
    ctx->pc = 0x10E848u;
    // 0x10e848: 0x3e00008  jr          $ra
    ctx->pc = 0x10E848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E848u;
        // 0x10e84c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E850u;
label_10e850:
    // 0x10e850: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E850u;
    {
        const bool branch_taken_0x10e850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E850u;
        // 0x10e854: 0x3082000c  andi        $v0, $a0, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e850) {
            ctx->pc = 0x10E860u;
            goto label_10e860;
        }
    }
    ctx->pc = 0x10E858u;
    // 0x10e858: 0x3e00008  jr          $ra
    ctx->pc = 0x10E858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E858u;
        // 0x10e85c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E860u;
label_10e860:
    // 0x10e860: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E860u;
    {
        const bool branch_taken_0x10e860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E860u;
        // 0x10e864: 0x30843000  andi        $a0, $a0, 0x3000 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)12288);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e860) {
            ctx->pc = 0x10E870u;
            goto label_10e870;
        }
    }
    ctx->pc = 0x10E868u;
    // 0x10e868: 0x3e00008  jr          $ra
    ctx->pc = 0x10E868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E868u;
        // 0x10e86c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E870u;
label_10e870:
    // 0x10e870: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x10e870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10e874: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x10e874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10e878: 0x3e00008  jr          $ra
    ctx->pc = 0x10E878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E878u;
        // 0x10e87c: 0x64100a  movz        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E880u;
label_10e880:
    // 0x10e880: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x10e880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x10e884: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x10e884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x10e888: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x10e888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x10e88c: 0x34423c40  ori         $v0, $v0, 0x3C40
    ctx->pc = 0x10e88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15424);
    // 0x10e890: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x10e890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x10e894: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x10e894u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e898: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x10e898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x10e89c: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x10e89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x10e8a0: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x10e8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x10e8a4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10e8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10e8a8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10e8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10e8ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10e8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10e8b0: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x10e8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x10e8b4: 0xc043a0c  jal         func_10E830
    ctx->pc = 0x10E8B4u;
    SET_GPR_U32(ctx, 31, 0x10E8BCu);
    ctx->pc = 0x10E8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E8B4u;
    // 0x10e8b8: 0x8c570000  lw          $s7, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E830u;
    goto label_10e830;
    ctx->pc = 0x10E8BCu;
label_10e8bc:
    // 0x10e8bc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x10e8bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x10e8c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E8C0u;
    {
        const bool branch_taken_0x10e8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E8C0u;
        // 0x10e8c4: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e8c0) {
            ctx->pc = 0x10E8D0u;
            goto label_10e8d0;
        }
    }
    ctx->pc = 0x10E8C8u;
    // 0x10e8c8: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x10E8C8u;
    {
        const bool branch_taken_0x10e8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E8C8u;
        // 0x10e8cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e8c8) {
            ctx->pc = 0x10EA2Cu;
            goto label_10ea2c;
        }
    }
    ctx->pc = 0x10E8D0u;
label_10e8d0:
    // 0x10e8d0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x10e8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x10e8d4: 0x34423d00  ori         $v0, $v0, 0x3D00
    ctx->pc = 0x10e8d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15616);
    // 0x10e8d8: 0x34633d10  ori         $v1, $v1, 0x3D10
    ctx->pc = 0x10e8d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15632);
    // 0x10e8dc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x10e8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10e8e0: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x10e8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x10e8e4: 0x34843d20  ori         $a0, $a0, 0x3D20
    ctx->pc = 0x10e8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)15648);
    // 0x10e8e8: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x10e8e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x10e8ec: 0xaec50000  sw          $a1, 0x0($s6)
    ctx->pc = 0x10e8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 5));
    // 0x10e8f0: 0x34c63d30  ori         $a2, $a2, 0x3D30
    ctx->pc = 0x10e8f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)15664);
    // 0x10e8f4: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x10e8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x10e8f8: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x10e8f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x10e8fc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x10e8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10003D10u)); // MMIO: 0x10003d10
    // 0x10e900: 0x34a53d40  ori         $a1, $a1, 0x3D40
    ctx->pc = 0x10e900u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)15680);
    // 0x10e904: 0x34e73d50  ori         $a3, $a3, 0x3D50
    ctx->pc = 0x10e904u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)15696);
    // 0x10e908: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x10e908u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x10e90c: 0xaec20004  sw          $v0, 0x4($s6)
    ctx->pc = 0x10e90cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
    // 0x10e910: 0x358c3d60  ori         $t4, $t4, 0x3D60
    ctx->pc = 0x10e910u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)15712);
    // 0x10e914: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x10e914u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x10e918: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x10e918u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x10e91c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x10e91cu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10003D20u)); // MMIO: 0x10003d20
    // 0x10e920: 0x36733d70  ori         $s3, $s3, 0x3D70
    ctx->pc = 0x10e920u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)15728);
    // 0x10e924: 0x36943c70  ori         $s4, $s4, 0x3C70
    ctx->pc = 0x10e924u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)15472);
    // 0x10e928: 0x3c111000  lui         $s1, 0x1000
    ctx->pc = 0x10e928u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4096 << 16));
    // 0x10e92c: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x10e92cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
    // 0x10e930: 0x36313c80  ori         $s1, $s1, 0x3C80
    ctx->pc = 0x10e930u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)15488);
    // 0x10e934: 0x3c101000  lui         $s0, 0x1000
    ctx->pc = 0x10e934u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4096 << 16));
    // 0x10e938: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x10e938u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x10e93c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10e93cu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10003D30u)); // MMIO: 0x10003d30
    // 0x10e940: 0x36103c00  ori         $s0, $s0, 0x3C00
    ctx->pc = 0x10e940u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)15360);
    // 0x10e944: 0x36523cd0  ori         $s2, $s2, 0x3CD0
    ctx->pc = 0x10e944u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)15568);
    // 0x10e948: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x10e948u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x10e94c: 0xaec2000c  sw          $v0, 0xC($s6)
    ctx->pc = 0x10e94cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 2));
    // 0x10e950: 0x34c63c90  ori         $a2, $a2, 0x3C90
    ctx->pc = 0x10e950u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)15504);
    // 0x10e954: 0x3c081000  lui         $t0, 0x1000
    ctx->pc = 0x10e954u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4096 << 16));
    // 0x10e958: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x10e958u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x10e95c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x10e95cu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10003D40u)); // MMIO: 0x10003d40
    // 0x10e960: 0x35083ca0  ori         $t0, $t0, 0x3CA0
    ctx->pc = 0x10e960u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)15520);
    // 0x10e964: 0x35ce3cb0  ori         $t6, $t6, 0x3CB0
    ctx->pc = 0x10e964u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)15536);
    // 0x10e968: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x10e968u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
    // 0x10e96c: 0xaec20010  sw          $v0, 0x10($s6)
    ctx->pc = 0x10e96cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 2));
    // 0x10e970: 0x356b3ce0  ori         $t3, $t3, 0x3CE0
    ctx->pc = 0x10e970u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)15584);
    // 0x10e974: 0x3c091000  lui         $t1, 0x1000
    ctx->pc = 0x10e974u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4096 << 16));
    // 0x10e978: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x10e978u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x10e97c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x10e97cu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10003D50u)); // MMIO: 0x10003d50
    // 0x10e980: 0x35293cc0  ori         $t1, $t1, 0x3CC0
    ctx->pc = 0x10e980u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)15552);
    // 0x10e984: 0x35ef3c30  ori         $t7, $t7, 0x3C30
    ctx->pc = 0x10e984u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)15408);
    // 0x10e988: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x10e988u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x10e98c: 0xaec20014  sw          $v0, 0x14($s6)
    ctx->pc = 0x10e98cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 20), GPR_U32(ctx, 2));
    // 0x10e990: 0x35ad3c60  ori         $t5, $t5, 0x3C60
    ctx->pc = 0x10e990u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)15456);
    // 0x10e994: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x10e994u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
    // 0x10e998: 0x17aa02  srl         $s5, $s7, 8
    ctx->pc = 0x10e998u;
    SET_GPR_S32(ctx, 21, (int32_t)SRL32(GPR_U32(ctx, 23), 8));
    // 0x10e99c: 0x8d830000  lw          $v1, 0x0($t4)
    ctx->pc = 0x10e99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x10e9a0: 0x354a3c20  ori         $t2, $t2, 0x3C20
    ctx->pc = 0x10e9a0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)15392);
    // 0x10e9a4: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x10e9a4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x10e9a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10e9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e9ac: 0xaec30018  sw          $v1, 0x18($s6)
    ctx->pc = 0x10e9acu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 24), GPR_U32(ctx, 3));
    // 0x10e9b0: 0x358c3c50  ori         $t4, $t4, 0x3C50
    ctx->pc = 0x10e9b0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)15440);
    // 0x10e9b4: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x10e9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x10e9b8: 0xaec3001c  sw          $v1, 0x1C($s6)
    ctx->pc = 0x10e9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 3));
    // 0x10e9bc: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x10e9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x10e9c0: 0xaec40020  sw          $a0, 0x20($s6)
    ctx->pc = 0x10e9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 32), GPR_U32(ctx, 4));
    // 0x10e9c4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x10e9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10e9c8: 0xaec30024  sw          $v1, 0x24($s6)
    ctx->pc = 0x10e9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 36), GPR_U32(ctx, 3));
    // 0x10e9cc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x10e9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10e9d0: 0xaec40028  sw          $a0, 0x28($s6)
    ctx->pc = 0x10e9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 40), GPR_U32(ctx, 4));
    // 0x10e9d4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x10e9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x10e9d8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x10e9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10e9dc: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x10e9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x10e9e0: 0x8dc60000  lw          $a2, 0x0($t6)
    ctx->pc = 0x10e9e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x10e9e4: 0x8d670000  lw          $a3, 0x0($t3)
    ctx->pc = 0x10e9e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x10e9e8: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x10e9e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x10e9ec: 0xa6c3002c  sh          $v1, 0x2C($s6)
    ctx->pc = 0x10e9ecu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x10e9f0: 0xa6c4002e  sh          $a0, 0x2E($s6)
    ctx->pc = 0x10e9f0u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x10e9f4: 0xa6c50030  sh          $a1, 0x30($s6)
    ctx->pc = 0x10e9f4u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x10e9f8: 0xa6c60032  sh          $a2, 0x32($s6)
    ctx->pc = 0x10e9f8u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 50), (uint16_t)GPR_U32(ctx, 6));
    // 0x10e9fc: 0xa6c70034  sh          $a3, 0x34($s6)
    ctx->pc = 0x10e9fcu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 52), (uint16_t)GPR_U32(ctx, 7));
    // 0x10ea00: 0xa6c80036  sh          $t0, 0x36($s6)
    ctx->pc = 0x10ea00u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 54), (uint16_t)GPR_U32(ctx, 8));
    // 0x10ea04: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x10ea04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10ea08: 0x8da50000  lw          $a1, 0x0($t5)
    ctx->pc = 0x10ea08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x10ea0c: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x10ea0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x10ea10: 0xa2d5003e  sb          $s5, 0x3E($s6)
    ctx->pc = 0x10ea10u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 62), (uint8_t)GPR_U32(ctx, 21));
    // 0x10ea14: 0xa2c3003c  sb          $v1, 0x3C($s6)
    ctx->pc = 0x10ea14u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 60), (uint8_t)GPR_U32(ctx, 3));
    // 0x10ea18: 0xa2d7003d  sb          $s7, 0x3D($s6)
    ctx->pc = 0x10ea18u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 61), (uint8_t)GPR_U32(ctx, 23));
    // 0x10ea1c: 0xa6c40038  sh          $a0, 0x38($s6)
    ctx->pc = 0x10ea1cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 56), (uint16_t)GPR_U32(ctx, 4));
    // 0x10ea20: 0x8d830000  lw          $v1, 0x0($t4)
    ctx->pc = 0x10ea20u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10003C50u)); // MMIO: 0x10003c50
    // 0x10ea24: 0xa6c5003a  sh          $a1, 0x3A($s6)
    ctx->pc = 0x10ea24u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 58), (uint16_t)GPR_U32(ctx, 5));
    // 0x10ea28: 0xa2c3003f  sb          $v1, 0x3F($s6)
    ctx->pc = 0x10ea28u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 63), (uint8_t)GPR_U32(ctx, 3));
label_10ea2c:
    // 0x10ea2c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x10ea2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10ea30: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x10ea30u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10ea34: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x10ea34u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10ea38: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x10ea38u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10ea3c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x10ea3cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10ea40: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x10ea40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10ea44: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10ea44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10ea48: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10ea48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ea4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ea4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ea50: 0x3e00008  jr          $ra
    ctx->pc = 0x10EA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EA50u;
        // 0x10ea54: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EA58u;
label_10ea58:
    // 0x10ea58: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10ea58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ea5c: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x10EA5Cu;
    {
        const bool branch_taken_0x10ea5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EA5Cu;
        // 0x10ea60: 0x24a3ffff  addiu       $v1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ea5c) {
            ctx->pc = 0x10EAACu;
            goto label_10eaac;
        }
    }
    ctx->pc = 0x10EA64u;
    // 0x10ea64: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x10ea64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x10ea68: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x10ea68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x10ea6c: 0x34c63c00  ori         $a2, $a2, 0x3C00
    ctx->pc = 0x10ea6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)15360);
    // 0x10ea70: 0x3c091000  lui         $t1, 0x1000
    ctx->pc = 0x10ea70u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4096 << 16));
    // 0x10ea74: 0x34a55000  ori         $a1, $a1, 0x5000
    ctx->pc = 0x10ea74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20480);
    // 0x10ea78: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x10ea78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10ea7c: 0x0  nop
    ctx->pc = 0x10ea7cu;
    // NOP
label_10ea80:
    // 0x10ea80: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10ea80u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 6), 0))); // MMIO: 0x10003c00
    // 0x10ea84: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x10ea84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x10ea88: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x10EA88u;
    {
        const bool branch_taken_0x10ea88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ea88) {
            ctx->pc = 0x10EA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10EA88u;
            // 0x10ea8c: 0x78820000  lq          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10EA98u;
            goto label_10ea98;
        }
    }
    ctx->pc = 0x10EA90u;
    // 0x10ea90: 0x3e00008  jr          $ra
    ctx->pc = 0x10EA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EA90u;
        // 0x10ea94: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EA98u;
label_10ea98:
    // 0x10ea98: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x10ea98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x10ea9c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x10ea9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x10eaa0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x10eaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x10eaa4: 0x1468fff6  bne         $v1, $t0, . + 4 + (-0xA << 2)
    ctx->pc = 0x10EAA4u;
    {
        const bool branch_taken_0x10eaa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x10EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EAA4u;
        // 0x10eaa8: 0x7ca20000  sq          $v0, 0x0($a1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eaa4) {
            ctx->pc = 0x10EA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ea80;
        }
    }
    ctx->pc = 0x10EAACu;
label_10eaac:
    // 0x10eaac: 0x3e00008  jr          $ra
    ctx->pc = 0x10EAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EAACu;
        // 0x10eab0: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EAB4u;
    // 0x10eab4: 0x0  nop
    ctx->pc = 0x10eab4u;
    // NOP
label_10eab8:
    // 0x10eab8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10eab8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10eabc: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x10EABCu;
    {
        const bool branch_taken_0x10eabc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EABCu;
        // 0x10eac0: 0x24a3ffff  addiu       $v1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eabc) {
            ctx->pc = 0x10EB08u;
            goto label_10eb08;
        }
    }
    ctx->pc = 0x10EAC4u;
    // 0x10eac4: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x10eac4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x10eac8: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x10eac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x10eacc: 0x34c63c00  ori         $a2, $a2, 0x3C00
    ctx->pc = 0x10eaccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)15360);
    // 0x10ead0: 0x3c091f00  lui         $t1, 0x1F00
    ctx->pc = 0x10ead0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)7936 << 16));
    // 0x10ead4: 0x34a55000  ori         $a1, $a1, 0x5000
    ctx->pc = 0x10ead4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20480);
    // 0x10ead8: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x10ead8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10eadc: 0x0  nop
    ctx->pc = 0x10eadcu;
    // NOP
label_10eae0:
    // 0x10eae0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10eae0u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 6), 0))); // MMIO: 0x10003c00
    // 0x10eae4: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x10eae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x10eae8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x10EAE8u;
    {
        const bool branch_taken_0x10eae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10EAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EAE8u;
        // 0x10eaec: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eae8) {
            ctx->pc = 0x10EB10u;
            goto label_10eb10;
        }
    }
    ctx->pc = 0x10EAF0u;
    // 0x10eaf0: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x10eaf0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10eaf4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x10eaf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x10eaf8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x10eaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x10eafc: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x10eafcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x10eb00: 0x1468fff7  bne         $v1, $t0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x10EB00u;
    {
        const bool branch_taken_0x10eb00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x10EB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EB00u;
        // 0x10eb04: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10eb00) {
            ctx->pc = 0x10EAE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10eae0;
        }
    }
    ctx->pc = 0x10EB08u;
label_10eb08:
    // 0x10eb08: 0x3e00008  jr          $ra
    ctx->pc = 0x10EB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EB08u;
        // 0x10eb0c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EB10u;
label_10eb10:
    // 0x10eb10: 0x3e00008  jr          $ra
    ctx->pc = 0x10EB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EB18u;
}
