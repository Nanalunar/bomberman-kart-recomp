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

// Function: sub_00149790
// Address: 0x149790 - 0x149840
void sub_00149790_0x149790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149790_0x149790");
#endif

    switch (ctx->pc) {
        case 0x1497b8u: goto label_1497b8;
        case 0x1497c0u: goto label_1497c0;
        case 0x1497ccu: goto label_1497cc;
        case 0x1497f0u: goto label_1497f0;
        case 0x1497f8u: goto label_1497f8;
        default: break;
    }

    ctx->pc = 0x149790u;

    // 0x149790: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x149790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x149794: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x149794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x149798: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x149798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14979c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14979cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1497a0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1497a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1497a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1497a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1497a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1497a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1497ac: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1497acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1497b0: 0xc046658  jal         func_119960
    ctx->pc = 0x1497B0u;
    SET_GPR_U32(ctx, 31, 0x1497B8u);
    ctx->pc = 0x1497B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1497B0u;
    // 0x1497b4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1497B0u, 0x1497B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1497B8u;
label_1497b8:
    // 0x1497b8: 0xc04665c  jal         func_119970
    ctx->pc = 0x1497B8u;
    SET_GPR_U32(ctx, 31, 0x1497C0u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1497B8u, 0x1497C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1497C0u;
label_1497c0:
    // 0x1497c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1497c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1497c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1497c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1497c8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1497c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1497cc:
    // 0x1497cc: 0x8e821760  lw          $v0, 0x1760($s4)
    ctx->pc = 0x1497ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5984)));
    // 0x1497d0: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1497d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1497d4: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x1497d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1497d8: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1497D8u;
    {
        const bool branch_taken_0x1497d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1497DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1497D8u;
        // 0x1497dc: 0x2931021  addu        $v0, $s4, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1497d8) {
            ctx->pc = 0x1497F8u;
            goto label_1497f8;
        }
    }
    ctx->pc = 0x1497E0u;
    // 0x1497e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1497e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1497e4: 0x244416dc  addiu       $a0, $v0, 0x16DC
    ctx->pc = 0x1497e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5852));
    // 0x1497e8: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x1497E8u;
    SET_GPR_U32(ctx, 31, 0x1497F0u);
    ctx->pc = 0x1497ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1497E8u;
    // 0x1497ec: 0x240601f0  addiu       $a2, $zero, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x1497E8u, 0x1497F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1497F0u;
label_1497f0:
    // 0x1497f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1497F0u;
    {
        const bool branch_taken_0x1497f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1497F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1497F0u;
        // 0x1497f4: 0x2429024  and         $s2, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1497f0) {
            ctx->pc = 0x1497FCu;
            goto label_1497fc;
        }
    }
    ctx->pc = 0x1497F8u;
label_1497f8:
    // 0x1497f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1497f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1497fc:
    // 0x1497fc: 0x0  nop
    ctx->pc = 0x1497fcu;
    // NOP
    // 0x149800: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x149800u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x149804: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x149804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x149808: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x149808u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x14980c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x14980Cu;
    {
        const bool branch_taken_0x14980c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x149810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14980Cu;
        // 0x149810: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14980c) {
            ctx->pc = 0x1497CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1497cc;
        }
    }
    ctx->pc = 0x149814u;
    // 0x149814: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x149814u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149818: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x149818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14981c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14981cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x149820: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x149820u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x149824: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x149824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x149828: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x149828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14982c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14982cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149830: 0x3e00008  jr          $ra
    ctx->pc = 0x149830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x149834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149830u;
        // 0x149834: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149838u;
    // 0x149838: 0x0  nop
    ctx->pc = 0x149838u;
    // NOP
    // 0x14983c: 0x0  nop
    ctx->pc = 0x14983cu;
    // NOP
    ctx->pc = 0x149840u;
}
