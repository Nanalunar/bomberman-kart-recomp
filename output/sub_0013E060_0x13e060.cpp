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

// Function: sub_0013E060
// Address: 0x13e060 - 0x13e080
void sub_0013E060_0x13e060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E060_0x13e060");
#endif

    ctx->pc = 0x13e060u;

    // 0x13e060: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x13e060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x13e064: 0x2442e1b0  addiu       $v0, $v0, -0x1E50
    ctx->pc = 0x13e064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959536));
    // 0x13e068: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x13e068u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
    // 0x13e06c: 0x80569b4  j           func_15A6D0
    ctx->pc = 0x13E06Cu;
    ctx->pc = 0x13E070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E06Cu;
    // 0x13e070: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A6D0u;
    sub_0015A6D0_0x15a6d0(rdram, ctx, runtime); return;
    ctx->pc = 0x13E074u;
    // 0x13e074: 0x0  nop
    ctx->pc = 0x13e074u;
    // NOP
    // 0x13e078: 0x0  nop
    ctx->pc = 0x13e078u;
    // NOP
    // 0x13e07c: 0x0  nop
    ctx->pc = 0x13e07cu;
    // NOP
    ctx->pc = 0x13e080u;
}
