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

// Function: sub_00112080
// Address: 0x112080 - 0x1120b0
void sub_00112080_0x112080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112080_0x112080");
#endif

    ctx->pc = 0x112080u;

    // 0x112080: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x112080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x112084: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x112084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x112088: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x112088u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x11208c: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x11208cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x112090: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x112090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x112094: 0x45182a  slt         $v1, $v0, $a1
    ctx->pc = 0x112094u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x112098: 0x3280b  movn        $a1, $zero, $v1
    ctx->pc = 0x112098u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x11209c: 0xc5302a  slt         $a2, $a2, $a1
    ctx->pc = 0x11209cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1120a0: 0x46280a  movz        $a1, $v0, $a2
    ctx->pc = 0x1120a0u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x1120a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1120A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1120A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1120A4u;
        // 0x1120a8: 0xa4850000  sh          $a1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1120A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1120ACu;
    // 0x1120ac: 0x0  nop
    ctx->pc = 0x1120acu;
    // NOP
    ctx->pc = 0x1120b0u;
}
