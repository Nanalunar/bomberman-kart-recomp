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

// Function: sub_00198930
// Address: 0x198930 - 0x198970
void sub_00198930_0x198930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198930_0x198930");
#endif

    ctx->pc = 0x198930u;

    // 0x198930: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x198930u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x198934: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x198934u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x198938: 0x84830034  lh          $v1, 0x34($a0)
    ctx->pc = 0x198938u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x19893c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19893cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198940: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x198940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x198944: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x198944u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x198948: 0xa026f1ac  sb          $a2, -0xE54($at)
    ctx->pc = 0x198948u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963628), (uint8_t)GPR_U32(ctx, 6));
    // 0x19894c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x19894cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x198950: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x198950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x198954: 0x84830034  lh          $v1, 0x34($a0)
    ctx->pc = 0x198954u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x198958: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x198958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19895c: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x19895cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x198960: 0x3e00008  jr          $ra
    ctx->pc = 0x198960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198960u;
        // 0x198964: 0xa020f1a8  sb          $zero, -0xE58($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294963624), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198968u;
    // 0x198968: 0x0  nop
    ctx->pc = 0x198968u;
    // NOP
    // 0x19896c: 0x0  nop
    ctx->pc = 0x19896cu;
    // NOP
    ctx->pc = 0x198970u;
}
