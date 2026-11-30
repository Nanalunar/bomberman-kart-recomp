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

// Function: sub_0011B370
// Address: 0x11b370 - 0x11b3a0
void sub_0011B370_0x11b370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B370_0x11b370");
#endif

    ctx->pc = 0x11b370u;

    // 0x11b370: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11b370u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11b374: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11b374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11b378: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x11b378u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x11b37c: 0x2442f560  addiu       $v0, $v0, -0xAA0
    ctx->pc = 0x11b37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964576));
    // 0x11b380: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11b380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11b384: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11b384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11b388: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11b388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11b38c: 0x8044cb8  j           func_1132E0
    ctx->pc = 0x11B38Cu;
    ctx->pc = 0x11B390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B38Cu;
    // 0x11b390: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1132E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1132E0u, 0x11B38Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x11B394u;
    // 0x11b394: 0x0  nop
    ctx->pc = 0x11b394u;
    // NOP
    // 0x11b398: 0x0  nop
    ctx->pc = 0x11b398u;
    // NOP
    // 0x11b39c: 0x0  nop
    ctx->pc = 0x11b39cu;
    // NOP
    ctx->pc = 0x11b3a0u;
}
