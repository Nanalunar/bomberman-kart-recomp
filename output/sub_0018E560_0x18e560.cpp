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

// Function: sub_0018E560
// Address: 0x18e560 - 0x18e5e0
void sub_0018E560_0x18e560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E560_0x18e560");
#endif

    switch (ctx->pc) {
        case 0x18e59cu: goto label_18e59c;
        case 0x18e5a4u: goto label_18e5a4;
        case 0x18e5acu: goto label_18e5ac;
        default: break;
    }

    ctx->pc = 0x18e560u;

    // 0x18e560: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18e560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18e564: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18E564u;
    {
        const bool branch_taken_0x18e564 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E564u;
        // 0x18e568: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e564) {
            ctx->pc = 0x18E5B0u;
            goto label_18e5b0;
        }
    }
    ctx->pc = 0x18E56Cu;
    // 0x18e56c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18e56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18e570: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18E570u;
    {
        const bool branch_taken_0x18e570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18E574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E570u;
        // 0x18e574: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e570) {
            ctx->pc = 0x18E5ACu;
            goto label_18e5ac;
        }
    }
    ctx->pc = 0x18E578u;
    // 0x18e578: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18E578u;
    {
        const bool branch_taken_0x18e578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18e578) {
            ctx->pc = 0x18E5ACu;
            goto label_18e5ac;
        }
    }
    ctx->pc = 0x18E580u;
    // 0x18e580: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x18e580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18e584: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18E584u;
    {
        const bool branch_taken_0x18e584 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18E588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E584u;
        // 0x18e588: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e584) {
            ctx->pc = 0x18E5A4u;
            goto label_18e5a4;
        }
    }
    ctx->pc = 0x18E58Cu;
    // 0x18e58c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18E58Cu;
    {
        const bool branch_taken_0x18e58c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E58Cu;
        // 0x18e590: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e58c) {
            ctx->pc = 0x18E59Cu;
            goto label_18e59c;
        }
    }
    ctx->pc = 0x18E594u;
    // 0x18e594: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x18E594u;
    {
        const bool branch_taken_0x18e594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E594u;
        // 0x18e598: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e594) {
            ctx->pc = 0x18E5D4u;
            goto label_18e5d4;
        }
    }
    ctx->pc = 0x18E59Cu;
label_18e59c:
    // 0x18e59c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x18E59Cu;
    {
        const bool branch_taken_0x18e59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E59Cu;
        // 0x18e5a0: 0x244203a4  addiu       $v0, $v0, 0x3A4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 932));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e59c) {
            ctx->pc = 0x18E5D4u;
            goto label_18e5d4;
        }
    }
    ctx->pc = 0x18E5A4u;
label_18e5a4:
    // 0x18e5a4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x18E5A4u;
    {
        const bool branch_taken_0x18e5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E5A4u;
        // 0x18e5a8: 0x24420168  addiu       $v0, $v0, 0x168 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e5a4) {
            ctx->pc = 0x18E5D4u;
            goto label_18e5d4;
        }
    }
    ctx->pc = 0x18E5ACu;
label_18e5ac:
    // 0x18e5ac: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x18e5acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_18e5b0:
    // 0x18e5b0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18e5b4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x18e5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18e5b8: 0x24420110  addiu       $v0, $v0, 0x110
    ctx->pc = 0x18e5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 272));
    // 0x18e5bc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x18e5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x18e5c0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x18e5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18e5c4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18e5c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18e5c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18e5c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18e5cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18e5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18e5d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18e5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18e5d4:
    // 0x18e5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x18E5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E5DCu;
    // 0x18e5dc: 0x0  nop
    ctx->pc = 0x18e5dcu;
    // NOP
    ctx->pc = 0x18e5e0u;
}
