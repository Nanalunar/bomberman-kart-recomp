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

// Function: sub_00114290
// Address: 0x114290 - 0x1142c0
void sub_00114290_0x114290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114290_0x114290");
#endif

    ctx->pc = 0x114290u;

    // 0x114290: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x114290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x114294: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x114294u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x114298: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x114298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11429c: 0x3e00008  jr          $ra
    ctx->pc = 0x11429Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1142A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11429Cu;
        // 0x1142a0: 0x90620016  lbu         $v0, 0x16($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11429Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1142A4u;
    // 0x1142a4: 0x0  nop
    ctx->pc = 0x1142a4u;
    // NOP
    // 0x1142a8: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x1142a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1142ac: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x1142acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1142b0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1142b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1142b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1142B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1142B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1142B4u;
        // 0x1142b8: 0x94620012  lhu         $v0, 0x12($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1142B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1142BCu;
    // 0x1142bc: 0x0  nop
    ctx->pc = 0x1142bcu;
    // NOP
    ctx->pc = 0x1142c0u;
}
