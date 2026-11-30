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

// Function: sub_0015C4C0
// Address: 0x15c4c0 - 0x15c4e0
void sub_0015C4C0_0x15c4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C4C0_0x15c4c0");
#endif

    ctx->pc = 0x15c4c0u;

    // 0x15c4c0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x15c4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15c4c4: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x15c4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x15c4c8: 0xa7809128  sh          $zero, -0x6ED8($gp)
    ctx->pc = 0x15c4c8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938920), (uint16_t)GPR_U32(ctx, 0));
    // 0x15c4cc: 0xa7849124  sh          $a0, -0x6EDC($gp)
    ctx->pc = 0x15c4ccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938916), (uint16_t)GPR_U32(ctx, 4));
    // 0x15c4d0: 0xa7849120  sh          $a0, -0x6EE0($gp)
    ctx->pc = 0x15c4d0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938912), (uint16_t)GPR_U32(ctx, 4));
    // 0x15c4d4: 0xa783911c  sh          $v1, -0x6EE4($gp)
    ctx->pc = 0x15c4d4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938908), (uint16_t)GPR_U32(ctx, 3));
    // 0x15c4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x15C4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C4D8u;
        // 0x15c4dc: 0xa7839118  sh          $v1, -0x6EE8($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294938904), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C4E0u;
}
