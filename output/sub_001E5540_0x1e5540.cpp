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

// Function: sub_001E5540
// Address: 0x1e5540 - 0x1e5580
void sub_001E5540_0x1e5540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5540_0x1e5540");
#endif

    switch (ctx->pc) {
        case 0x1e5560u: goto label_1e5560;
        default: break;
    }

    ctx->pc = 0x1e5540u;

    // 0x1e5540: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5544: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e5544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e5548: 0x8c231ee4  lw          $v1, 0x1EE4($at)
    ctx->pc = 0x1e5548u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C1EE4u));
    // 0x1e554c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E554Cu;
    {
        const bool branch_taken_0x1e554c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E5550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E554Cu;
        // 0x1e5550: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e554c) {
            ctx->pc = 0x1E5560u;
            goto label_1e5560;
        }
    }
    ctx->pc = 0x1E5554u;
    // 0x1e5554: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5558: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E5558u;
    {
        const bool branch_taken_0x1e5558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5558u;
        // 0x1e555c: 0x8c221f18  lw          $v0, 0x1F18($at) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 7960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5558) {
            ctx->pc = 0x1E5574u;
            goto label_1e5574;
        }
    }
    ctx->pc = 0x1E5560u;
label_1e5560:
    // 0x1e5560: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e5560u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e5564: 0x24421f18  addiu       $v0, $v0, 0x1F18
    ctx->pc = 0x1e5564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7960));
    // 0x1e5568: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e5568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e556c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e556cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e5570: 0x0  nop
    ctx->pc = 0x1e5570u;
    // NOP
label_1e5574:
    // 0x1e5574: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E557Cu;
    // 0x1e557c: 0x0  nop
    ctx->pc = 0x1e557cu;
    // NOP
    ctx->pc = 0x1e5580u;
}
