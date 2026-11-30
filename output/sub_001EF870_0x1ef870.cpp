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

// Function: sub_001EF870
// Address: 0x1ef870 - 0x1ef940
void sub_001EF870_0x1ef870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF870_0x1ef870");
#endif

    switch (ctx->pc) {
        case 0x1ef898u: goto label_1ef898;
        case 0x1ef8a4u: goto label_1ef8a4;
        case 0x1ef8bcu: goto label_1ef8bc;
        case 0x1ef8f0u: goto label_1ef8f0;
        case 0x1ef91cu: goto label_1ef91c;
        default: break;
    }

    ctx->pc = 0x1ef870u;

    // 0x1ef870: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ef870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ef874: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1ef874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ef878: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ef878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ef87c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ef87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ef880: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ef880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ef884: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1ef884u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef888: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ef888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ef88c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ef88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ef890: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1EF890u;
    SET_GPR_U32(ctx, 31, 0x1EF898u);
    ctx->pc = 0x1EF894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF890u;
    // 0x1ef894: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1EF890u, 0x1EF898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF898u;
label_1ef898:
    // 0x1ef898: 0xae8202ec  sw          $v0, 0x2EC($s4)
    ctx->pc = 0x1ef898u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 748), GPR_U32(ctx, 2));
    // 0x1ef89c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1EF89Cu;
    SET_GPR_U32(ctx, 31, 0x1EF8A4u);
    ctx->pc = 0x1EF8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF89Cu;
    // 0x1ef8a0: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1EF89Cu, 0x1EF8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF8A4u;
label_1ef8a4:
    // 0x1ef8a4: 0xae8202f0  sw          $v0, 0x2F0($s4)
    ctx->pc = 0x1ef8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 752), GPR_U32(ctx, 2));
    // 0x1ef8a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ef8a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef8ac: 0x8e9102ec  lw          $s1, 0x2EC($s4)
    ctx->pc = 0x1ef8acu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 748)));
    // 0x1ef8b0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ef8b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef8b4: 0x8e9202f0  lw          $s2, 0x2F0($s4)
    ctx->pc = 0x1ef8b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 752)));
    // 0x1ef8b8: 0x0  nop
    ctx->pc = 0x1ef8b8u;
    // NOP
label_1ef8bc:
    // 0x1ef8bc: 0x2331821  addu        $v1, $s1, $s3
    ctx->pc = 0x1ef8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1ef8c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ef8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ef8c4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1ef8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1ef8c8: 0x8e83011c  lw          $v1, 0x11C($s4)
    ctx->pc = 0x1ef8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 284)));
    // 0x1ef8cc: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1ef8ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1ef8d0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EF8D0u;
    {
        const bool branch_taken_0x1ef8d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EF8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF8D0u;
        // 0x1ef8d4: 0x24030040  addiu       $v1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef8d0) {
            ctx->pc = 0x1EF8E4u;
            goto label_1ef8e4;
        }
    }
    ctx->pc = 0x1EF8D8u;
    // 0x1ef8d8: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x1ef8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1ef8dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EF8DCu;
    {
        const bool branch_taken_0x1ef8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF8DCu;
        // 0x1ef8e0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef8dc) {
            ctx->pc = 0x1EF900u;
            goto label_1ef900;
        }
    }
    ctx->pc = 0x1EF8E4u;
label_1ef8e4:
    // 0x1ef8e4: 0x0  nop
    ctx->pc = 0x1ef8e4u;
    // NOP
    // 0x1ef8e8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1EF8E8u;
    SET_GPR_U32(ctx, 31, 0x1EF8F0u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1EF8E8u, 0x1EF8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF8F0u;
label_1ef8f0:
    // 0x1ef8f0: 0x3043003f  andi        $v1, $v0, 0x3F
    ctx->pc = 0x1ef8f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1ef8f4: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x1ef8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1ef8f8: 0x2463001f  addiu       $v1, $v1, 0x1F
    ctx->pc = 0x1ef8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x1ef8fc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1ef8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1ef900:
    // 0x1ef900: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ef900u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ef904: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x1ef904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1ef908: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1EF908u;
    {
        const bool branch_taken_0x1ef908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF908u;
        // 0x1ef90c: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef908) {
            ctx->pc = 0x1EF8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef8bc;
        }
    }
    ctx->pc = 0x1EF910u;
    // 0x1ef910: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ef910u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ef914: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1EF914u;
    SET_GPR_U32(ctx, 31, 0x1EF91Cu);
    ctx->pc = 0x1EF918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF914u;
    // 0x1ef918: 0x2484f940  addiu       $a0, $a0, -0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1EF914u, 0x1EF91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF91Cu;
label_1ef91c:
    // 0x1ef91c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ef91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ef920: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ef920u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef924: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ef924u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ef928: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ef928u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ef92c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ef92cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef930: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ef930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef934: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef938: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF938u;
        // 0x1ef93c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF940u;
}
