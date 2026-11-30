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

// Function: sub_0014D890
// Address: 0x14d890 - 0x14d9c0
void sub_0014D890_0x14d890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D890_0x14d890");
#endif

    switch (ctx->pc) {
        case 0x14d8b8u: goto label_14d8b8;
        case 0x14d8c0u: goto label_14d8c0;
        case 0x14d8d0u: goto label_14d8d0;
        case 0x14d8e0u: goto label_14d8e0;
        case 0x14d928u: goto label_14d928;
        case 0x14d930u: goto label_14d930;
        case 0x14d940u: goto label_14d940;
        case 0x14d950u: goto label_14d950;
        default: break;
    }

    ctx->pc = 0x14d890u;

    // 0x14d890: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14d890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x14d894: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x14d894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x14d898: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14d898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14d89c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14d89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14d8a0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x14d8a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d8a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14d8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14d8a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14d8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14d8ac: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x14d8acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d8b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14d8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14d8b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14d8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d8b8:
    // 0x14d8b8: 0xc051bd4  jal         func_146F50
    ctx->pc = 0x14D8B8u;
    SET_GPR_U32(ctx, 31, 0x14D8C0u);
    ctx->pc = 0x14D8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D8B8u;
    // 0x14d8bc: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F50u, 0x14D8B8u, 0x14D8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D8C0u;
label_14d8c0:
    // 0x14d8c0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x14D8C0u;
    {
        const bool branch_taken_0x14d8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D8C0u;
        // 0x14d8c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d8c0) {
            ctx->pc = 0x14D90Cu;
            goto label_14d90c;
        }
    }
    ctx->pc = 0x14D8C8u;
    // 0x14d8c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14D8C8u;
    {
        const bool branch_taken_0x14d8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D8C8u;
        // 0x14d8cc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d8c8) {
            ctx->pc = 0x14D8ECu;
            goto label_14d8ec;
        }
    }
    ctx->pc = 0x14D8D0u;
label_14d8d0:
    // 0x14d8d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x14d8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14d8d4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x14d8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x14d8d8: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x14D8D8u;
    SET_GPR_U32(ctx, 31, 0x14D8E0u);
    ctx->pc = 0x14D8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D8D8u;
    // 0x14d8dc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x14D8D8u, 0x14D8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D8E0u;
label_14d8e0:
    // 0x14d8e0: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x14d8e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x14d8e4: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x14d8e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x14d8e8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14d8e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_14d8ec:
    // 0x14d8ec: 0x0  nop
    ctx->pc = 0x14d8ecu;
    // NOP
    // 0x14d8f0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14d8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14d8f4: 0x2442cbf0  addiu       $v0, $v0, -0x3410
    ctx->pc = 0x14d8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953968));
    // 0x14d8f8: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x14d8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x14d8fc: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x14d8fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x14d900: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x14d900u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14d904: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x14D904u;
    {
        const bool branch_taken_0x14d904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d904) {
            ctx->pc = 0x14D8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d8d0;
        }
    }
    ctx->pc = 0x14D90Cu;
label_14d90c:
    // 0x14d90c: 0x0  nop
    ctx->pc = 0x14d90cu;
    // NOP
    // 0x14d910: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14d910u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14d914: 0x2a020007  slti        $v0, $s0, 0x7
    ctx->pc = 0x14d914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x14d918: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x14D918u;
    {
        const bool branch_taken_0x14d918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D918u;
        // 0x14d91c: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d918) {
            ctx->pc = 0x14D8B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d8b8;
        }
    }
    ctx->pc = 0x14D920u;
    // 0x14d920: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14d920u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d924: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14d928:
    // 0x14d928: 0xc051bd4  jal         func_146F50
    ctx->pc = 0x14D928u;
    SET_GPR_U32(ctx, 31, 0x14D930u);
    ctx->pc = 0x14D92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D928u;
    // 0x14d92c: 0x26640006  addiu       $a0, $s3, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F50u, 0x14D928u, 0x14D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D930u;
label_14d930:
    // 0x14d930: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x14D930u;
    {
        const bool branch_taken_0x14d930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D930u;
        // 0x14d934: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d930) {
            ctx->pc = 0x14D97Cu;
            goto label_14d97c;
        }
    }
    ctx->pc = 0x14D938u;
    // 0x14d938: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14D938u;
    {
        const bool branch_taken_0x14d938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D938u;
        // 0x14d93c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d938) {
            ctx->pc = 0x14D95Cu;
            goto label_14d95c;
        }
    }
    ctx->pc = 0x14D940u;
label_14d940:
    // 0x14d940: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x14d940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14d944: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14d944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x14d948: 0xc0599a4  jal         func_166690
    ctx->pc = 0x14D948u;
    SET_GPR_U32(ctx, 31, 0x14D950u);
    ctx->pc = 0x14D94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D948u;
    // 0x14d94c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x14D948u, 0x14D950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D950u;
label_14d950:
    // 0x14d950: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x14d950u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x14d954: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x14d954u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x14d958: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x14d958u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_14d95c:
    // 0x14d95c: 0x0  nop
    ctx->pc = 0x14d95cu;
    // NOP
    // 0x14d960: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14d960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14d964: 0x2442cb90  addiu       $v0, $v0, -0x3470
    ctx->pc = 0x14d964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953872));
    // 0x14d968: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x14d968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x14d96c: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x14d96cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x14d970: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x14d970u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14d974: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x14D974u;
    {
        const bool branch_taken_0x14d974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14d974) {
            ctx->pc = 0x14D940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d940;
        }
    }
    ctx->pc = 0x14D97Cu;
label_14d97c:
    // 0x14d97c: 0x0  nop
    ctx->pc = 0x14d97cu;
    // NOP
    // 0x14d980: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14d980u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14d984: 0x2a620007  slti        $v0, $s3, 0x7
    ctx->pc = 0x14d984u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x14d988: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x14D988u;
    {
        const bool branch_taken_0x14d988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D988u;
        // 0x14d98c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d988) {
            ctx->pc = 0x14D928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d928;
        }
    }
    ctx->pc = 0x14D990u;
    // 0x14d990: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x14d990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d994: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x14d994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14d998: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14d998u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14d99c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14d99cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d9a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14d9a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d9a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14d9a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d9a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14d9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x14D9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D9ACu;
        // 0x14d9b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D9B4u;
    // 0x14d9b4: 0x0  nop
    ctx->pc = 0x14d9b4u;
    // NOP
    // 0x14d9b8: 0x0  nop
    ctx->pc = 0x14d9b8u;
    // NOP
    // 0x14d9bc: 0x0  nop
    ctx->pc = 0x14d9bcu;
    // NOP
    ctx->pc = 0x14d9c0u;
}
