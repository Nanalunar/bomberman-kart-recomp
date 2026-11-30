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

// Function: sub_001046B0
// Address: 0x1046b0 - 0x104758
void sub_001046B0_0x1046b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001046B0_0x1046b0");
#endif

    switch (ctx->pc) {
        case 0x1046c8u: goto label_1046c8;
        case 0x1046e0u: goto label_1046e0;
        case 0x104724u: goto label_104724;
        case 0x10472cu: goto label_10472c;
        case 0x104740u: goto label_104740;
        default: break;
    }

    ctx->pc = 0x1046b0u;

    // 0x1046b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1046b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1046b4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1046b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1046b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1046b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1046bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1046bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1046c0: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x1046C0u;
    SET_GPR_U32(ctx, 31, 0x1046C8u);
    ctx->pc = 0x1046C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1046C0u;
    // 0x1046c4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x1046C0u, 0x1046C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1046C8u;
label_1046c8:
    // 0x1046c8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1046c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1046cc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1046ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1046d0: 0x18800019  blez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1046D0u;
    {
        const bool branch_taken_0x1046d0 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1046D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1046D0u;
        // 0x1046d4: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1046d0) {
            ctx->pc = 0x104738u;
            goto label_104738;
        }
    }
    ctx->pc = 0x1046D8u;
    // 0x1046d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1046d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1046dc: 0x0  nop
    ctx->pc = 0x1046dcu;
    // NOP
label_1046e0:
    // 0x1046e0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1046e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1046e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1046e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1046e8: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1046E8u;
    {
        const bool branch_taken_0x1046e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1046e8) {
            ctx->pc = 0x1046ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1046E8u;
            // 0x1046ec: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10472Cu;
            goto label_10472c;
        }
    }
    ctx->pc = 0x1046F0u;
    // 0x1046f0: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x1046f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1046f4: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1046f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1046f8: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1046f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1046fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1046fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x104700: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x104700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x104704: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x104704u;
    {
        const bool branch_taken_0x104704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x104708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104704u;
        // 0x104708: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104704) {
            ctx->pc = 0x104718u;
            goto label_104718;
        }
    }
    ctx->pc = 0x10470Cu;
    // 0x10470c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x10470cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x104710: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x104710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x104714: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x104714u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_104718:
    // 0x104718: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x104718u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
    // 0x10471c: 0xc042a4a  jal         func_10A928
    ctx->pc = 0x10471Cu;
    SET_GPR_U32(ctx, 31, 0x104724u);
    ctx->pc = 0x104720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10471Cu;
    // 0x104720: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A928u, 0x10471Cu, 0x104724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104724u;
label_104724:
    // 0x104724: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x104724u;
    {
        const bool branch_taken_0x104724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104724u;
        // 0x104728: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104724) {
            ctx->pc = 0x104744u;
            goto label_104744;
        }
    }
    ctx->pc = 0x10472Cu;
label_10472c:
    // 0x10472c: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x10472cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x104730: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x104730u;
    {
        const bool branch_taken_0x104730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x104734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104730u;
        // 0x104734: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104730) {
            ctx->pc = 0x1046E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1046e0;
        }
    }
    ctx->pc = 0x104738u;
label_104738:
    // 0x104738: 0xc042a4a  jal         func_10A928
    ctx->pc = 0x104738u;
    SET_GPR_U32(ctx, 31, 0x104740u);
    ctx->pc = 0x10A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A928u, 0x104738u, 0x104740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104740u;
label_104740:
    // 0x104740: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x104740u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_104744:
    // 0x104744: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x104744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x104748: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x104748u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10474c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10474cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104750: 0x3e00008  jr          $ra
    ctx->pc = 0x104750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104750u;
        // 0x104754: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104758u;
}
