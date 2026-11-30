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

// Function: sub_0018A4B0
// Address: 0x18a4b0 - 0x18a530
void sub_0018A4B0_0x18a4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A4B0_0x18a4b0");
#endif

    switch (ctx->pc) {
        case 0x18a4ecu: goto label_18a4ec;
        case 0x18a4f4u: goto label_18a4f4;
        case 0x18a4fcu: goto label_18a4fc;
        default: break;
    }

    ctx->pc = 0x18a4b0u;

    // 0x18a4b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18a4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18a4b4: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18A4B4u;
    {
        const bool branch_taken_0x18a4b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A4B4u;
        // 0x18a4b8: 0x51840  sll         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a4b4) {
            ctx->pc = 0x18A500u;
            goto label_18a500;
        }
    }
    ctx->pc = 0x18A4BCu;
    // 0x18a4bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18a4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18a4c0: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18A4C0u;
    {
        const bool branch_taken_0x18a4c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18A4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A4C0u;
        // 0x18a4c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a4c0) {
            ctx->pc = 0x18A4FCu;
            goto label_18a4fc;
        }
    }
    ctx->pc = 0x18A4C8u;
    // 0x18a4c8: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18A4C8u;
    {
        const bool branch_taken_0x18a4c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x18a4c8) {
            ctx->pc = 0x18A4FCu;
            goto label_18a4fc;
        }
    }
    ctx->pc = 0x18A4D0u;
    // 0x18a4d0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x18a4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18a4d4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18A4D4u;
    {
        const bool branch_taken_0x18a4d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x18A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A4D4u;
        // 0x18a4d8: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a4d4) {
            ctx->pc = 0x18A4F4u;
            goto label_18a4f4;
        }
    }
    ctx->pc = 0x18A4DCu;
    // 0x18a4dc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18A4DCu;
    {
        const bool branch_taken_0x18a4dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A4DCu;
        // 0x18a4e0: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a4dc) {
            ctx->pc = 0x18A4ECu;
            goto label_18a4ec;
        }
    }
    ctx->pc = 0x18A4E4u;
    // 0x18a4e4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x18A4E4u;
    {
        const bool branch_taken_0x18a4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A4E4u;
        // 0x18a4e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a4e4) {
            ctx->pc = 0x18A51Cu;
            goto label_18a51c;
        }
    }
    ctx->pc = 0x18A4ECu;
label_18a4ec:
    // 0x18a4ec: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x18A4ECu;
    {
        const bool branch_taken_0x18a4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A4ECu;
        // 0x18a4f0: 0x2442fb94  addiu       $v0, $v0, -0x46C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a4ec) {
            ctx->pc = 0x18A51Cu;
            goto label_18a51c;
        }
    }
    ctx->pc = 0x18A4F4u;
label_18a4f4:
    // 0x18a4f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x18A4F4u;
    {
        const bool branch_taken_0x18a4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A4F4u;
        // 0x18a4f8: 0x2442faf8  addiu       $v0, $v0, -0x508 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a4f4) {
            ctx->pc = 0x18A51Cu;
            goto label_18a51c;
        }
    }
    ctx->pc = 0x18A4FCu;
label_18a4fc:
    // 0x18a4fc: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x18a4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_18a500:
    // 0x18a500: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18a500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18a504: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x18a504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18a508: 0x2442fae0  addiu       $v0, $v0, -0x520
    ctx->pc = 0x18a508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965984));
    // 0x18a50c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x18a50cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18a510: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18a510u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18a514: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18a514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18a518: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18a518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18a51c:
    // 0x18a51c: 0x3e00008  jr          $ra
    ctx->pc = 0x18A51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A51Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A524u;
    // 0x18a524: 0x0  nop
    ctx->pc = 0x18a524u;
    // NOP
    // 0x18a528: 0x0  nop
    ctx->pc = 0x18a528u;
    // NOP
    // 0x18a52c: 0x0  nop
    ctx->pc = 0x18a52cu;
    // NOP
    ctx->pc = 0x18a530u;
}
