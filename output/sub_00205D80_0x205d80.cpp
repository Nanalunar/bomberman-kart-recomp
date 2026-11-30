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

// Function: sub_00205D80
// Address: 0x205d80 - 0x205dc0
void sub_00205D80_0x205d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205D80_0x205d80");
#endif

    ctx->pc = 0x205d80u;

    // 0x205d80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x205d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x205d84: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x205d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x205d88: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x205d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x205d8c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x205d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x205d90: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x205d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205d94: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x205d94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x205d98: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x205d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x205d9c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x205d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205da0: 0xa0640007  sb          $a0, 0x7($v1)
    ctx->pc = 0x205da0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x205da4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x205da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x205da8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x205da8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x205dac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x205dacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x205db0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x205db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x205db4: 0x3e00008  jr          $ra
    ctx->pc = 0x205DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205DBCu;
    // 0x205dbc: 0x0  nop
    ctx->pc = 0x205dbcu;
    // NOP
    ctx->pc = 0x205dc0u;
}
