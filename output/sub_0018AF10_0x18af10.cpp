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

// Function: sub_0018AF10
// Address: 0x18af10 - 0x18af80
void sub_0018AF10_0x18af10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AF10_0x18af10");
#endif

    switch (ctx->pc) {
        case 0x18af4cu: goto label_18af4c;
        case 0x18af54u: goto label_18af54;
        case 0x18af5cu: goto label_18af5c;
        default: break;
    }

    ctx->pc = 0x18af10u;

    // 0x18af10: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18af10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18af14: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18AF14u;
    {
        const bool branch_taken_0x18af14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AF14u;
        // 0x18af18: 0x51840  sll         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18af14) {
            ctx->pc = 0x18AF60u;
            goto label_18af60;
        }
    }
    ctx->pc = 0x18AF1Cu;
    // 0x18af1c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18af1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18af20: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18AF20u;
    {
        const bool branch_taken_0x18af20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AF20u;
        // 0x18af24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18af20) {
            ctx->pc = 0x18AF5Cu;
            goto label_18af5c;
        }
    }
    ctx->pc = 0x18AF28u;
    // 0x18af28: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18AF28u;
    {
        const bool branch_taken_0x18af28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18af28) {
            ctx->pc = 0x18AF5Cu;
            goto label_18af5c;
        }
    }
    ctx->pc = 0x18AF30u;
    // 0x18af30: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x18af30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18af34: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18AF34u;
    {
        const bool branch_taken_0x18af34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18AF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AF34u;
        // 0x18af38: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18af34) {
            ctx->pc = 0x18AF54u;
            goto label_18af54;
        }
    }
    ctx->pc = 0x18AF3Cu;
    // 0x18af3c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18AF3Cu;
    {
        const bool branch_taken_0x18af3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AF3Cu;
        // 0x18af40: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18af3c) {
            ctx->pc = 0x18AF4Cu;
            goto label_18af4c;
        }
    }
    ctx->pc = 0x18AF44u;
    // 0x18af44: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x18AF44u;
    {
        const bool branch_taken_0x18af44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AF44u;
        // 0x18af48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18af44) {
            ctx->pc = 0x18AF78u;
            goto label_18af78;
        }
    }
    ctx->pc = 0x18AF4Cu;
label_18af4c:
    // 0x18af4c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x18AF4Cu;
    {
        const bool branch_taken_0x18af4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AF4Cu;
        // 0x18af50: 0x2442fc78  addiu       $v0, $v0, -0x388 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18af4c) {
            ctx->pc = 0x18AF78u;
            goto label_18af78;
        }
    }
    ctx->pc = 0x18AF54u;
label_18af54:
    // 0x18af54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18AF54u;
    {
        const bool branch_taken_0x18af54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AF54u;
        // 0x18af58: 0x2442fc10  addiu       $v0, $v0, -0x3F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18af54) {
            ctx->pc = 0x18AF78u;
            goto label_18af78;
        }
    }
    ctx->pc = 0x18AF5Cu;
label_18af5c:
    // 0x18af5c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x18af5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_18af60:
    // 0x18af60: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18af60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18af64: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18af64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18af68: 0x2442fc00  addiu       $v0, $v0, -0x400
    ctx->pc = 0x18af68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966272));
    // 0x18af6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18af6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18af70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18af70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18af74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18af74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18af78:
    // 0x18af78: 0x3e00008  jr          $ra
    ctx->pc = 0x18AF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AF80u;
}
