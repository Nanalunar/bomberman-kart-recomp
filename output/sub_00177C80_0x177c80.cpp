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

// Function: sub_00177C80
// Address: 0x177c80 - 0x177ca0
void sub_00177C80_0x177c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177C80_0x177c80");
#endif

    ctx->pc = 0x177c80u;

    // 0x177c80: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x177c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x177c84: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x177c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x177c88: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x177c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x177c8c: 0x805de80  j           func_177A00
    ctx->pc = 0x177C8Cu;
    ctx->pc = 0x177C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177C8Cu;
    // 0x177c90: 0x304800ff  andi        $t0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x177A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177A00u, 0x177C8Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x177C94u;
    // 0x177c94: 0x0  nop
    ctx->pc = 0x177c94u;
    // NOP
    // 0x177c98: 0x0  nop
    ctx->pc = 0x177c98u;
    // NOP
    // 0x177c9c: 0x0  nop
    ctx->pc = 0x177c9cu;
    // NOP
    ctx->pc = 0x177ca0u;
}
