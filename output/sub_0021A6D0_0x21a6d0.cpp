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

// Function: sub_0021A6D0
// Address: 0x21a6d0 - 0x21a720
void sub_0021A6D0_0x21a6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A6D0_0x21a6d0");
#endif

    switch (ctx->pc) {
        case 0x21a708u: goto label_21a708;
        default: break;
    }

    ctx->pc = 0x21a6d0u;

    // 0x21a6d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a6d4: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x21a6d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21a6d8: 0x87829498  lh          $v0, -0x6B68($gp)
    ctx->pc = 0x21a6d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939800)));
    // 0x21a6dc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21a6dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21a6e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21a6e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21a6e4: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x21a6e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a6e8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21a6e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21a6ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21a6ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21a6f0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A6F0u;
    {
        const bool branch_taken_0x21a6f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a6f0) {
            ctx->pc = 0x21A708u;
            goto label_21a708;
        }
    }
    ctx->pc = 0x21A6F8u;
    // 0x21a6f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21a6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a6fc: 0xa7829498  sh          $v0, -0x6B68($gp)
    ctx->pc = 0x21a6fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939800), (uint16_t)GPR_U32(ctx, 2));
    // 0x21a700: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21A700u;
    {
        const bool branch_taken_0x21a700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a700) {
            ctx->pc = 0x21A710u;
            goto label_21a710;
        }
    }
    ctx->pc = 0x21A708u;
label_21a708:
    // 0x21a708: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x21a708u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a70c: 0xa7829498  sh          $v0, -0x6B68($gp)
    ctx->pc = 0x21a70cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939800), (uint16_t)GPR_U32(ctx, 2));
label_21a710:
    // 0x21a710: 0x87829498  lh          $v0, -0x6B68($gp)
    ctx->pc = 0x21a710u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939800)));
    // 0x21a714: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21a714u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21a718: 0x3e00008  jr          $ra
    ctx->pc = 0x21A718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A720u;
}
