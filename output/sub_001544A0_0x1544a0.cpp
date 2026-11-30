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

// Function: sub_001544A0
// Address: 0x1544a0 - 0x154580
void sub_001544A0_0x1544a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001544A0_0x1544a0");
#endif

    switch (ctx->pc) {
        case 0x1544b8u: goto label_1544b8;
        case 0x1544c4u: goto label_1544c4;
        case 0x1544d0u: goto label_1544d0;
        case 0x1544e0u: goto label_1544e0;
        case 0x154510u: goto label_154510;
        case 0x154524u: goto label_154524;
        case 0x154558u: goto label_154558;
        case 0x154564u: goto label_154564;
        case 0x154570u: goto label_154570;
        default: break;
    }

    ctx->pc = 0x1544a0u;

    // 0x1544a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1544a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1544a4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1544a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1544a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1544a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1544ac: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1544acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1544b0: 0xc0570e0  jal         func_15C380
    ctx->pc = 0x1544B0u;
    SET_GPR_U32(ctx, 31, 0x1544B8u);
    ctx->pc = 0x1544B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1544B0u;
    // 0x1544b4: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C380u, 0x1544B0u, 0x1544B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1544B8u;
label_1544b8:
    // 0x1544b8: 0x27a4001c  addiu       $a0, $sp, 0x1C
    ctx->pc = 0x1544b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1544bc: 0xc056ef0  jal         func_15BBC0
    ctx->pc = 0x1544BCu;
    SET_GPR_U32(ctx, 31, 0x1544C4u);
    ctx->pc = 0x1544C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1544BCu;
    // 0x1544c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BBC0u, 0x1544BCu, 0x1544C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1544C4u;
label_1544c4:
    // 0x1544c4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x1544c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x1544c8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1544C8u;
    SET_GPR_U32(ctx, 31, 0x1544D0u);
    ctx->pc = 0x1544CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1544C8u;
    // 0x1544cc: 0x248441f0  addiu       $a0, $a0, 0x41F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1544C8u, 0x1544D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1544D0u;
label_1544d0:
    // 0x1544d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1544d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1544d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1544D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1544D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1544D4u;
        // 0x1544d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1544D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1544DCu;
    // 0x1544dc: 0x0  nop
    ctx->pc = 0x1544dcu;
    // NOP
label_1544e0:
    // 0x1544e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1544e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1544e4: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x1544e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x1544e8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x1544e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x1544ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1544ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1544f0: 0x248444a0  addiu       $a0, $a0, 0x44A0
    ctx->pc = 0x1544f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17568));
    // 0x1544f4: 0x24a541a0  addiu       $a1, $a1, 0x41A0
    ctx->pc = 0x1544f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16800));
    // 0x1544f8: 0x24062f9c  addiu       $a2, $zero, 0x2F9C
    ctx->pc = 0x1544f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12188));
    // 0x1544fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1544fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154500: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x154500u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154504: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x154504u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154508: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x154508u;
    SET_GPR_U32(ctx, 31, 0x154510u);
    ctx->pc = 0x15450Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154508u;
    // 0x15450c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x154508u, 0x154510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154510u;
label_154510:
    // 0x154510: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x154510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154514: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x154514u;
    {
        const bool branch_taken_0x154514 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x154514) {
            ctx->pc = 0x154570u;
            goto label_154570;
        }
    }
    ctx->pc = 0x15451Cu;
    // 0x15451c: 0xc04fb68  jal         func_13EDA0
    ctx->pc = 0x15451Cu;
    SET_GPR_U32(ctx, 31, 0x154524u);
    ctx->pc = 0x13EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDA0u, 0x15451Cu, 0x154524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154524u;
label_154524:
    // 0x154524: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x154524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x154528: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x154528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x15452c: 0x8c22d350  lw          $v0, -0x2CB0($at)
    ctx->pc = 0x15452cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x25D350u));
    // 0x154530: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x154530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x154534: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x154534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x154538: 0x8c22d354  lw          $v0, -0x2CAC($at)
    ctx->pc = 0x154538u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x25D354u));
    // 0x15453c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x15453cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x154540: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x154540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x154544: 0x8c22d358  lw          $v0, -0x2CA8($at)
    ctx->pc = 0x154544u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x25D358u));
    // 0x154548: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x154548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x15454c: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x15454cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x154550: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x154550u;
    SET_GPR_U32(ctx, 31, 0x154558u);
    ctx->pc = 0x154554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154550u;
    // 0x154554: 0x8c24d350  lw          $a0, -0x2CB0($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955856)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x154550u, 0x154558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154558u;
label_154558:
    // 0x154558: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x154558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x15455c: 0xc059914  jal         func_166450
    ctx->pc = 0x15455Cu;
    SET_GPR_U32(ctx, 31, 0x154564u);
    ctx->pc = 0x154560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15455Cu;
    // 0x154560: 0x8c24d354  lw          $a0, -0x2CAC($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955860)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x15455Cu, 0x154564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154564u;
label_154564:
    // 0x154564: 0x3c010026  lui         $at, 0x26
    ctx->pc = 0x154564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
    // 0x154568: 0xc059914  jal         func_166450
    ctx->pc = 0x154568u;
    SET_GPR_U32(ctx, 31, 0x154570u);
    ctx->pc = 0x15456Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154568u;
    // 0x15456c: 0x8c24d358  lw          $a0, -0x2CA8($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294955864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x154568u, 0x154570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154570u;
label_154570:
    // 0x154570: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x154570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x154574: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x154574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x154578: 0x3e00008  jr          $ra
    ctx->pc = 0x154578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154578u;
        // 0x15457c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154580u;
}
