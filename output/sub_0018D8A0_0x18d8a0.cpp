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

// Function: sub_0018D8A0
// Address: 0x18d8a0 - 0x18d910
void sub_0018D8A0_0x18d8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D8A0_0x18d8a0");
#endif

    switch (ctx->pc) {
        case 0x18d8dcu: goto label_18d8dc;
        case 0x18d8e4u: goto label_18d8e4;
        case 0x18d8ecu: goto label_18d8ec;
        default: break;
    }

    ctx->pc = 0x18d8a0u;

    // 0x18d8a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18d8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18d8a4: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18D8A4u;
    {
        const bool branch_taken_0x18d8a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18D8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D8A4u;
        // 0x18d8a8: 0x51840  sll         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d8a4) {
            ctx->pc = 0x18D8F0u;
            goto label_18d8f0;
        }
    }
    ctx->pc = 0x18D8ACu;
    // 0x18d8ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18d8b0: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18D8B0u;
    {
        const bool branch_taken_0x18d8b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18D8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D8B0u;
        // 0x18d8b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d8b0) {
            ctx->pc = 0x18D8ECu;
            goto label_18d8ec;
        }
    }
    ctx->pc = 0x18D8B8u;
    // 0x18d8b8: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18D8B8u;
    {
        const bool branch_taken_0x18d8b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d8b8) {
            ctx->pc = 0x18D8ECu;
            goto label_18d8ec;
        }
    }
    ctx->pc = 0x18D8C0u;
    // 0x18d8c0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x18d8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18d8c4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18D8C4u;
    {
        const bool branch_taken_0x18d8c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18D8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D8C4u;
        // 0x18d8c8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d8c4) {
            ctx->pc = 0x18D8E4u;
            goto label_18d8e4;
        }
    }
    ctx->pc = 0x18D8CCu;
    // 0x18d8cc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D8CCu;
    {
        const bool branch_taken_0x18d8cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D8CCu;
        // 0x18d8d0: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d8cc) {
            ctx->pc = 0x18D8DCu;
            goto label_18d8dc;
        }
    }
    ctx->pc = 0x18D8D4u;
    // 0x18d8d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x18D8D4u;
    {
        const bool branch_taken_0x18d8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D8D4u;
        // 0x18d8d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d8d4) {
            ctx->pc = 0x18D908u;
            goto label_18d908;
        }
    }
    ctx->pc = 0x18D8DCu;
label_18d8dc:
    // 0x18d8dc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x18D8DCu;
    {
        const bool branch_taken_0x18d8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D8DCu;
        // 0x18d8e0: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d8dc) {
            ctx->pc = 0x18D908u;
            goto label_18d908;
        }
    }
    ctx->pc = 0x18D8E4u;
label_18d8e4:
    // 0x18d8e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18D8E4u;
    {
        const bool branch_taken_0x18d8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D8E4u;
        // 0x18d8e8: 0x2442ffa0  addiu       $v0, $v0, -0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d8e4) {
            ctx->pc = 0x18D908u;
            goto label_18d908;
        }
    }
    ctx->pc = 0x18D8ECu;
label_18d8ec:
    // 0x18d8ec: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x18d8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_18d8f0:
    // 0x18d8f0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18d8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18d8f4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18d8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18d8f8: 0x2442ff90  addiu       $v0, $v0, -0x70
    ctx->pc = 0x18d8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967184));
    // 0x18d8fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18d8fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18d900: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18d900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18d904: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18d904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18d908:
    // 0x18d908: 0x3e00008  jr          $ra
    ctx->pc = 0x18D908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D910u;
}
