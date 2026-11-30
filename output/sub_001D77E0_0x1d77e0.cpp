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

// Function: sub_001D77E0
// Address: 0x1d77e0 - 0x1d7ac0
void sub_001D77E0_0x1d77e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D77E0_0x1d77e0");
#endif

    switch (ctx->pc) {
        case 0x1d780cu: goto label_1d780c;
        case 0x1d7830u: goto label_1d7830;
        case 0x1d7844u: goto label_1d7844;
        case 0x1d784cu: goto label_1d784c;
        case 0x1d7858u: goto label_1d7858;
        case 0x1d7870u: goto label_1d7870;
        case 0x1d7888u: goto label_1d7888;
        case 0x1d78a4u: goto label_1d78a4;
        case 0x1d78b8u: goto label_1d78b8;
        case 0x1d78c0u: goto label_1d78c0;
        case 0x1d78d8u: goto label_1d78d8;
        case 0x1d790cu: goto label_1d790c;
        case 0x1d7920u: goto label_1d7920;
        case 0x1d7940u: goto label_1d7940;
        case 0x1d7950u: goto label_1d7950;
        case 0x1d7958u: goto label_1d7958;
        case 0x1d7964u: goto label_1d7964;
        case 0x1d7974u: goto label_1d7974;
        case 0x1d7994u: goto label_1d7994;
        case 0x1d79acu: goto label_1d79ac;
        case 0x1d79bcu: goto label_1d79bc;
        case 0x1d79c8u: goto label_1d79c8;
        case 0x1d79e0u: goto label_1d79e0;
        case 0x1d79e8u: goto label_1d79e8;
        case 0x1d79f8u: goto label_1d79f8;
        case 0x1d7a04u: goto label_1d7a04;
        case 0x1d7a3cu: goto label_1d7a3c;
        case 0x1d7a44u: goto label_1d7a44;
        case 0x1d7a98u: goto label_1d7a98;
        default: break;
    }

    ctx->pc = 0x1d77e0u;

    // 0x1d77e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1d77e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1d77e4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1d77e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1d77e8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d77e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d77ec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d77ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d77f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d77f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d77f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d77f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d77f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d77f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d77fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d77fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d7800: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d7800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7804: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D7804u;
    SET_GPR_U32(ctx, 31, 0x1D780Cu);
    ctx->pc = 0x1D7808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7804u;
    // 0x1d7808: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D7804u, 0x1D780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D780Cu;
label_1d780c:
    // 0x1d780c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d780cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d7810: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1d7810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1d7814: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1d7814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1d7818: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7818u;
    {
        const bool branch_taken_0x1d7818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7818) {
            ctx->pc = 0x1D7828u;
            goto label_1d7828;
        }
    }
    ctx->pc = 0x1D7820u;
    // 0x1d7820: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7824: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1d7824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_1d7828:
    // 0x1d7828: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D7828u;
    SET_GPR_U32(ctx, 31, 0x1D7830u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D7828u, 0x1D7830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7830u;
label_1d7830:
    // 0x1d7830: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d7830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7834: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7834u;
    {
        const bool branch_taken_0x1d7834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D7838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7834u;
        // 0x1d7838: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7834) {
            ctx->pc = 0x1D7844u;
            goto label_1d7844;
        }
    }
    ctx->pc = 0x1D783Cu;
    // 0x1d783c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1D783Cu;
    {
        const bool branch_taken_0x1d783c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d783c) {
            ctx->pc = 0x1D78B0u;
            goto label_1d78b0;
        }
    }
    ctx->pc = 0x1D7844u;
label_1d7844:
    // 0x1d7844: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1D7844u;
    SET_GPR_U32(ctx, 31, 0x1D784Cu);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1D7844u, 0x1D784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D784Cu;
label_1d784c:
    // 0x1d784c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d784cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7850: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D7850u;
    {
        const bool branch_taken_0x1d7850 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7850u;
        // 0x1d7854: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7850) {
            ctx->pc = 0x1D78B0u;
            goto label_1d78b0;
        }
    }
    ctx->pc = 0x1D7858u;
