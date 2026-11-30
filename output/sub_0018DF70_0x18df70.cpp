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

// Function: sub_0018DF70
// Address: 0x18df70 - 0x18dfe0
void sub_0018DF70_0x18df70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018DF70_0x18df70");
#endif

    switch (ctx->pc) {
        case 0x18dfacu: goto label_18dfac;
        case 0x18dfb4u: goto label_18dfb4;
        case 0x18dfbcu: goto label_18dfbc;
        default: break;
    }

    ctx->pc = 0x18df70u;

    // 0x18df70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18df70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18df74: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18DF74u;
    {
        const bool branch_taken_0x18df74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF74u;
        // 0x18df78: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df74) {
            ctx->pc = 0x18DFC0u;
            goto label_18dfc0;
        }
    }
    ctx->pc = 0x18DF7Cu;
    // 0x18df7c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18df7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18df80: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18DF80u;
    {
        const bool branch_taken_0x18df80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF80u;
        // 0x18df84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df80) {
            ctx->pc = 0x18DFBCu;
            goto label_18dfbc;
        }
    }
    ctx->pc = 0x18DF88u;
    // 0x18df88: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18DF88u;
    {
        const bool branch_taken_0x18df88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18df88) {
            ctx->pc = 0x18DFBCu;
            goto label_18dfbc;
        }
    }
    ctx->pc = 0x18DF90u;
    // 0x18df90: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x18df90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18df94: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18DF94u;
    {
        const bool branch_taken_0x18df94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF94u;
        // 0x18df98: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df94) {
            ctx->pc = 0x18DFB4u;
            goto label_18dfb4;
        }
    }
    ctx->pc = 0x18DF9Cu;
    // 0x18df9c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18DF9Cu;
    {
        const bool branch_taken_0x18df9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF9Cu;
        // 0x18dfa0: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df9c) {
            ctx->pc = 0x18DFACu;
            goto label_18dfac;
        }
    }
    ctx->pc = 0x18DFA4u;
    // 0x18dfa4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x18DFA4u;
    {
        const bool branch_taken_0x18dfa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFA4u;
        // 0x18dfa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dfa4) {
            ctx->pc = 0x18DFD8u;
            goto label_18dfd8;
        }
    }
    ctx->pc = 0x18DFACu;
label_18dfac:
    // 0x18dfac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x18DFACu;
    {
        const bool branch_taken_0x18dfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFACu;
        // 0x18dfb0: 0x24420100  addiu       $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dfac) {
            ctx->pc = 0x18DFD8u;
            goto label_18dfd8;
        }
    }
    ctx->pc = 0x18DFB4u;
label_18dfb4:
    // 0x18dfb4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18DFB4u;
    {
        const bool branch_taken_0x18dfb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFB4u;
        // 0x18dfb8: 0x24420030  addiu       $v0, $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dfb4) {
            ctx->pc = 0x18DFD8u;
            goto label_18dfd8;
        }
    }
    ctx->pc = 0x18DFBCu;
label_18dfbc:
    // 0x18dfbc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x18dfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_18dfc0:
    // 0x18dfc0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18dfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18dfc4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18dfc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18dfc8: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x18dfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x18dfcc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18dfccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18dfd0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18dfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18dfd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18dfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18dfd8:
    // 0x18dfd8: 0x3e00008  jr          $ra
    ctx->pc = 0x18DFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DFE0u;
}
