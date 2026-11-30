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

// Function: sub_001E46F0
// Address: 0x1e46f0 - 0x1e47f0
void sub_001E46F0_0x1e46f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E46F0_0x1e46f0");
#endif

    switch (ctx->pc) {
        case 0x1e4708u: goto label_1e4708;
        case 0x1e471cu: goto label_1e471c;
        case 0x1e4724u: goto label_1e4724;
        case 0x1e472cu: goto label_1e472c;
        case 0x1e4758u: goto label_1e4758;
        case 0x1e47b4u: goto label_1e47b4;
        case 0x1e47c0u: goto label_1e47c0;
        case 0x1e47ccu: goto label_1e47cc;
        case 0x1e47d4u: goto label_1e47d4;
        default: break;
    }

    ctx->pc = 0x1e46f0u;

    // 0x1e46f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e46f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e46f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e46f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e46f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e46f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e46fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e46fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e4700: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1E4700u;
    SET_GPR_U32(ctx, 31, 0x1E4708u);
    ctx->pc = 0x1E4704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4700u;
    // 0x1e4704: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1E4700u, 0x1E4708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4708u;
label_1e4708:
    // 0x1e4708: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e4708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e470c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E470Cu;
    {
        const bool branch_taken_0x1e470c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e470c) {
            ctx->pc = 0x1E4724u;
            goto label_1e4724;
        }
    }
    ctx->pc = 0x1E4714u;
    // 0x1e4714: 0xc07a180  jal         func_1E8600
    ctx->pc = 0x1E4714u;
    SET_GPR_U32(ctx, 31, 0x1E471Cu);
    ctx->pc = 0x1E8600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8600u, 0x1E4714u, 0x1E471Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E471Cu;
label_1e471c:
    // 0x1e471c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E471Cu;
    {
        const bool branch_taken_0x1e471c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E471Cu;
        // 0x1e4720: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e471c) {
            ctx->pc = 0x1E4730u;
            goto label_1e4730;
        }
    }
    ctx->pc = 0x1E4724u;
label_1e4724:
    // 0x1e4724: 0xc049314  jal         func_124C50
    ctx->pc = 0x1E4724u;
    SET_GPR_U32(ctx, 31, 0x1E472Cu);
    ctx->pc = 0x124C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124C50u, 0x1E4724u, 0x1E472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E472Cu;
label_1e472c:
    // 0x1e472c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e472cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4730:
    // 0x1e4730: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1e4730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e4734: 0x12230027  beq         $s1, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1E4734u;
    {
        const bool branch_taken_0x1e4734 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E4738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4734u;
        // 0x1e4738: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4734) {
            ctx->pc = 0x1E47D4u;
            goto label_1e47d4;
        }
    }
    ctx->pc = 0x1E473Cu;
    // 0x1e473c: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1e473cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1e4740: 0x248446c0  addiu       $a0, $a0, 0x46C0
    ctx->pc = 0x1e4740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18112));
    // 0x1e4744: 0x24a541e0  addiu       $a1, $a1, 0x41E0
    ctx->pc = 0x1e4744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16864));
    // 0x1e4748: 0x24062294  addiu       $a2, $zero, 0x2294
    ctx->pc = 0x1e4748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8852));
    // 0x1e474c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e474cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4750: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1E4750u;
    SET_GPR_U32(ctx, 31, 0x1E4758u);
    ctx->pc = 0x1E4754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4750u;
    // 0x1e4754: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1E4750u, 0x1E4758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4758u;
label_1e4758:
    // 0x1e4758: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E4758u;
    {
        const bool branch_taken_0x1e4758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4758) {
            ctx->pc = 0x1E47D4u;
            goto label_1e47d4;
        }
    }
    ctx->pc = 0x1E4760u;
    // 0x1e4760: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x1e4760u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x1e4764: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4768: 0xac51128c  sw          $s1, 0x128C($v0)
    ctx->pc = 0x1e4768u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4748), GPR_U32(ctx, 17));
    // 0x1e476c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e476cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e4770: 0xac431060  sw          $v1, 0x1060($v0)
    ctx->pc = 0x1e4770u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4192), GPR_U32(ctx, 3));
    // 0x1e4774: 0xac401064  sw          $zero, 0x1064($v0)
    ctx->pc = 0x1e4774u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4196), GPR_U32(ctx, 0));
    // 0x1e4778: 0xac40106c  sw          $zero, 0x106C($v0)
    ctx->pc = 0x1e4778u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4204), GPR_U32(ctx, 0));
    // 0x1e477c: 0xac401070  sw          $zero, 0x1070($v0)
    ctx->pc = 0x1e477cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4208), GPR_U32(ctx, 0));
    // 0x1e4780: 0xa0431288  sb          $v1, 0x1288($v0)
    ctx->pc = 0x1e4780u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4744), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e4784: 0x8c23b120  lw          $v1, -0x4EE0($at)
    ctx->pc = 0x1e4784u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26B120u));
    // 0x1e4788: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e4788u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1e478c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e478cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e4790: 0x8c23b124  lw          $v1, -0x4EDC($at)
    ctx->pc = 0x1e4790u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26B124u));
    // 0x1e4794: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1e4794u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x1e4798: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e4798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e479c: 0x8c23b128  lw          $v1, -0x4ED8($at)
    ctx->pc = 0x1e479cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26B128u));
    // 0x1e47a0: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1e47a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x1e47a4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e47a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e47a8: 0xac501068  sw          $s0, 0x1068($v0)
    ctx->pc = 0x1e47a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4200), GPR_U32(ctx, 16));
    // 0x1e47ac: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1E47ACu;
    SET_GPR_U32(ctx, 31, 0x1E47B4u);
    ctx->pc = 0x1E47B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E47ACu;
    // 0x1e47b0: 0x8c24b120  lw          $a0, -0x4EE0($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294947104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1E47ACu, 0x1E47B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47B4u;
label_1e47b4:
    // 0x1e47b4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e47b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e47b8: 0xc059914  jal         func_166450
    ctx->pc = 0x1E47B8u;
    SET_GPR_U32(ctx, 31, 0x1E47C0u);
    ctx->pc = 0x1E47BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E47B8u;
    // 0x1e47bc: 0x8c24b124  lw          $a0, -0x4EDC($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294947108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1E47B8u, 0x1E47C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47C0u;
label_1e47c0:
    // 0x1e47c0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e47c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e47c4: 0xc059914  jal         func_166450
    ctx->pc = 0x1E47C4u;
    SET_GPR_U32(ctx, 31, 0x1E47CCu);
    ctx->pc = 0x1E47C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E47C4u;
    // 0x1e47c8: 0x8c24b128  lw          $a0, -0x4ED8($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294947112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1E47C4u, 0x1E47CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47CCu;
label_1e47cc:
    // 0x1e47cc: 0xc059914  jal         func_166450
    ctx->pc = 0x1E47CCu;
    SET_GPR_U32(ctx, 31, 0x1E47D4u);
    ctx->pc = 0x1E47D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E47CCu;
    // 0x1e47d0: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1E47CCu, 0x1E47D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47D4u;
label_1e47d4:
    // 0x1e47d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e47d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e47d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e47d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e47dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e47dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e47e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E47E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E47E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E47E0u;
        // 0x1e47e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E47E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E47E8u;
    // 0x1e47e8: 0x0  nop
    ctx->pc = 0x1e47e8u;
    // NOP
    // 0x1e47ec: 0x0  nop
    ctx->pc = 0x1e47ecu;
    // NOP
    ctx->pc = 0x1e47f0u;
}
