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

// Function: sub_0017D840
// Address: 0x17d840 - 0x17d900
void sub_0017D840_0x17d840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D840_0x17d840");
#endif

    switch (ctx->pc) {
        case 0x17d880u: goto label_17d880;
        case 0x17d8a4u: goto label_17d8a4;
        case 0x17d8c8u: goto label_17d8c8;
        default: break;
    }

    ctx->pc = 0x17d840u;

    // 0x17d840: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17d840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17d844: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x17D844u;
    {
        const bool branch_taken_0x17d844 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d844) {
            ctx->pc = 0x17D8C8u;
            goto label_17d8c8;
        }
    }
    ctx->pc = 0x17D84Cu;
    // 0x17d84c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17d84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17d850: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x17D850u;
    {
        const bool branch_taken_0x17d850 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d850) {
            ctx->pc = 0x17D8C8u;
            goto label_17d8c8;
        }
    }
    ctx->pc = 0x17D858u;
    // 0x17d858: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17d858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d85c: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x17D85Cu;
    {
        const bool branch_taken_0x17d85c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d85c) {
            ctx->pc = 0x17D8C8u;
            goto label_17d8c8;
        }
    }
    ctx->pc = 0x17D864u;
    // 0x17d864: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x17d864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17d868: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17D868u;
    {
        const bool branch_taken_0x17d868 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x17D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D868u;
        // 0x17d86c: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d868) {
            ctx->pc = 0x17D8A4u;
            goto label_17d8a4;
        }
    }
    ctx->pc = 0x17D870u;
    // 0x17d870: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D870u;
    {
        const bool branch_taken_0x17d870 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D870u;
        // 0x17d874: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d870) {
            ctx->pc = 0x17D880u;
            goto label_17d880;
        }
    }
    ctx->pc = 0x17D878u;
    // 0x17d878: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17D878u;
    {
        const bool branch_taken_0x17d878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D878u;
        // 0x17d87c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d878) {
            ctx->pc = 0x17D8F8u;
            goto label_17d8f8;
        }
    }
    ctx->pc = 0x17D880u;
label_17d880:
    // 0x17d880: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17d880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17d884: 0x8423eb3e  lh          $v1, -0x14C2($at)
    ctx->pc = 0x17d884u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961982)));
    // 0x17d888: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x17d888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x17d88c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17d88cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17d890: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17d890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17d894: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17d894u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17d898: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17d898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d89c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x17D89Cu;
    {
        const bool branch_taken_0x17d89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D89Cu;
        // 0x17d8a0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d89c) {
            ctx->pc = 0x17D8F8u;
            goto label_17d8f8;
        }
    }
    ctx->pc = 0x17D8A4u;
label_17d8a4:
    // 0x17d8a4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17d8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17d8a8: 0x8423eb24  lh          $v1, -0x14DC($at)
    ctx->pc = 0x17d8a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961956)));
    // 0x17d8ac: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x17d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x17d8b0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17d8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17d8b4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17d8b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17d8b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17d8b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17d8bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17d8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d8c0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x17D8C0u;
    {
        const bool branch_taken_0x17d8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D8C0u;
        // 0x17d8c4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d8c0) {
            ctx->pc = 0x17D8F8u;
            goto label_17d8f8;
        }
    }
    ctx->pc = 0x17D8C8u;
label_17d8c8:
    // 0x17d8c8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17d8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17d8cc: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x17d8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17d8d0: 0x2442eb20  addiu       $v0, $v0, -0x14E0
    ctx->pc = 0x17d8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961952));
    // 0x17d8d4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17d8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d8d8: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x17d8d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17d8dc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17d8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17d8e0: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x17d8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x17d8e4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17d8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17d8e8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17d8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17d8ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17d8ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17d8f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17d8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d8f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17d8f8:
    // 0x17d8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x17D8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D900u;
}
