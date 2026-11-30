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

// Function: sub_00171790
// Address: 0x171790 - 0x171860
void sub_00171790_0x171790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171790_0x171790");
#endif

    switch (ctx->pc) {
        case 0x1717d0u: goto label_1717d0;
        case 0x1717f8u: goto label_1717f8;
        case 0x171820u: goto label_171820;
        default: break;
    }

    ctx->pc = 0x171790u;

    // 0x171790: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x171790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x171794: 0x10820022  beq         $a0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x171794u;
    {
        const bool branch_taken_0x171794 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x171794) {
            ctx->pc = 0x171820u;
            goto label_171820;
        }
    }
    ctx->pc = 0x17179Cu;
    // 0x17179c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17179cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1717a0: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1717A0u;
    {
        const bool branch_taken_0x1717a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1717a0) {
            ctx->pc = 0x171820u;
            goto label_171820;
        }
    }
    ctx->pc = 0x1717A8u;
    // 0x1717a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1717a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1717ac: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1717ACu;
    {
        const bool branch_taken_0x1717ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1717ac) {
            ctx->pc = 0x171820u;
            goto label_171820;
        }
    }
    ctx->pc = 0x1717B4u;
    // 0x1717b4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1717b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1717b8: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1717B8u;
    {
        const bool branch_taken_0x1717b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1717BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1717B8u;
        // 0x1717bc: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1717b8) {
            ctx->pc = 0x1717F8u;
            goto label_1717f8;
        }
    }
    ctx->pc = 0x1717C0u;
    // 0x1717c0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1717C0u;
    {
        const bool branch_taken_0x1717c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1717C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1717C0u;
        // 0x1717c4: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1717c0) {
            ctx->pc = 0x1717D0u;
            goto label_1717d0;
        }
    }
    ctx->pc = 0x1717C8u;
    // 0x1717c8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1717C8u;
    {
        const bool branch_taken_0x1717c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1717CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1717C8u;
        // 0x1717cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1717c8) {
            ctx->pc = 0x171854u;
            goto label_171854;
        }
    }
    ctx->pc = 0x1717D0u;
label_1717d0:
    // 0x1717d0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1717d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1717d4: 0x8424dece  lh          $a0, -0x2132($at)
    ctx->pc = 0x1717d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294958798)));
    // 0x1717d8: 0x2442ded0  addiu       $v0, $v0, -0x2130
    ctx->pc = 0x1717d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958800));
    // 0x1717dc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1717dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1717e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1717e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1717e4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1717e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1717e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1717e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1717ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1717ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1717f0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1717F0u;
    {
        const bool branch_taken_0x1717f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1717F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1717F0u;
        // 0x1717f4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1717f0) {
            ctx->pc = 0x171854u;
            goto label_171854;
        }
    }
    ctx->pc = 0x1717F8u;
label_1717f8:
    // 0x1717f8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1717f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1717fc: 0x8424deb4  lh          $a0, -0x214C($at)
    ctx->pc = 0x1717fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294958772)));
    // 0x171800: 0x2442ded0  addiu       $v0, $v0, -0x2130
    ctx->pc = 0x171800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958800));
    // 0x171804: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x171804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x171808: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x171808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17180c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17180cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x171810: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x171810u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x171814: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x171814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x171818: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x171818u;
    {
        const bool branch_taken_0x171818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171818u;
        // 0x17181c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171818) {
            ctx->pc = 0x171854u;
            goto label_171854;
        }
    }
    ctx->pc = 0x171820u;
label_171820:
    // 0x171820: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x171820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x171824: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x171824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x171828: 0x2442deb0  addiu       $v0, $v0, -0x2150
    ctx->pc = 0x171828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958768));
    // 0x17182c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17182cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x171830: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x171830u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x171834: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x171834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x171838: 0x2442ded0  addiu       $v0, $v0, -0x2130
    ctx->pc = 0x171838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958800));
    // 0x17183c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x17183cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x171840: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x171840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x171844: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x171844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x171848: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x171848u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17184c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17184cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x171850: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x171850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_171854:
    // 0x171854: 0x3e00008  jr          $ra
    ctx->pc = 0x171854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17185Cu;
    // 0x17185c: 0x0  nop
    ctx->pc = 0x17185cu;
    // NOP
    ctx->pc = 0x171860u;
}
