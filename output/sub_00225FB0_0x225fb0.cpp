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

// Function: sub_00225FB0
// Address: 0x225fb0 - 0x226010
void sub_00225FB0_0x225fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225FB0_0x225fb0");
#endif

    ctx->pc = 0x225fb0u;

    // 0x225fb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x225fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x225fb4: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x225fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x225fb8: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x225fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x225fbc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x225fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225fc0: 0x8463013e  lh          $v1, 0x13E($v1)
    ctx->pc = 0x225fc0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 318)));
    // 0x225fc4: 0xa7a30008  sh          $v1, 0x8($sp)
    ctx->pc = 0x225fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x225fc8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x225fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225fcc: 0x84630140  lh          $v1, 0x140($v1)
    ctx->pc = 0x225fccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 320)));
    // 0x225fd0: 0xa7a3000a  sh          $v1, 0xA($sp)
    ctx->pc = 0x225fd0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x225fd4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x225fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225fd8: 0x84630142  lh          $v1, 0x142($v1)
    ctx->pc = 0x225fd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 322)));
    // 0x225fdc: 0xa7a3000c  sh          $v1, 0xC($sp)
    ctx->pc = 0x225fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x225fe0: 0x27a30008  addiu       $v1, $sp, 0x8
    ctx->pc = 0x225fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x225fe4: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x225fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225fe8: 0x84650000  lh          $a1, 0x0($v1)
    ctx->pc = 0x225fe8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x225fec: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x225fecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x225ff0: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x225ff0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x225ff4: 0xa4c50000  sh          $a1, 0x0($a2)
    ctx->pc = 0x225ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x225ff8: 0xa4c40002  sh          $a0, 0x2($a2)
    ctx->pc = 0x225ff8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x225ffc: 0xa4c30004  sh          $v1, 0x4($a2)
    ctx->pc = 0x225ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x226000: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x226000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x226004: 0x3e00008  jr          $ra
    ctx->pc = 0x226004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22600Cu;
    // 0x22600c: 0x0  nop
    ctx->pc = 0x22600cu;
    // NOP
    ctx->pc = 0x226010u;
}
