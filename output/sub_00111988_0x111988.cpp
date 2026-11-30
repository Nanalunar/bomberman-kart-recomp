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

// Function: sub_00111988
// Address: 0x111988 - 0x1119c0
void sub_00111988_0x111988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111988_0x111988");
#endif

    switch (ctx->pc) {
        case 0x111998u: goto label_111998;
        default: break;
    }

    ctx->pc = 0x111988u;

    // 0x111988: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x111988u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x11198c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x11198cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111990: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x111990u;
    {
        const bool branch_taken_0x111990 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x111994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111990u;
        // 0x111994: 0xac860004  sw          $a2, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111990) {
            ctx->pc = 0x1119B4u;
            goto label_1119b4;
        }
    }
    ctx->pc = 0x111998u;
label_111998:
    // 0x111998: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x111998u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x11199c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11199cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1119a0: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1119a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1119a4: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x1119a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1119a8: 0x0  nop
    ctx->pc = 0x1119a8u;
    // NOP
    // 0x1119ac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1119ACu;
    {
        const bool branch_taken_0x1119ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1119ac) {
            ctx->pc = 0x111998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_111998;
        }
    }
    ctx->pc = 0x1119B4u;
label_1119b4:
    // 0x1119b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1119B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1119B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1119BCu;
    // 0x1119bc: 0x0  nop
    ctx->pc = 0x1119bcu;
    // NOP
    ctx->pc = 0x1119c0u;
}
