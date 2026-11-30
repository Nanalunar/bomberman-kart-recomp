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

// Function: sub_00166530
// Address: 0x166530 - 0x1665f0
void sub_00166530_0x166530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166530_0x166530");
#endif

    switch (ctx->pc) {
        case 0x166554u: goto label_166554;
        case 0x166594u: goto label_166594;
        case 0x1665a8u: goto label_1665a8;
        case 0x1665c8u: goto label_1665c8;
        case 0x1665d0u: goto label_1665d0;
        default: break;
    }

    ctx->pc = 0x166530u;

    // 0x166530: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x166530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x166534: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x166534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x166538: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x166538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16653c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16653cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x166540: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x166540u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166544: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x166544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x166548: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x166548u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16654c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x16654Cu;
    {
        const bool branch_taken_0x16654c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16654Cu;
        // 0x166550: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16654c) {
            ctx->pc = 0x1665B0u;
            goto label_1665b0;
        }
    }
    ctx->pc = 0x166554u;
label_166554:
    // 0x166554: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x166554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x166558: 0x512821  addu        $a1, $v0, $s1
    ctx->pc = 0x166558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x16655c: 0x84a40012  lh          $a0, 0x12($a1)
    ctx->pc = 0x16655cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
    // 0x166560: 0x2c810008  sltiu       $at, $a0, 0x8
    ctx->pc = 0x166560u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x166564: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x166564u;
    {
        const bool branch_taken_0x166564 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x166568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166564u;
        // 0x166568: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166564) {
            ctx->pc = 0x1665A8u;
            goto label_1665a8;
        }
    }
    ctx->pc = 0x16656Cu;
    // 0x16656c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x16656cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x166570: 0x24633b50  addiu       $v1, $v1, 0x3B50
    ctx->pc = 0x166570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15184));
    // 0x166574: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x166574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x166578: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x166578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16657c: 0x400008  jr          $v0
    ctx->pc = 0x16657Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x166584u: goto label_166584;
            case 0x166594u: goto label_166594;
            case 0x1665A8u: goto label_1665a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16657Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x166584u;
label_166584:
    // 0x166584: 0x0  nop
    ctx->pc = 0x166584u;
    // NOP
    // 0x166588: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x166588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x16658c: 0xc04734c  jal         func_11CD30
    ctx->pc = 0x16658Cu;
    SET_GPR_U32(ctx, 31, 0x166594u);
    ctx->pc = 0x166590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16658Cu;
    // 0x166590: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CD30u, 0x16658Cu, 0x166594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166594u;
label_166594:
    // 0x166594: 0x0  nop
    ctx->pc = 0x166594u;
    // NOP
    // 0x166598: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x166598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x16659c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x16659cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1665a0: 0xc048034  jal         func_1200D0
    ctx->pc = 0x1665A0u;
    SET_GPR_U32(ctx, 31, 0x1665A8u);
    ctx->pc = 0x1665A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1665A0u;
    // 0x1665a4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1665A0u, 0x1665A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1665A8u;
label_1665a8:
    // 0x1665a8: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x1665a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x1665ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1665acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1665b0:
    // 0x1665b0: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x1665b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1665b4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1665b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1665b8: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1665B8u;
    {
        const bool branch_taken_0x1665b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1665b8) {
            ctx->pc = 0x166554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166554;
        }
    }
    ctx->pc = 0x1665C0u;
    // 0x1665c0: 0xc048034  jal         func_1200D0
    ctx->pc = 0x1665C0u;
    SET_GPR_U32(ctx, 31, 0x1665C8u);
    ctx->pc = 0x1665C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1665C0u;
    // 0x1665c4: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1665C0u, 0x1665C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1665C8u;
label_1665c8:
    // 0x1665c8: 0xc048034  jal         func_1200D0
    ctx->pc = 0x1665C8u;
    SET_GPR_U32(ctx, 31, 0x1665D0u);
    ctx->pc = 0x1665CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1665C8u;
    // 0x1665cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x1665C8u, 0x1665D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1665D0u;
label_1665d0:
    // 0x1665d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1665d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1665d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1665d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1665d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1665d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1665dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1665dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1665e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1665e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1665e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1665E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1665E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1665E4u;
        // 0x1665e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1665E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1665ECu;
    // 0x1665ec: 0x0  nop
    ctx->pc = 0x1665ecu;
    // NOP
    ctx->pc = 0x1665f0u;
}