label_1d7858:
    // 0x1d7858: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x1d7858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x1d785c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d785cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7860: 0x8c550098  lw          $s5, 0x98($v0)
    ctx->pc = 0x1d7860u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 152)));
    // 0x1d7864: 0x24540098  addiu       $s4, $v0, 0x98
    ctx->pc = 0x1d7864u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 152));
    // 0x1d7868: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x1D7868u;
    SET_GPR_U32(ctx, 31, 0x1D7870u);
    ctx->pc = 0x1D786Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7868u;
    // 0x1d786c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x1D7868u, 0x1D7870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7870u;
label_1d7870:
    // 0x1d7870: 0x2a2082a  slt         $at, $s5, $v0
    ctx->pc = 0x1d7870u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7874: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D7874u;
    {
        const bool branch_taken_0x1d7874 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7874u;
        // 0x1d7878: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7874) {
            ctx->pc = 0x1D7894u;
            goto label_1d7894;
        }
    }
    ctx->pc = 0x1D787Cu;
    // 0x1d787c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1d787cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d7880: 0xc04e040  jal         func_138100
    ctx->pc = 0x1D7880u;
    SET_GPR_U32(ctx, 31, 0x1D7888u);
    ctx->pc = 0x1D7884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7880u;
    // 0x1d7884: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138100u, 0x1D7880u, 0x1D7888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7888u;
label_1d7888:
    // 0x1d7888: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1d7888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1d788c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d788cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d7890: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1d7890u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1d7894:
    // 0x1d7894: 0x0  nop
    ctx->pc = 0x1d7894u;
    // NOP
    // 0x1d7898: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1d7898u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1d789c: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1D789Cu;
    SET_GPR_U32(ctx, 31, 0x1D78A4u);
    ctx->pc = 0x1D78A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D789Cu;
    // 0x1d78a0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1D789Cu, 0x1D78A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D78A4u;
label_1d78a4:
    // 0x1d78a4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1d78a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d78a8: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1D78A8u;
    {
        const bool branch_taken_0x1d78a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d78a8) {
            ctx->pc = 0x1D7858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7858;
        }
    }
    ctx->pc = 0x1D78B0u;
label_1d78b0:
    // 0x1d78b0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1d78b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d78b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d78b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d78b8:
    // 0x1d78b8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1D78B8u;
    SET_GPR_U32(ctx, 31, 0x1D78C0u);
    ctx->pc = 0x1D78BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D78B8u;
    // 0x1d78bc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1D78B8u, 0x1D78C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D78C0u;
label_1d78c0:
    // 0x1d78c0: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1d78c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1d78c4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1d78c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d78c8: 0x14620051  bne         $v1, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x1D78C8u;
    {
        const bool branch_taken_0x1d78c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D78C8u;
        // 0x1d78cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d78c8) {
            ctx->pc = 0x1D7A10u;
            goto label_1d7a10;
        }
    }
    ctx->pc = 0x1D78D0u;
    // 0x1d78d0: 0xc04921c  jal         func_124870
    ctx->pc = 0x1D78D0u;
    SET_GPR_U32(ctx, 31, 0x1D78D8u);
    ctx->pc = 0x1D78D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D78D0u;
    // 0x1d78d4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x1D78D0u, 0x1D78D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D78D8u;
