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

// Function: sub_00189BB0
// Address: 0x189bb0 - 0x189c20
void sub_00189BB0_0x189bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189BB0_0x189bb0");
#endif

    switch (ctx->pc) {
        case 0x189becu: goto label_189bec;
        case 0x189bf4u: goto label_189bf4;
        case 0x189bfcu: goto label_189bfc;
        default: break;
    }

    ctx->pc = 0x189bb0u;

    // 0x189bb0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x189bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x189bb4: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x189BB4u;
    {
        const bool branch_taken_0x189bb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x189BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189BB4u;
        // 0x189bb8: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189bb4) {
            ctx->pc = 0x189C00u;
            goto label_189c00;
        }
    }
    ctx->pc = 0x189BBCu;
    // 0x189bbc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x189bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x189bc0: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x189BC0u;
    {
        const bool branch_taken_0x189bc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x189BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189BC0u;
        // 0x189bc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189bc0) {
            ctx->pc = 0x189BFCu;
            goto label_189bfc;
        }
    }
    ctx->pc = 0x189BC8u;
    // 0x189bc8: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x189BC8u;
    {
        const bool branch_taken_0x189bc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x189bc8) {
            ctx->pc = 0x189BFCu;
            goto label_189bfc;
        }
    }
    ctx->pc = 0x189BD0u;
    // 0x189bd0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x189bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x189bd4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x189BD4u;
    {
        const bool branch_taken_0x189bd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x189BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189BD4u;
        // 0x189bd8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189bd4) {
            ctx->pc = 0x189BF4u;
            goto label_189bf4;
        }
    }
    ctx->pc = 0x189BDCu;
    // 0x189bdc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x189BDCu;
    {
        const bool branch_taken_0x189bdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x189BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189BDCu;
        // 0x189be0: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189bdc) {
            ctx->pc = 0x189BECu;
            goto label_189bec;
        }
    }
    ctx->pc = 0x189BE4u;
    // 0x189be4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x189BE4u;
    {
        const bool branch_taken_0x189be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189BE4u;
        // 0x189be8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189be4) {
            ctx->pc = 0x189C18u;
            goto label_189c18;
        }
    }
    ctx->pc = 0x189BECu;
label_189bec:
    // 0x189bec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x189BECu;
    {
        const bool branch_taken_0x189bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189BECu;
        // 0x189bf0: 0x2442f9f0  addiu       $v0, $v0, -0x610 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189bec) {
            ctx->pc = 0x189C18u;
            goto label_189c18;
        }
    }
    ctx->pc = 0x189BF4u;
label_189bf4:
    // 0x189bf4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x189BF4u;
    {
        const bool branch_taken_0x189bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189BF4u;
        // 0x189bf8: 0x2442f920  addiu       $v0, $v0, -0x6E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189bf4) {
            ctx->pc = 0x189C18u;
            goto label_189c18;
        }
    }
    ctx->pc = 0x189BFCu;
label_189bfc:
    // 0x189bfc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x189bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_189c00:
    // 0x189c00: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x189c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x189c04: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x189c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x189c08: 0x2442f900  addiu       $v0, $v0, -0x700
    ctx->pc = 0x189c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965504));
    // 0x189c0c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x189c0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x189c10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x189c10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x189c14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x189c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_189c18:
    // 0x189c18: 0x3e00008  jr          $ra
    ctx->pc = 0x189C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189C20u;
}
