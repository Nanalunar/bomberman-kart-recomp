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

// Function: sub_00173D80
// Address: 0x173d80 - 0x173dd0
void sub_00173D80_0x173d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173D80_0x173d80");
#endif

    ctx->pc = 0x173d80u;

    // 0x173d80: 0x8f8791f4  lw          $a3, -0x6E0C($gp)
    ctx->pc = 0x173d80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939124)));
    // 0x173d84: 0x10e0000f  beqz        $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x173D84u;
    {
        const bool branch_taken_0x173d84 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x173d84) {
            ctx->pc = 0x173DC4u;
            goto label_173dc4;
        }
    }
    ctx->pc = 0x173D8Cu;
    // 0x173d8c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x173d8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x173d90: 0x8ce50300  lw          $a1, 0x300($a3)
    ctx->pc = 0x173d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 768)));
    // 0x173d94: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x173d94u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x173d98: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x173d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x173d9c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x173d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x173da0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x173da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x173da4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x173da4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x173da8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x173da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x173dac: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x173dacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x173db0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x173db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x173db4: 0xa4660084  sh          $a2, 0x84($v1)
    ctx->pc = 0x173db4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 132), (uint16_t)GPR_U32(ctx, 6));
    // 0x173db8: 0x8ce30300  lw          $v1, 0x300($a3)
    ctx->pc = 0x173db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 768)));
    // 0x173dbc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x173dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x173dc0: 0xa0600115  sb          $zero, 0x115($v1)
    ctx->pc = 0x173dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 277), (uint8_t)GPR_U32(ctx, 0));
label_173dc4:
    // 0x173dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x173DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173DCCu;
    // 0x173dcc: 0x0  nop
    ctx->pc = 0x173dccu;
    // NOP
    ctx->pc = 0x173dd0u;
}
