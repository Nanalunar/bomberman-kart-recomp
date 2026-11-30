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

// Function: sub_00149530
// Address: 0x149530 - 0x1495e0
void sub_00149530_0x149530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149530_0x149530");
#endif

    switch (ctx->pc) {
        case 0x149558u: goto label_149558;
        case 0x149560u: goto label_149560;
        case 0x14956cu: goto label_14956c;
        case 0x149594u: goto label_149594;
        default: break;
    }

    ctx->pc = 0x149530u;

    // 0x149530: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x149530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x149534: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x149534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x149538: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x149538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14953c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14953cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x149540: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x149540u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149544: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x149544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x149548: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x149548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14954c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14954cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x149550: 0xc046658  jal         func_119960
    ctx->pc = 0x149550u;
    SET_GPR_U32(ctx, 31, 0x149558u);
    ctx->pc = 0x149554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149550u;
    // 0x149554: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x149550u, 0x149558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149558u;
label_149558:
    // 0x149558: 0xc04665c  jal         func_119970
    ctx->pc = 0x149558u;
    SET_GPR_U32(ctx, 31, 0x149560u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x149558u, 0x149560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149560u;
label_149560:
    // 0x149560: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x149560u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149564: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x149564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149568: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x149568u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14956c:
    // 0x14956c: 0x8e8212d4  lw          $v0, 0x12D4($s4)
    ctx->pc = 0x14956cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4820)));
    // 0x149570: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x149570u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x149574: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x149574u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x149578: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x149578u;
    {
        const bool branch_taken_0x149578 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149578u;
        // 0x14957c: 0x2931821  addu        $v1, $s4, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149578) {
            ctx->pc = 0x14959Cu;
            goto label_14959c;
        }
    }
    ctx->pc = 0x149580u;
    // 0x149580: 0x121023  negu        $v0, $s2
    ctx->pc = 0x149580u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
    // 0x149584: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x149584u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x149588: 0x24641290  addiu       $a0, $v1, 0x1290
    ctx->pc = 0x149588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4752));
    // 0x14958c: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x14958Cu;
    SET_GPR_U32(ctx, 31, 0x149594u);
    ctx->pc = 0x149590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14958Cu;
    // 0x149590: 0x240601f0  addiu       $a2, $zero, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x14958Cu, 0x149594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149594u;
label_149594:
    // 0x149594: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x149594u;
    {
        const bool branch_taken_0x149594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x149598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149594u;
        // 0x149598: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149594) {
            ctx->pc = 0x1495A4u;
            goto label_1495a4;
        }
    }
    ctx->pc = 0x14959Cu;
label_14959c:
    // 0x14959c: 0x0  nop
    ctx->pc = 0x14959cu;
    // NOP
    // 0x1495a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1495a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1495a4:
    // 0x1495a4: 0x0  nop
    ctx->pc = 0x1495a4u;
    // NOP
    // 0x1495a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1495a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1495ac: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1495acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1495b0: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1495B0u;
    {
        const bool branch_taken_0x1495b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1495B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1495B0u;
        // 0x1495b4: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1495b0) {
            ctx->pc = 0x14956Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14956c;
        }
    }
    ctx->pc = 0x1495B8u;
    // 0x1495b8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1495b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1495bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1495bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1495c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1495c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1495c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1495c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1495c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1495c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1495cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1495ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1495d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1495d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1495d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1495D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1495D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1495D4u;
        // 0x1495d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1495D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1495DCu;
    // 0x1495dc: 0x0  nop
    ctx->pc = 0x1495dcu;
    // NOP
    ctx->pc = 0x1495e0u;
}
