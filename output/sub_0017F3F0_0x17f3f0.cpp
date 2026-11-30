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

// Function: sub_0017F3F0
// Address: 0x17f3f0 - 0x17f420
void sub_0017F3F0_0x17f3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F3F0_0x17f3f0");
#endif

    ctx->pc = 0x17f3f0u;

    // 0x17f3f0: 0x8f839208  lw          $v1, -0x6DF8($gp)
    ctx->pc = 0x17f3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939144)));
    // 0x17f3f4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x17F3F4u;
    {
        const bool branch_taken_0x17f3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f3f4) {
            ctx->pc = 0x17F414u;
            goto label_17f414;
        }
    }
    ctx->pc = 0x17F3FCu;
    // 0x17f3fc: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x17f3fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17f400: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x17f400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x17f404: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17f404u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17f408: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17f408u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17f40c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x17f40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17f410: 0xa465001c  sh          $a1, 0x1C($v1)
    ctx->pc = 0x17f410u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 5));
label_17f414:
    // 0x17f414: 0x3e00008  jr          $ra
    ctx->pc = 0x17F414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F41Cu;
    // 0x17f41c: 0x0  nop
    ctx->pc = 0x17f41cu;
    // NOP
    ctx->pc = 0x17f420u;
}