label_1d78d8:
    // 0x1d78d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D78D8u;
    {
        const bool branch_taken_0x1d78d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d78d8) {
            ctx->pc = 0x1D78ECu;
            goto label_1d78ec;
        }
    }
    ctx->pc = 0x1D78E0u;
    // 0x1d78e0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1d78e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1d78e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d78e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d78e8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1d78e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_1d78ec:
    // 0x1d78ec: 0x0  nop
    ctx->pc = 0x1d78ecu;
    // NOP
    // 0x1d78f0: 0x2129821  addu        $s3, $s0, $s2
    ctx->pc = 0x1d78f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1d78f4: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x1d78f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1d78f8: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1D78F8u;
    {
        const bool branch_taken_0x1d78f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D78FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D78F8u;
        // 0x1d78fc: 0x26740010  addiu       $s4, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d78f8) {
            ctx->pc = 0x1D7A10u;
            goto label_1d7a10;
        }
    }
    ctx->pc = 0x1D7900u;
    // 0x1d7900: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d7900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7904: 0xc04921c  jal         func_124870
    ctx->pc = 0x1D7904u;
    SET_GPR_U32(ctx, 31, 0x1D790Cu);
    ctx->pc = 0x1D7908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7904u;
    // 0x1d7908: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124870u, 0x1D7904u, 0x1D790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D790Cu;
label_1d790c:
    // 0x1d790c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d790cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7910: 0x1443003f  bne         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1D7910u;
    {
        const bool branch_taken_0x1d7910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d7910) {
            ctx->pc = 0x1D7A10u;
            goto label_1d7a10;
        }
    }
    ctx->pc = 0x1D7918u;
    // 0x1d7918: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D7918u;
    SET_GPR_U32(ctx, 31, 0x1D7920u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D7918u, 0x1D7920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7920u;
label_1d7920:
    // 0x1d7920: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d7920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7924: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7924u;
    {
        const bool branch_taken_0x1d7924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1d7924) {
            ctx->pc = 0x1D7934u;
            goto label_1d7934;
        }
    }
    ctx->pc = 0x1D792Cu;
    // 0x1d792c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1D792Cu;
    {
        const bool branch_taken_0x1d792c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d792c) {
            ctx->pc = 0x1D797Cu;
            goto label_1d797c;
        }
    }
    ctx->pc = 0x1D7934u;
label_1d7934:
    // 0x1d7934: 0x0  nop
    ctx->pc = 0x1d7934u;
    // NOP
    // 0x1d7938: 0xc0749b8  jal         func_1D26E0
    ctx->pc = 0x1D7938u;
    SET_GPR_U32(ctx, 31, 0x1D7940u);
    ctx->pc = 0x1D793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7938u;
    // 0x1d793c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D26E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D26E0u, 0x1D7938u, 0x1D7940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7940u;
label_1d7940:
    // 0x1d7940: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7940u;
    {
        const bool branch_taken_0x1d7940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7940u;
        // 0x1d7944: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7940) {
            ctx->pc = 0x1D7958u;
            goto label_1d7958;
        }
    }
    ctx->pc = 0x1D7948u;
    // 0x1d7948: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D7948u;
    SET_GPR_U32(ctx, 31, 0x1D7950u);
    ctx->pc = 0x1D794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7948u;
    // 0x1d794c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D7948u, 0x1D7950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7950u;
label_1d7950:
    // 0x1d7950: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7950u;
    {
        const bool branch_taken_0x1d7950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7950) {
            ctx->pc = 0x1D7964u;
            goto label_1d7964;
        }
    }
    ctx->pc = 0x1D7958u;
label_1d7958:
    // 0x1d7958: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d7958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d795c: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D795Cu;
    SET_GPR_U32(ctx, 31, 0x1D7964u);
    ctx->pc = 0x1D7960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D795Cu;
    // 0x1d7960: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D795Cu, 0x1D7964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7964u;
label_1d7964:
    // 0x1d7964: 0x0  nop
    ctx->pc = 0x1d7964u;
    // NOP
    // 0x1d7968: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d7968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d796c: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1D796Cu;
    SET_GPR_U32(ctx, 31, 0x1D7974u);
    ctx->pc = 0x1D7970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D796Cu;
    // 0x1d7970: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1D796Cu, 0x1D7974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7974u;
label_1d7974:
    // 0x1d7974: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1D7974u;
    {
        const bool branch_taken_0x1d7974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7974) {
            ctx->pc = 0x1D79BCu;
            goto label_1d79bc;
        }
    }
    ctx->pc = 0x1D797Cu;
