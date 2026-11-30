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

// Function: sub_0018D280
// Address: 0x18d280 - 0x18d2f0
void sub_0018D280_0x18d280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D280_0x18d280");
#endif

    switch (ctx->pc) {
        case 0x18d2bcu: goto label_18d2bc;
        case 0x18d2c4u: goto label_18d2c4;
        case 0x18d2ccu: goto label_18d2cc;
        default: break;
    }

    ctx->pc = 0x18d280u;

    // 0x18d280: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18d280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18d284: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18D284u;
    {
        const bool branch_taken_0x18d284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D284u;
        // 0x18d288: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d284) {
            ctx->pc = 0x18D2D0u;
            goto label_18d2d0;
        }
    }
    ctx->pc = 0x18D28Cu;
    // 0x18d28c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18d28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18d290: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18D290u;
    {
        const bool branch_taken_0x18d290 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18D294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D290u;
        // 0x18d294: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d290) {
            ctx->pc = 0x18D2CCu;
            goto label_18d2cc;
        }
    }
    ctx->pc = 0x18D298u;
    // 0x18d298: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18D298u;
    {
        const bool branch_taken_0x18d298 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d298) {
            ctx->pc = 0x18D2CCu;
            goto label_18d2cc;
        }
    }
    ctx->pc = 0x18D2A0u;
    // 0x18d2a0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x18d2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18d2a4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18D2A4u;
    {
        const bool branch_taken_0x18d2a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18D2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D2A4u;
        // 0x18d2a8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d2a4) {
            ctx->pc = 0x18D2C4u;
            goto label_18d2c4;
        }
    }
    ctx->pc = 0x18D2ACu;
    // 0x18d2ac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18D2ACu;
    {
        const bool branch_taken_0x18d2ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D2ACu;
        // 0x18d2b0: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d2ac) {
            ctx->pc = 0x18D2BCu;
            goto label_18d2bc;
        }
    }
    ctx->pc = 0x18D2B4u;
    // 0x18d2b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x18D2B4u;
    {
        const bool branch_taken_0x18d2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D2B4u;
        // 0x18d2b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d2b4) {
            ctx->pc = 0x18D2E8u;
            goto label_18d2e8;
        }
    }
    ctx->pc = 0x18D2BCu;
label_18d2bc:
    // 0x18d2bc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x18D2BCu;
    {
        const bool branch_taken_0x18d2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D2BCu;
        // 0x18d2c0: 0x2442ff80  addiu       $v0, $v0, -0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d2bc) {
            ctx->pc = 0x18D2E8u;
            goto label_18d2e8;
        }
    }
    ctx->pc = 0x18D2C4u;
label_18d2c4:
    // 0x18d2c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18D2C4u;
    {
        const bool branch_taken_0x18d2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D2C4u;
        // 0x18d2c8: 0x2442feb0  addiu       $v0, $v0, -0x150 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d2c4) {
            ctx->pc = 0x18D2E8u;
            goto label_18d2e8;
        }
    }
    ctx->pc = 0x18D2CCu;
label_18d2cc:
    // 0x18d2cc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x18d2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_18d2d0:
    // 0x18d2d0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18d2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18d2d4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18d2d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18d2d8: 0x2442fe90  addiu       $v0, $v0, -0x170
    ctx->pc = 0x18d2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966928));
    // 0x18d2dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18d2dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18d2e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18d2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18d2e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18d2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18d2e8:
    // 0x18d2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x18D2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D2F0u;
}
