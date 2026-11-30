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

// Function: sub_00191B90
// Address: 0x191b90 - 0x191c00
void sub_00191B90_0x191b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191B90_0x191b90");
#endif

    switch (ctx->pc) {
        case 0x191bccu: goto label_191bcc;
        case 0x191bd4u: goto label_191bd4;
        case 0x191bdcu: goto label_191bdc;
        default: break;
    }

    ctx->pc = 0x191b90u;

    // 0x191b90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x191b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x191b94: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x191B94u;
    {
        const bool branch_taken_0x191b94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x191B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B94u;
        // 0x191b98: 0x518c0  sll         $v1, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191b94) {
            ctx->pc = 0x191BE0u;
            goto label_191be0;
        }
    }
    ctx->pc = 0x191B9Cu;
    // 0x191b9c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x191b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x191ba0: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x191BA0u;
    {
        const bool branch_taken_0x191ba0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x191BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BA0u;
        // 0x191ba4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ba0) {
            ctx->pc = 0x191BDCu;
            goto label_191bdc;
        }
    }
    ctx->pc = 0x191BA8u;
    // 0x191ba8: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x191BA8u;
    {
        const bool branch_taken_0x191ba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x191ba8) {
            ctx->pc = 0x191BDCu;
            goto label_191bdc;
        }
    }
    ctx->pc = 0x191BB0u;
    // 0x191bb0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x191bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x191bb4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x191BB4u;
    {
        const bool branch_taken_0x191bb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x191BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BB4u;
        // 0x191bb8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191bb4) {
            ctx->pc = 0x191BD4u;
            goto label_191bd4;
        }
    }
    ctx->pc = 0x191BBCu;
    // 0x191bbc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191BBCu;
    {
        const bool branch_taken_0x191bbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x191BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BBCu;
        // 0x191bc0: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191bbc) {
            ctx->pc = 0x191BCCu;
            goto label_191bcc;
        }
    }
    ctx->pc = 0x191BC4u;
    // 0x191bc4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x191BC4u;
    {
        const bool branch_taken_0x191bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BC4u;
        // 0x191bc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191bc4) {
            ctx->pc = 0x191BF8u;
            goto label_191bf8;
        }
    }
    ctx->pc = 0x191BCCu;
label_191bcc:
    // 0x191bcc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x191BCCu;
    {
        const bool branch_taken_0x191bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BCCu;
        // 0x191bd0: 0x244206b0  addiu       $v0, $v0, 0x6B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191bcc) {
            ctx->pc = 0x191BF8u;
            goto label_191bf8;
        }
    }
    ctx->pc = 0x191BD4u;
label_191bd4:
    // 0x191bd4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x191BD4u;
    {
        const bool branch_taken_0x191bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BD4u;
        // 0x191bd8: 0x24420510  addiu       $v0, $v0, 0x510 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191bd4) {
            ctx->pc = 0x191BF8u;
            goto label_191bf8;
        }
    }
    ctx->pc = 0x191BDCu;
label_191bdc:
    // 0x191bdc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x191bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_191be0:
    // 0x191be0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x191be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x191be4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x191be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x191be8: 0x244204d0  addiu       $v0, $v0, 0x4D0
    ctx->pc = 0x191be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1232));
    // 0x191bec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x191becu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x191bf0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x191bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x191bf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x191bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_191bf8:
    // 0x191bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x191BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191C00u;
}
