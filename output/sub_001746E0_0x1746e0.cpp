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

// Function: sub_001746E0
// Address: 0x1746e0 - 0x174780
void sub_001746E0_0x1746e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001746E0_0x1746e0");
#endif

    switch (ctx->pc) {
        case 0x174718u: goto label_174718;
        case 0x17474cu: goto label_17474c;
        case 0x174754u: goto label_174754;
        case 0x174760u: goto label_174760;
        case 0x174768u: goto label_174768;
        default: break;
    }

    ctx->pc = 0x1746e0u;

    // 0x1746e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1746e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1746e4: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x1746e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x1746e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1746e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1746ec: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x1746ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x1746f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1746f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1746f4: 0x24844780  addiu       $a0, $a0, 0x4780
    ctx->pc = 0x1746f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18304));
    // 0x1746f8: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x1746f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x1746fc: 0x24a55010  addiu       $a1, $a1, 0x5010
    ctx->pc = 0x1746fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20496));
    // 0x174700: 0x24060270  addiu       $a2, $zero, 0x270
    ctx->pc = 0x174700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 624));
    // 0x174704: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x174704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x174708: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x174708u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17470c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x17470cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174710: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x174710u;
    SET_GPR_U32(ctx, 31, 0x174718u);
    ctx->pc = 0x174714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174710u;
    // 0x174714: 0x2610fa00  addiu       $s0, $s0, -0x600 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x174710u, 0x174718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174718u;
label_174718:
    // 0x174718: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x174718u;
    {
        const bool branch_taken_0x174718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174718u;
        // 0x17471c: 0xaf8291f8  sw          $v0, -0x6E08($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174718) {
            ctx->pc = 0x174768u;
            goto label_174768;
        }
    }
    ctx->pc = 0x174720u;
    // 0x174720: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x174720u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x174724: 0x8603030e  lh          $v1, 0x30E($s0)
    ctx->pc = 0x174724u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 782)));
    // 0x174728: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x174728u;
    {
        const bool branch_taken_0x174728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x17472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174728u;
        // 0x17472c: 0x240301da  addiu       $v1, $zero, 0x1DA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 474));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174728) {
            ctx->pc = 0x174754u;
            goto label_174754;
        }
    }
    ctx->pc = 0x174730u;
    // 0x174730: 0x8604030c  lh          $a0, 0x30C($s0)
    ctx->pc = 0x174730u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x174734: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x174734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x174738: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x174738u;
    {
        const bool branch_taken_0x174738 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x17473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174738u;
        // 0x17473c: 0x240301da  addiu       $v1, $zero, 0x1DA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 474));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174738) {
            ctx->pc = 0x17474Cu;
            goto label_17474c;
        }
    }
    ctx->pc = 0x174740u;
    // 0x174740: 0x2403016c  addiu       $v1, $zero, 0x16C
    ctx->pc = 0x174740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
    // 0x174744: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x174744u;
    {
        const bool branch_taken_0x174744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174744u;
        // 0x174748: 0xac4300c4  sw          $v1, 0xC4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174744) {
            ctx->pc = 0x174758u;
            goto label_174758;
        }
    }
    ctx->pc = 0x17474Cu;
label_17474c:
    // 0x17474c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17474Cu;
    {
        const bool branch_taken_0x17474c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17474Cu;
        // 0x174750: 0xac4300c4  sw          $v1, 0xC4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17474c) {
            ctx->pc = 0x174758u;
            goto label_174758;
        }
    }
    ctx->pc = 0x174754u;
label_174754:
    // 0x174754: 0xac4300c4  sw          $v1, 0xC4($v0)
    ctx->pc = 0x174754u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 3));
label_174758:
    // 0x174758: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x174758u;
    SET_GPR_U32(ctx, 31, 0x174760u);
    ctx->pc = 0x17475Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174758u;
    // 0x17475c: 0x244401f0  addiu       $a0, $v0, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x174758u, 0x174760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174760u;
label_174760:
    // 0x174760: 0xc05e43c  jal         func_1790F0
    ctx->pc = 0x174760u;
    SET_GPR_U32(ctx, 31, 0x174768u);
    ctx->pc = 0x1790F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1790F0u, 0x174760u, 0x174768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174768u;
label_174768:
    // 0x174768: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x174768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17476c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17476cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174770: 0x3e00008  jr          $ra
    ctx->pc = 0x174770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174770u;
        // 0x174774: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174778u;
    // 0x174778: 0x0  nop
    ctx->pc = 0x174778u;
    // NOP
    // 0x17477c: 0x0  nop
    ctx->pc = 0x17477cu;
    // NOP
    ctx->pc = 0x174780u;
}
