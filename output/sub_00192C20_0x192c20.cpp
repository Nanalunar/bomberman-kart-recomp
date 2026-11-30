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

// Function: sub_00192C20
// Address: 0x192c20 - 0x192c70
void sub_00192C20_0x192c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192C20_0x192c20");
#endif

    switch (ctx->pc) {
        case 0x192c54u: goto label_192c54;
        default: break;
    }

    ctx->pc = 0x192c20u;

    // 0x192c20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x192c24: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x192c24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x192c28: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x192c28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x192c2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x192c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x192c30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x192c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x192c34: 0x24842c70  addiu       $a0, $a0, 0x2C70
    ctx->pc = 0x192c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11376));
    // 0x192c38: 0xa38282a0  sb          $v0, -0x7D60($gp)
    ctx->pc = 0x192c38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935200), (uint8_t)GPR_U32(ctx, 2));
    // 0x192c3c: 0x24a53060  addiu       $a1, $a1, 0x3060
    ctx->pc = 0x192c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12384));
    // 0x192c40: 0x2406145c  addiu       $a2, $zero, 0x145C
    ctx->pc = 0x192c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5212));
    // 0x192c44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x192c44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192c48: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x192c48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192c4c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x192C4Cu;
    SET_GPR_U32(ctx, 31, 0x192C54u);
    ctx->pc = 0x192C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192C4Cu;
    // 0x192c50: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x192C4Cu, 0x192C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192C54u;
label_192c54:
    // 0x192c54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x192C54u;
    {
        const bool branch_taken_0x192c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192C54u;
        // 0x192c58: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192c54) {
            ctx->pc = 0x192C64u;
            goto label_192c64;
        }
    }
    ctx->pc = 0x192C5Cu;
    // 0x192c5c: 0xa4431448  sh          $v1, 0x1448($v0)
    ctx->pc = 0x192c5cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 5192), (uint16_t)GPR_U32(ctx, 3));
    // 0x192c60: 0xa0401456  sb          $zero, 0x1456($v0)
    ctx->pc = 0x192c60u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5206), (uint8_t)GPR_U32(ctx, 0));
label_192c64:
    // 0x192c64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x192c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192c68: 0x3e00008  jr          $ra
    ctx->pc = 0x192C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192C68u;
        // 0x192c6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192C70u;
}
