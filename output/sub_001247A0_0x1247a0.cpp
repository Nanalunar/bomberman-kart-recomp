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

// Function: sub_001247A0
// Address: 0x1247a0 - 0x1247c0
void sub_001247A0_0x1247a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001247A0_0x1247a0");
#endif

    ctx->pc = 0x1247a0u;

    // 0x1247a0: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1247a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1247a4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1247a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1247a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1247a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1247ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1247acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1247b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1247B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1247B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1247B0u;
        // 0x1247b4: 0xc4400044  lwc1        $f0, 0x44($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1247B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1247B8u;
    // 0x1247b8: 0x0  nop
    ctx->pc = 0x1247b8u;
    // NOP
    // 0x1247bc: 0x0  nop
    ctx->pc = 0x1247bcu;
    // NOP
    ctx->pc = 0x1247c0u;
}
