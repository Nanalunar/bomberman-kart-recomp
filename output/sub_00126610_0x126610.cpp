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

// Function: sub_00126610
// Address: 0x126610 - 0x126630
void sub_00126610_0x126610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126610_0x126610");
#endif

    ctx->pc = 0x126610u;

    // 0x126610: 0x78830080  lq          $v1, 0x80($a0)
    ctx->pc = 0x126610u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x126614: 0x7c8300c0  sq          $v1, 0xC0($a0)
    ctx->pc = 0x126614u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 192), GPR_VEC(ctx, 3));
    // 0x126618: 0x78830090  lq          $v1, 0x90($a0)
    ctx->pc = 0x126618u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x12661c: 0x3e00008  jr          $ra
    ctx->pc = 0x12661Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12661Cu;
        // 0x126620: 0x7c8300d0  sq          $v1, 0xD0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 208), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12661Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126624u;
    // 0x126624: 0x0  nop
    ctx->pc = 0x126624u;
    // NOP
    // 0x126628: 0x0  nop
    ctx->pc = 0x126628u;
    // NOP
    // 0x12662c: 0x0  nop
    ctx->pc = 0x12662cu;
    // NOP
    ctx->pc = 0x126630u;
}
