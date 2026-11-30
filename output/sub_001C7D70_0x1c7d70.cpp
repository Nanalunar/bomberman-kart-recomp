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

// Function: sub_001C7D70
// Address: 0x1c7d70 - 0x1c7db0
void sub_001C7D70_0x1c7d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7D70_0x1c7d70");
#endif

    switch (ctx->pc) {
        case 0x1c7d9cu: goto label_1c7d9c;
        default: break;
    }

    ctx->pc = 0x1c7d70u;

    // 0x1c7d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c7d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c7d74: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1c7d74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1c7d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c7d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c7d7c: 0x248477d0  addiu       $a0, $a0, 0x77D0
    ctx->pc = 0x1c7d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30672));
    // 0x1c7d80: 0x8ca2027c  lw          $v0, 0x27C($a1)
    ctx->pc = 0x1c7d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 636)));
    // 0x1c7d84: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1c7d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1c7d88: 0xaca2027c  sw          $v0, 0x27C($a1)
    ctx->pc = 0x1c7d88u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 636), GPR_U32(ctx, 2));
    // 0x1c7d8c: 0x8ca2027c  lw          $v0, 0x27C($a1)
    ctx->pc = 0x1c7d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 636)));
    // 0x1c7d90: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1c7d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c7d94: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C7D94u;
    SET_GPR_U32(ctx, 31, 0x1C7D9Cu);
    ctx->pc = 0x1C7D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7D94u;
    // 0x1c7d98: 0xaca2027c  sw          $v0, 0x27C($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 636), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C7D94u, 0x1C7D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7D9Cu;
label_1c7d9c:
    // 0x1c7d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c7d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c7da0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c7da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7da4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C7DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7DA4u;
        // 0x1c7da8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7DACu;
    // 0x1c7dac: 0x0  nop
    ctx->pc = 0x1c7dacu;
    // NOP
    ctx->pc = 0x1c7db0u;
}
