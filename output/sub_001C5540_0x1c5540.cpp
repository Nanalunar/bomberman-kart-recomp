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

// Function: sub_001C5540
// Address: 0x1c5540 - 0x1c5570
void sub_001C5540_0x1c5540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5540_0x1c5540");
#endif

    switch (ctx->pc) {
        case 0x1c5554u: goto label_1c5554;
        default: break;
    }

    ctx->pc = 0x1c5540u;

    // 0x1c5540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c5540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c5544: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c5544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c5548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c5548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c554c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C554Cu;
    SET_GPR_U32(ctx, 31, 0x1C5554u);
    ctx->pc = 0x1C5550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C554Cu;
    // 0x1c5550: 0x248447a0  addiu       $a0, $a0, 0x47A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C554Cu, 0x1C5554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5554u;
label_1c5554:
    // 0x1c5554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c5554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5558: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c5558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c555c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C555Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C555Cu;
        // 0x1c5560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C555Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5564u;
    // 0x1c5564: 0x0  nop
    ctx->pc = 0x1c5564u;
    // NOP
    // 0x1c5568: 0x0  nop
    ctx->pc = 0x1c5568u;
    // NOP
    // 0x1c556c: 0x0  nop
    ctx->pc = 0x1c556cu;
    // NOP
    ctx->pc = 0x1c5570u;
}
