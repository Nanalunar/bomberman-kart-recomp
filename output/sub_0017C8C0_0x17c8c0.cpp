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

// Function: sub_0017C8C0
// Address: 0x17c8c0 - 0x17c980
void sub_0017C8C0_0x17c8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C8C0_0x17c8c0");
#endif

    switch (ctx->pc) {
        case 0x17c900u: goto label_17c900;
        case 0x17c924u: goto label_17c924;
        case 0x17c948u: goto label_17c948;
        default: break;
    }

    ctx->pc = 0x17c8c0u;

    // 0x17c8c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17c8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17c8c4: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x17C8C4u;
    {
        const bool branch_taken_0x17c8c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17c8c4) {
            ctx->pc = 0x17C948u;
            goto label_17c948;
        }
    }
    ctx->pc = 0x17C8CCu;
    // 0x17c8cc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17c8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17c8d0: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x17C8D0u;
    {
        const bool branch_taken_0x17c8d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17c8d0) {
            ctx->pc = 0x17C948u;
            goto label_17c948;
        }
    }
    ctx->pc = 0x17C8D8u;
    // 0x17c8d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17c8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17c8dc: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x17C8DCu;
    {
        const bool branch_taken_0x17c8dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17c8dc) {
            ctx->pc = 0x17C948u;
            goto label_17c948;
        }
    }
    ctx->pc = 0x17C8E4u;
    // 0x17c8e4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x17c8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17c8e8: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17C8E8u;
    {
        const bool branch_taken_0x17c8e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x17C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C8E8u;
        // 0x17c8ec: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c8e8) {
            ctx->pc = 0x17C924u;
            goto label_17c924;
        }
    }
    ctx->pc = 0x17C8F0u;
    // 0x17c8f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17C8F0u;
    {
        const bool branch_taken_0x17c8f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C8F0u;
        // 0x17c8f4: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c8f0) {
            ctx->pc = 0x17C900u;
            goto label_17c900;
        }
    }
    ctx->pc = 0x17C8F8u;
    // 0x17c8f8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17C8F8u;
    {
        const bool branch_taken_0x17c8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C8F8u;
        // 0x17c8fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c8f8) {
            ctx->pc = 0x17C978u;
            goto label_17c978;
        }
    }
    ctx->pc = 0x17C900u;
label_17c900:
    // 0x17c900: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17c900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17c904: 0x8423e9fe  lh          $v1, -0x1602($at)
    ctx->pc = 0x17c904u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961662)));
    // 0x17c908: 0x2442ea00  addiu       $v0, $v0, -0x1600
    ctx->pc = 0x17c908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961664));
    // 0x17c90c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17c90cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17c910: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17c910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17c914: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17c914u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17c918: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17c918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17c91c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x17C91Cu;
    {
        const bool branch_taken_0x17c91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C91Cu;
        // 0x17c920: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c91c) {
            ctx->pc = 0x17C978u;
            goto label_17c978;
        }
    }
    ctx->pc = 0x17C924u;
label_17c924:
    // 0x17c924: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17c924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17c928: 0x8423e9e4  lh          $v1, -0x161C($at)
    ctx->pc = 0x17c928u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961636)));
    // 0x17c92c: 0x2442ea00  addiu       $v0, $v0, -0x1600
    ctx->pc = 0x17c92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961664));
    // 0x17c930: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17c930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17c934: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17c934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17c938: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17c938u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17c93c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17c93cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17c940: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x17C940u;
    {
        const bool branch_taken_0x17c940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17C944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C940u;
        // 0x17c944: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17c940) {
            ctx->pc = 0x17C978u;
            goto label_17c978;
        }
    }
    ctx->pc = 0x17C948u;
label_17c948:
    // 0x17c948: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17c948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17c94c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x17c94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17c950: 0x2442e9e0  addiu       $v0, $v0, -0x1620
    ctx->pc = 0x17c950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961632));
    // 0x17c954: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17c954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17c958: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x17c958u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17c95c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17c95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17c960: 0x2442ea00  addiu       $v0, $v0, -0x1600
    ctx->pc = 0x17c960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961664));
    // 0x17c964: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17c964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17c968: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17c968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17c96c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17c96cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17c970: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17c970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17c974: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17c974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17c978:
    // 0x17c978: 0x3e00008  jr          $ra
    ctx->pc = 0x17C978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C980u;
}
