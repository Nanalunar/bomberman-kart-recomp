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

// Function: sub_00183008
// Address: 0x183008 - 0x183030
void sub_00183008_0x183008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183008_0x183008");
#endif

    switch (ctx->pc) {
        case 0x183010u: goto label_183010;
        default: break;
    }

    ctx->pc = 0x183008u;

    // 0x183008: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x183008u;
    {
        const bool branch_taken_0x183008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183008u;
        // 0x18300c: 0xae500318  sw          $s0, 0x318($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 792), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183008) {
            ctx->pc = 0x183014u;
            goto label_183014;
        }
    }
    ctx->pc = 0x183010u;
label_183010:
    // 0x183010: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x183010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_183014:
    // 0x183014: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x183014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x183018: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x183018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18301c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18301cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183020: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x183024: 0x3e00008  jr          $ra
    ctx->pc = 0x183024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183024u;
        // 0x183028: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18302Cu;
    // 0x18302c: 0x0  nop
    ctx->pc = 0x18302cu;
    // NOP
    ctx->pc = 0x183030u;
}
