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

// Function: sub_00177C70
// Address: 0x177c70 - 0x177c80
void sub_00177C70_0x177c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177C70_0x177c70");
#endif

    ctx->pc = 0x177c70u;

    // 0x177c70: 0x310200ff  andi        $v0, $t0, 0xFF
    ctx->pc = 0x177c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x177c74: 0x805de80  j           func_177A00
    ctx->pc = 0x177C74u;
    ctx->pc = 0x177C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177C74u;
    // 0x177c78: 0x30480001  andi        $t0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x177A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177A00u, 0x177C74u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x177C7Cu;
    // 0x177c7c: 0x0  nop
    ctx->pc = 0x177c7cu;
    // NOP
    ctx->pc = 0x177c80u;
}