label_1d797c:
    // 0x1d797c: 0x0  nop
    ctx->pc = 0x1d797cu;
    // NOP
    // 0x1d7980: 0x92020094  lbu         $v0, 0x94($s0)
    ctx->pc = 0x1d7980u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x1d7984: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7984u;
    {
        const bool branch_taken_0x1d7984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7984u;
        // 0x1d7988: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7984) {
            ctx->pc = 0x1D799Cu;
            goto label_1d799c;
        }
    }
    ctx->pc = 0x1D798Cu;
    // 0x1d798c: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D798Cu;
    SET_GPR_U32(ctx, 31, 0x1D7994u);
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D798Cu, 0x1D7994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7994u;
label_1d7994:
    // 0x1d7994: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7994u;
    {
        const bool branch_taken_0x1d7994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7994) {
            ctx->pc = 0x1D79ACu;
            goto label_1d79ac;
        }
    }
    ctx->pc = 0x1D799Cu;
label_1d799c:
    // 0x1d799c: 0x0  nop
    ctx->pc = 0x1d799cu;
    // NOP
    // 0x1d79a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1d79a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d79a4: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1D79A4u;
    SET_GPR_U32(ctx, 31, 0x1D79ACu);
    ctx->pc = 0x1D79A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D79A4u;
    // 0x1d79a8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1D79A4u, 0x1D79ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D79ACu;
label_1d79ac:
    // 0x1d79ac: 0x0  nop
    ctx->pc = 0x1d79acu;
    // NOP
    // 0x1d79b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1d79b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d79b4: 0xc075010  jal         func_1D4040
    ctx->pc = 0x1D79B4u;
    SET_GPR_U32(ctx, 31, 0x1D79BCu);
    ctx->pc = 0x1D79B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D79B4u;
    // 0x1d79b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4040u, 0x1D79B4u, 0x1D79BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D79BCu;
label_1d79bc:
    // 0x1d79bc: 0x0  nop
    ctx->pc = 0x1d79bcu;
    // NOP
    // 0x1d79c0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D79C0u;
    SET_GPR_U32(ctx, 31, 0x1D79C8u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D79C0u, 0x1D79C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D79C8u;
label_1d79c8:
    // 0x1d79c8: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1d79c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d79cc: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D79CCu;
    {
        const bool branch_taken_0x1d79cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D79D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D79CCu;
        // 0x1d79d0: 0x15243c  dsll32      $a0, $s5, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d79cc) {
            ctx->pc = 0x1D79E8u;
            goto label_1d79e8;
        }
    }
    ctx->pc = 0x1D79D4u;
    // 0x1d79d4: 0x26650054  addiu       $a1, $s3, 0x54
    ctx->pc = 0x1d79d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 84));
    // 0x1d79d8: 0xc06487c  jal         func_1921F0
    ctx->pc = 0x1D79D8u;
    SET_GPR_U32(ctx, 31, 0x1D79E0u);
    ctx->pc = 0x1D79DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D79D8u;
    // 0x1d79dc: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921F0u, 0x1D79D8u, 0x1D79E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D79E0u;
label_1d79e0:
    // 0x1d79e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D79E0u;
    {
        const bool branch_taken_0x1d79e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d79e0) {
            ctx->pc = 0x1D79F8u;
            goto label_1d79f8;
        }
    }
    ctx->pc = 0x1D79E8u;
label_1d79e8:
    // 0x1d79e8: 0x15243c  dsll32      $a0, $s5, 16
    ctx->pc = 0x1d79e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1d79ec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1d79ecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1d79f0: 0xc064870  jal         func_1921C0
    ctx->pc = 0x1D79F0u;
    SET_GPR_U32(ctx, 31, 0x1D79F8u);
    ctx->pc = 0x1D79F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D79F0u;
    // 0x1d79f4: 0x26650054  addiu       $a1, $s3, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921C0u, 0x1D79F0u, 0x1D79F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D79F8u;
