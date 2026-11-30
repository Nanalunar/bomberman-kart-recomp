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

// Function: sub_00146CC0
// Address: 0x146cc0 - 0x146d00
void sub_00146CC0_0x146cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146CC0_0x146cc0");
#endif

    ctx->pc = 0x146cc0u;

    // 0x146cc0: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x146cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x146cc4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x146cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x146cc8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x146cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x146ccc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x146cccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x146cd0: 0x24428578  addiu       $v0, $v0, -0x7A88
    ctx->pc = 0x146cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935928));
    // 0x146cd4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x146cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x146cd8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x146cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x146cdc: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x146cdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x146ce0: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x146CE0u;
    {
        const bool branch_taken_0x146ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x146ce0) {
            ctx->pc = 0x146CECu;
            goto label_146cec;
        }
    }
    ctx->pc = 0x146CE8u;
    // 0x146ce8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x146ce8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_146cec:
    // 0x146cec: 0x3e00008  jr          $ra
    ctx->pc = 0x146CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146CF4u;
    // 0x146cf4: 0x0  nop
    ctx->pc = 0x146cf4u;
    // NOP
    // 0x146cf8: 0x0  nop
    ctx->pc = 0x146cf8u;
    // NOP
    // 0x146cfc: 0x0  nop
    ctx->pc = 0x146cfcu;
    // NOP
    ctx->pc = 0x146d00u;
}
