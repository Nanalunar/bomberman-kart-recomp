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

// Function: sub_001B6530
// Address: 0x1b6530 - 0x1b6620
void sub_001B6530_0x1b6530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6530_0x1b6530");
#endif

    switch (ctx->pc) {
        case 0x1b6560u: goto label_1b6560;
        case 0x1b656cu: goto label_1b656c;
        case 0x1b6584u: goto label_1b6584;
        case 0x1b65b4u: goto label_1b65b4;
        case 0x1b65ccu: goto label_1b65cc;
        case 0x1b65e8u: goto label_1b65e8;
        case 0x1b65f0u: goto label_1b65f0;
        default: break;
    }

    ctx->pc = 0x1b6530u;

    // 0x1b6530: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b6530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1b6534: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1b6534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1b6538: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b6538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b653c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b653cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b6540: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1b6540u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6544: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b6544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b6548: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b6548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b654c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b654cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b6550: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b6550u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6554: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b6554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b6558: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b6558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b655c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b655cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b6560:
    // 0x1b6560: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b6560u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6564: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B6564u;
    {
        const bool branch_taken_0x1b6564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6564u;
        // 0x1b6568: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6564) {
            ctx->pc = 0x1B6598u;
            goto label_1b6598;
        }
    }
    ctx->pc = 0x1B656Cu;
label_1b656c:
    // 0x1b656c: 0x0  nop
    ctx->pc = 0x1b656cu;
    // NOP
    // 0x1b6570: 0x8e820104  lw          $v0, 0x104($s4)
    ctx->pc = 0x1b6570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
    // 0x1b6574: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b6574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b6578: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b6578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b657c: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B657Cu;
    SET_GPR_U32(ctx, 31, 0x1B6584u);
    ctx->pc = 0x1B6580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B657Cu;
    // 0x1b6580: 0x26950104  addiu       $s5, $s4, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B657Cu, 0x1B6584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6584u;
label_1b6584:
    // 0x1b6584: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1b6584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b6588: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b6588u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b658c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1b658cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1b6590: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b6590u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1b6594: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1b6594u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_1b6598:
    // 0x1b6598: 0x2d3a021  addu        $s4, $s6, $s3
    ctx->pc = 0x1b6598u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x1b659c: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x1b659cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x1b65a0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1b65a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b65a4: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B65A4u;
    {
        const bool branch_taken_0x1b65a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b65a4) {
            ctx->pc = 0x1B656Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b656c;
        }
    }
    ctx->pc = 0x1B65ACu;
    // 0x1b65ac: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B65ACu;
    SET_GPR_U32(ctx, 31, 0x1B65B4u);
    ctx->pc = 0x1B65B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B65ACu;
    // 0x1b65b0: 0x8e840104  lw          $a0, 0x104($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B65ACu, 0x1B65B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B65B4u;
label_1b65b4:
    // 0x1b65b4: 0x8e820030  lw          $v0, 0x30($s4)
    ctx->pc = 0x1b65b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x1b65b8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1b65b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1b65bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B65BCu;
    {
        const bool branch_taken_0x1b65bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b65bc) {
            ctx->pc = 0x1B65CCu;
            goto label_1b65cc;
        }
    }
    ctx->pc = 0x1B65C4u;
    // 0x1b65c4: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B65C4u;
    SET_GPR_U32(ctx, 31, 0x1B65CCu);
    ctx->pc = 0x1B65C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B65C4u;
    // 0x1b65c8: 0x8e840008  lw          $a0, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B65C4u, 0x1B65CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B65CCu;
label_1b65cc:
    // 0x1b65cc: 0x0  nop
    ctx->pc = 0x1b65ccu;
    // NOP
    // 0x1b65d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b65d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b65d4: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x1b65d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b65d8: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1B65D8u;
    {
        const bool branch_taken_0x1b65d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B65DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B65D8u;
        // 0x1b65dc: 0x26730104  addiu       $s3, $s3, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b65d8) {
            ctx->pc = 0x1B6560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6560;
        }
    }
    ctx->pc = 0x1B65E0u;
    // 0x1b65e0: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B65E0u;
    SET_GPR_U32(ctx, 31, 0x1B65E8u);
    ctx->pc = 0x1B65E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B65E0u;
    // 0x1b65e4: 0x8ec40004  lw          $a0, 0x4($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B65E0u, 0x1B65E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B65E8u;
label_1b65e8:
    // 0x1b65e8: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B65E8u;
    SET_GPR_U32(ctx, 31, 0x1B65F0u);
    ctx->pc = 0x1B65ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B65E8u;
    // 0x1b65ec: 0x8ec40000  lw          $a0, 0x0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B65E8u, 0x1B65F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B65F0u;
label_1b65f0:
    // 0x1b65f0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1b65f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b65f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b65f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b65f8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b65f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b65fc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b65fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b6600: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b6600u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b6604: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b6604u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6608: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b6608u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b660c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b660cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b6610: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b6610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6614: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6614u;
        // 0x1b6618: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B661Cu;
    // 0x1b661c: 0x0  nop
    ctx->pc = 0x1b661cu;
    // NOP
    ctx->pc = 0x1b6620u;
}
