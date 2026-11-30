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

// Function: sub_00120180
// Address: 0x120180 - 0x1201a0
void sub_00120180_0x120180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120180_0x120180");
#endif

    ctx->pc = 0x120180u;

    // 0x120180: 0x24840003  addiu       $a0, $a0, 0x3
    ctx->pc = 0x120180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x120184: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x120184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x120188: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x120188u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x12018c: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x12018cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x120190: 0x3e00008  jr          $ra
    ctx->pc = 0x120190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120190u;
        // 0x120194: 0xac242870  sw          $a0, 0x2870($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 10352), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120198u;
    // 0x120198: 0x0  nop
    ctx->pc = 0x120198u;
    // NOP
    // 0x12019c: 0x0  nop
    ctx->pc = 0x12019cu;
    // NOP
    ctx->pc = 0x1201a0u;
}
