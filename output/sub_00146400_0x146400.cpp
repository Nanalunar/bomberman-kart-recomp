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

// Function: sub_00146400
// Address: 0x146400 - 0x1464f0
void sub_00146400_0x146400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146400_0x146400");
#endif

    switch (ctx->pc) {
        case 0x14644cu: goto label_14644c;
        case 0x146460u: goto label_146460;
        case 0x146480u: goto label_146480;
        case 0x146488u: goto label_146488;
        case 0x14649cu: goto label_14649c;
        default: break;
    }

    ctx->pc = 0x146400u;

    // 0x146400: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x146400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x146404: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x146404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x146408: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x146408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x14640c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x14640cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x146410: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x146410u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146414: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x146414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x146418: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x146418u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14641c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14641cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x146420: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x146420u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146424: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x146424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x146428: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x146428u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14642c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14642cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x146430: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x146430u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146434: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x146438: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x146438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14643c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x14643cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146440: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x146440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146444: 0xc045ce6  jal         func_117398
    ctx->pc = 0x146444u;
    SET_GPR_U32(ctx, 31, 0x14644Cu);
    ctx->pc = 0x146448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146444u;
    // 0x146448: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x146444u, 0x14644Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14644Cu;
label_14644c:
    // 0x14644c: 0x2749821  addu        $s3, $s3, $s4
    ctx->pc = 0x14644cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x146450: 0x293082a  slt         $at, $s4, $s3
    ctx->pc = 0x146450u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x146454: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x146454u;
    {
        const bool branch_taken_0x146454 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x146458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146454u;
        // 0x146458: 0x148040  sll         $s0, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146454) {
            ctx->pc = 0x1464B8u;
            goto label_1464b8;
        }
    }
    ctx->pc = 0x14645Cu;
    // 0x14645c: 0x148980  sll         $s1, $s4, 6
    ctx->pc = 0x14645cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 6));
label_146460:
    // 0x146460: 0x2b01821  addu        $v1, $s5, $s0
    ctx->pc = 0x146460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x146464: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x146464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x146468: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x146468u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14646c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14646Cu;
    {
        const bool branch_taken_0x14646c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x146470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14646Cu;
        // 0x146470: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14646c) {
            ctx->pc = 0x146488u;
            goto label_146488;
        }
    }
    ctx->pc = 0x146474u;
    // 0x146474: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x146474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146478: 0xc046094  jal         func_118250
    ctx->pc = 0x146478u;
    SET_GPR_U32(ctx, 31, 0x146480u);
    ctx->pc = 0x14647Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146478u;
    // 0x14647c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x146478u, 0x146480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146480u;
label_146480:
    // 0x146480: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x146480u;
    {
        const bool branch_taken_0x146480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x146480) {
            ctx->pc = 0x14649Cu;
            goto label_14649c;
        }
    }
    ctx->pc = 0x146488u;
label_146488:
    // 0x146488: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x146488u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x14648c: 0x2423021  addu        $a2, $s2, $v0
    ctx->pc = 0x14648cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x146490: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x146490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x146494: 0xc046094  jal         func_118250
    ctx->pc = 0x146494u;
    SET_GPR_U32(ctx, 31, 0x14649Cu);
    ctx->pc = 0x146498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146494u;
    // 0x146498: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x146494u, 0x14649Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14649Cu;
label_14649c:
    // 0x14649c: 0x0  nop
    ctx->pc = 0x14649cu;
    // NOP
    // 0x1464a0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1464a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1464a4: 0x293182a  slt         $v1, $s4, $s3
    ctx->pc = 0x1464a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1464a8: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x1464a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1464ac: 0x26310040  addiu       $s1, $s1, 0x40
    ctx->pc = 0x1464acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x1464b0: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1464B0u;
    {
        const bool branch_taken_0x1464b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1464B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1464B0u;
        // 0x1464b4: 0x26d60040  addiu       $s6, $s6, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1464b0) {
            ctx->pc = 0x146460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146460;
        }
    }
    ctx->pc = 0x1464B8u;
label_1464b8:
    // 0x1464b8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1464b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1464bc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1464bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1464c0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1464c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1464c4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1464c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1464c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1464c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1464cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1464ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1464d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1464d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1464d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1464d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1464d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1464d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1464dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1464DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1464E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1464DCu;
        // 0x1464e0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1464DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1464E4u;
    // 0x1464e4: 0x0  nop
    ctx->pc = 0x1464e4u;
    // NOP
    // 0x1464e8: 0x0  nop
    ctx->pc = 0x1464e8u;
    // NOP
    // 0x1464ec: 0x0  nop
    ctx->pc = 0x1464ecu;
    // NOP
    ctx->pc = 0x1464f0u;
}