label_1d79f8:
    // 0x1d79f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d79f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d79fc: 0xc075360  jal         func_1D4D80
    ctx->pc = 0x1D79FCu;
    SET_GPR_U32(ctx, 31, 0x1D7A04u);
    ctx->pc = 0x1D7A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D79FCu;
    // 0x1d7a00: 0xae620054  sw          $v0, 0x54($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D80u, 0x1D79FCu, 0x1D7A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7A04u;
label_1d7a04:
    // 0x1d7a04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7a08: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1d7a08u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1d7a0c: 0xa2020094  sb          $v0, 0x94($s0)
    ctx->pc = 0x1d7a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 148), (uint8_t)GPR_U32(ctx, 2));
label_1d7a10:
    // 0x1d7a10: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1d7a10u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1d7a14: 0x2aa2000c  slti        $v0, $s5, 0xC
    ctx->pc = 0x1d7a14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d7a18: 0x1440ffa7  bnez        $v0, . + 4 + (-0x59 << 2)
    ctx->pc = 0x1D7A18u;
    {
        const bool branch_taken_0x1d7a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7A18u;
        // 0x1d7a1c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7a18) {
            ctx->pc = 0x1D78B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d78b8;
        }
    }
    ctx->pc = 0x1D7A20u;
    // 0x1d7a20: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1d7a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1d7a24: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7A24u;
    {
        const bool branch_taken_0x1d7a24 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1d7a24) {
            ctx->pc = 0x1D7A30u;
            goto label_1d7a30;
        }
    }
    ctx->pc = 0x1D7A2Cu;
    // 0x1d7a2c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1d7a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_1d7a30:
    // 0x1d7a30: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x1d7a30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x1d7a34: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d7a34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7a38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d7a38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d7a3c:
    // 0x1d7a3c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1D7A3Cu;
    SET_GPR_U32(ctx, 31, 0x1D7A44u);
    ctx->pc = 0x1D7A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7A3Cu;
    // 0x1d7a40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1D7A3Cu, 0x1D7A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7A44u;
label_1d7a44:
    // 0x1d7a44: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1d7a44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1d7a48: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1d7a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d7a4c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D7A4Cu;
    {
        const bool branch_taken_0x1d7a4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d7a4c) {
            ctx->pc = 0x1D7A68u;
            goto label_1d7a68;
        }
    }
    ctx->pc = 0x1D7A54u;
    // 0x1d7a54: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1d7a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1d7a58: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x1d7a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1d7a5c: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1d7a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x1d7a60: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d7a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d7a64: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x1d7a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
label_1d7a68:
    // 0x1d7a68: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d7a68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d7a6c: 0x2a42000c  slti        $v0, $s2, 0xC
    ctx->pc = 0x1d7a6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d7a70: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1D7A70u;
    {
        const bool branch_taken_0x1d7a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7A70u;
        // 0x1d7a74: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7a70) {
            ctx->pc = 0x1D7A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7a3c;
        }
    }
    ctx->pc = 0x1D7A78u;
    // 0x1d7a78: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1d7a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1d7a7c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D7A7Cu;
    {
        const bool branch_taken_0x1d7a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7a7c) {
            ctx->pc = 0x1D7A98u;
            goto label_1d7a98;
        }
    }
    ctx->pc = 0x1D7A84u;
    // 0x1d7a84: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x1d7a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1d7a88: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7A88u;
    {
        const bool branch_taken_0x1d7a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7a88) {
            ctx->pc = 0x1D7A98u;
            goto label_1d7a98;
        }
    }
    ctx->pc = 0x1D7A90u;
    // 0x1d7a90: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1D7A90u;
    SET_GPR_U32(ctx, 31, 0x1D7A98u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1D7A90u, 0x1D7A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7A98u;
label_1d7a98:
    // 0x1d7a98: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1d7a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d7a9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d7a9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7aa0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d7aa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d7aa4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d7aa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d7aa8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d7aa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d7aac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d7aacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d7ab0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d7ab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7ab4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d7ab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7AB8u;
        // 0x1d7abc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7AC0u;
}
