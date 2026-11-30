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

// Function: sub_0018B340
// Address: 0x18b340 - 0x18b3c0
void sub_0018B340_0x18b340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B340_0x18b340");
#endif

    switch (ctx->pc) {
        case 0x18b37cu: goto label_18b37c;
        case 0x18b384u: goto label_18b384;
        case 0x18b38cu: goto label_18b38c;
        default: break;
    }

    ctx->pc = 0x18b340u;

    // 0x18b340: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18b340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18b344: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18B344u;
    {
        const bool branch_taken_0x18b344 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B344u;
        // 0x18b348: 0x51840  sll         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b344) {
            ctx->pc = 0x18B390u;
            goto label_18b390;
        }
    }
    ctx->pc = 0x18B34Cu;
    // 0x18b34c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18b350: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18B350u;
    {
        const bool branch_taken_0x18b350 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B350u;
        // 0x18b354: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b350) {
            ctx->pc = 0x18B38Cu;
            goto label_18b38c;
        }
    }
    ctx->pc = 0x18B358u;
    // 0x18b358: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18B358u;
    {
        const bool branch_taken_0x18b358 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18b358) {
            ctx->pc = 0x18B38Cu;
            goto label_18b38c;
        }
    }
    ctx->pc = 0x18B360u;
    // 0x18b360: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x18b360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18b364: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18B364u;
    {
        const bool branch_taken_0x18b364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B364u;
        // 0x18b368: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b364) {
            ctx->pc = 0x18B384u;
            goto label_18b384;
        }
    }
    ctx->pc = 0x18B36Cu;
    // 0x18b36c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18B36Cu;
    {
        const bool branch_taken_0x18b36c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B36Cu;
        // 0x18b370: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b36c) {
            ctx->pc = 0x18B37Cu;
            goto label_18b37c;
        }
    }
    ctx->pc = 0x18B374u;
    // 0x18b374: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x18B374u;
    {
        const bool branch_taken_0x18b374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B374u;
        // 0x18b378: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b374) {
            ctx->pc = 0x18B3B0u;
            goto label_18b3b0;
        }
    }
    ctx->pc = 0x18B37Cu;
label_18b37c:
    // 0x18b37c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x18B37Cu;
    {
        const bool branch_taken_0x18b37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B37Cu;
        // 0x18b380: 0x2442fdf8  addiu       $v0, $v0, -0x208 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b37c) {
            ctx->pc = 0x18B3B0u;
            goto label_18b3b0;
        }
    }
    ctx->pc = 0x18B384u;
label_18b384:
    // 0x18b384: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x18B384u;
    {
        const bool branch_taken_0x18b384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B384u;
        // 0x18b388: 0x2442fcc0  addiu       $v0, $v0, -0x340 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b384) {
            ctx->pc = 0x18B3B0u;
            goto label_18b3b0;
        }
    }
    ctx->pc = 0x18B38Cu;
label_18b38c:
    // 0x18b38c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x18b38cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_18b390:
    // 0x18b390: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18b390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18b394: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x18b394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18b398: 0x2442fc90  addiu       $v0, $v0, -0x370
    ctx->pc = 0x18b398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966416));
    // 0x18b39c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x18b39cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x18b3a0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18b3a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18b3a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18b3a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18b3a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18b3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18b3ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18b3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18b3b0:
    // 0x18b3b0: 0x3e00008  jr          $ra
    ctx->pc = 0x18B3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B3B8u;
    // 0x18b3b8: 0x0  nop
    ctx->pc = 0x18b3b8u;
    // NOP
    // 0x18b3bc: 0x0  nop
    ctx->pc = 0x18b3bcu;
    // NOP
    ctx->pc = 0x18b3c0u;
}
