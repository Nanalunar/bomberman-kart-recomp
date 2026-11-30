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

// Function: sub_00184D80
// Address: 0x184d80 - 0x184d90
void sub_00184D80_0x184d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184D80_0x184d80");
#endif

    ctx->pc = 0x184d80u;

    // 0x184d80: 0xa48000a8  sh          $zero, 0xA8($a0)
    ctx->pc = 0x184d80u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 168), (uint16_t)GPR_U32(ctx, 0));
    // 0x184d84: 0x3e00008  jr          $ra
    ctx->pc = 0x184D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184D84u;
        // 0x184d88: 0xa48000aa  sh          $zero, 0xAA($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 170), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184D8Cu;
    // 0x184d8c: 0x0  nop
    ctx->pc = 0x184d8cu;
    // NOP
    ctx->pc = 0x184d90u;
}
