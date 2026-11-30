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

// Function: sub_0017B980
// Address: 0x17b980 - 0x17ba50
void sub_0017B980_0x17b980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B980_0x17b980");
#endif

    switch (ctx->pc) {
        case 0x17b9c0u: goto label_17b9c0;
        case 0x17b9e8u: goto label_17b9e8;
        case 0x17ba10u: goto label_17ba10;
        default: break;
    }

    ctx->pc = 0x17b980u;

    // 0x17b980: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17b980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17b984: 0x10820022  beq         $a0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x17B984u;
    {
        const bool branch_taken_0x17b984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17b984) {
            ctx->pc = 0x17BA10u;
            goto label_17ba10;
        }
    }
    ctx->pc = 0x17B98Cu;
    // 0x17b98c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17b98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17b990: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x17B990u;
    {
        const bool branch_taken_0x17b990 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17b990) {
            ctx->pc = 0x17BA10u;
            goto label_17ba10;
        }
    }
    ctx->pc = 0x17B998u;
    // 0x17b998: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17b998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b99c: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x17B99Cu;
    {
        const bool branch_taken_0x17b99c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17b99c) {
            ctx->pc = 0x17BA10u;
            goto label_17ba10;
        }
    }
    ctx->pc = 0x17B9A4u;
    // 0x17b9a4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x17b9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17b9a8: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x17B9A8u;
    {
        const bool branch_taken_0x17b9a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x17B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B9A8u;
        // 0x17b9ac: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b9a8) {
            ctx->pc = 0x17B9E8u;
            goto label_17b9e8;
        }
    }
    ctx->pc = 0x17B9B0u;
    // 0x17b9b0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17B9B0u;
    {
        const bool branch_taken_0x17b9b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B9B0u;
        // 0x17b9b4: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b9b0) {
            ctx->pc = 0x17B9C0u;
            goto label_17b9c0;
        }
    }
    ctx->pc = 0x17B9B8u;
    // 0x17b9b8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x17B9B8u;
    {
        const bool branch_taken_0x17b9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B9B8u;
        // 0x17b9bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b9b8) {
            ctx->pc = 0x17BA44u;
            goto label_17ba44;
        }
    }
    ctx->pc = 0x17B9C0u;
label_17b9c0:
    // 0x17b9c0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17b9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17b9c4: 0x8424e91e  lh          $a0, -0x16E2($at)
    ctx->pc = 0x17b9c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961438)));
    // 0x17b9c8: 0x2442e920  addiu       $v0, $v0, -0x16E0
    ctx->pc = 0x17b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961440));
    // 0x17b9cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x17b9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x17b9d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17b9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17b9d4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17b9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17b9d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17b9d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17b9dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17b9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17b9e0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x17B9E0u;
    {
        const bool branch_taken_0x17b9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B9E0u;
        // 0x17b9e4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b9e0) {
            ctx->pc = 0x17BA44u;
            goto label_17ba44;
        }
    }
    ctx->pc = 0x17B9E8u;
label_17b9e8:
    // 0x17b9e8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17b9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17b9ec: 0x8424e904  lh          $a0, -0x16FC($at)
    ctx->pc = 0x17b9ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961412)));
    // 0x17b9f0: 0x2442e920  addiu       $v0, $v0, -0x16E0
    ctx->pc = 0x17b9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961440));
    // 0x17b9f4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x17b9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x17b9f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17b9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17b9fc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17b9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17ba00: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17ba00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17ba04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17ba04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17ba08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x17BA08u;
    {
        const bool branch_taken_0x17ba08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BA08u;
        // 0x17ba0c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ba08) {
            ctx->pc = 0x17BA44u;
            goto label_17ba44;
        }
    }
    ctx->pc = 0x17BA10u;
label_17ba10:
    // 0x17ba10: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17ba10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17ba14: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x17ba14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17ba18: 0x2442e900  addiu       $v0, $v0, -0x1700
    ctx->pc = 0x17ba18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961408));
    // 0x17ba1c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17ba1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ba20: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x17ba20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17ba24: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17ba24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17ba28: 0x2442e920  addiu       $v0, $v0, -0x16E0
    ctx->pc = 0x17ba28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961440));
    // 0x17ba2c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x17ba2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x17ba30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17ba30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17ba34: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17ba34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17ba38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17ba38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17ba3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17ba3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17ba40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ba40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17ba44:
    // 0x17ba44: 0x3e00008  jr          $ra
    ctx->pc = 0x17BA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17BA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17BA4Cu;
    // 0x17ba4c: 0x0  nop
    ctx->pc = 0x17ba4cu;
    // NOP
    ctx->pc = 0x17ba50u;
}
