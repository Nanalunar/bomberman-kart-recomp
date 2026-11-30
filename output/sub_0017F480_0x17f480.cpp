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

// Function: sub_0017F480
// Address: 0x17f480 - 0x17f4b0
void sub_0017F480_0x17f480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F480_0x17f480");
#endif

    ctx->pc = 0x17f480u;

    // 0x17f480: 0x8f839208  lw          $v1, -0x6DF8($gp)
    ctx->pc = 0x17f480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939144)));
    // 0x17f484: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x17F484u;
    {
        const bool branch_taken_0x17f484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f484) {
            ctx->pc = 0x17F4A4u;
            goto label_17f4a4;
        }
    }
    ctx->pc = 0x17F48Cu;
    // 0x17f48c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x17f48cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17f490: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x17f490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x17f494: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17f494u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17f498: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17f498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17f49c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x17f49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17f4a0: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x17f4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
label_17f4a4:
    // 0x17f4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x17F4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F4ACu;
    // 0x17f4ac: 0x0  nop
    ctx->pc = 0x17f4acu;
    // NOP
    ctx->pc = 0x17f4b0u;
}
