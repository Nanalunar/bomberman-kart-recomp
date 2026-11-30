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

// Function: sub_00128EF0
// Address: 0x128ef0 - 0x128f20
void sub_00128EF0_0x128ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128EF0_0x128ef0");
#endif

    switch (ctx->pc) {
        case 0x128f08u: goto label_128f08;
        default: break;
    }

    ctx->pc = 0x128ef0u;

    // 0x128ef0: 0x8485012e  lh          $a1, 0x12E($a0)
    ctx->pc = 0x128ef0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 302)));
    // 0x128ef4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x128ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x128ef8: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x128EF8u;
    {
        const bool branch_taken_0x128ef8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x128ef8) {
            ctx->pc = 0x128F08u;
            goto label_128f08;
        }
    }
    ctx->pc = 0x128F00u;
    // 0x128f00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x128F00u;
    {
        const bool branch_taken_0x128f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128F00u;
        // 0x128f04: 0xe48c0114  swc1        $f12, 0x114($a0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 276), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x128f00) {
            ctx->pc = 0x128F0Cu;
            goto label_128f0c;
        }
    }
    ctx->pc = 0x128F08u;
label_128f08:
    // 0x128f08: 0xac800114  sw          $zero, 0x114($a0)
    ctx->pc = 0x128f08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 276), GPR_U32(ctx, 0));
label_128f0c:
    // 0x128f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x128F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128F14u;
    // 0x128f14: 0x0  nop
    ctx->pc = 0x128f14u;
    // NOP
    // 0x128f18: 0x0  nop
    ctx->pc = 0x128f18u;
    // NOP
    // 0x128f1c: 0x0  nop
    ctx->pc = 0x128f1cu;
    // NOP
    ctx->pc = 0x128f20u;
}
