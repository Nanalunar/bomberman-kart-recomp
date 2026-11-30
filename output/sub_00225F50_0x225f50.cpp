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

// Function: sub_00225F50
// Address: 0x225f50 - 0x225fb0
void sub_00225F50_0x225f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225F50_0x225f50");
#endif

    ctx->pc = 0x225f50u;

    // 0x225f50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x225f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x225f54: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x225f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x225f58: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x225f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x225f5c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x225f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225f60: 0x84630090  lh          $v1, 0x90($v1)
    ctx->pc = 0x225f60u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x225f64: 0xa7a30008  sh          $v1, 0x8($sp)
    ctx->pc = 0x225f64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x225f68: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x225f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225f6c: 0x84630092  lh          $v1, 0x92($v1)
    ctx->pc = 0x225f6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 146)));
    // 0x225f70: 0xa7a3000a  sh          $v1, 0xA($sp)
    ctx->pc = 0x225f70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x225f74: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x225f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225f78: 0x84630094  lh          $v1, 0x94($v1)
    ctx->pc = 0x225f78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 148)));
    // 0x225f7c: 0xa7a3000c  sh          $v1, 0xC($sp)
    ctx->pc = 0x225f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x225f80: 0x27a30008  addiu       $v1, $sp, 0x8
    ctx->pc = 0x225f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x225f84: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x225f84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225f88: 0x84650000  lh          $a1, 0x0($v1)
    ctx->pc = 0x225f88u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x225f8c: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x225f8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x225f90: 0x84630004  lh          $v1, 0x4($v1)
    ctx->pc = 0x225f90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x225f94: 0xa4c50000  sh          $a1, 0x0($a2)
    ctx->pc = 0x225f94u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x225f98: 0xa4c40002  sh          $a0, 0x2($a2)
    ctx->pc = 0x225f98u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x225f9c: 0xa4c30004  sh          $v1, 0x4($a2)
    ctx->pc = 0x225f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x225fa0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x225fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x225fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x225FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225FACu;
    // 0x225fac: 0x0  nop
    ctx->pc = 0x225facu;
    // NOP
    ctx->pc = 0x225fb0u;
}
