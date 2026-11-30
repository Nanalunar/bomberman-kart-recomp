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

// Function: sub_0011B340
// Address: 0x11b340 - 0x11b370
void sub_0011B340_0x11b340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B340_0x11b340");
#endif

    ctx->pc = 0x11b340u;

    // 0x11b340: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11b340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11b344: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11b344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11b348: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x11b348u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x11b34c: 0x2442f560  addiu       $v0, $v0, -0xAA0
    ctx->pc = 0x11b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964576));
    // 0x11b350: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11b350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11b354: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11b354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11b358: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11b358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11b35c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x11b35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11b360: 0x8044c44  j           func_113110
    ctx->pc = 0x11B360u;
    ctx->pc = 0x11B364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B360u;
    // 0x11b364: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113110u, 0x11B360u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x11B368u;
    // 0x11b368: 0x0  nop
    ctx->pc = 0x11b368u;
    // NOP
    // 0x11b36c: 0x0  nop
    ctx->pc = 0x11b36cu;
    // NOP
    ctx->pc = 0x11b370u;
}
