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

// Function: sub_0012FF20
// Address: 0x12ff20 - 0x12ff60
void sub_0012FF20_0x12ff20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FF20_0x12ff20");
#endif

    switch (ctx->pc) {
        case 0x12ff44u: goto label_12ff44;
        case 0x12ff4cu: goto label_12ff4c;
        default: break;
    }

    ctx->pc = 0x12ff20u;

    // 0x12ff20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12ff20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12ff24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12ff24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12ff28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12ff28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12ff2c: 0xac800a7c  sw          $zero, 0xA7C($a0)
    ctx->pc = 0x12ff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2684), GPR_U32(ctx, 0));
    // 0x12ff30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12ff30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ff34: 0xac800a94  sw          $zero, 0xA94($a0)
    ctx->pc = 0x12ff34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2708), GPR_U32(ctx, 0));
    // 0x12ff38: 0xac800a90  sw          $zero, 0xA90($a0)
    ctx->pc = 0x12ff38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2704), GPR_U32(ctx, 0));
    // 0x12ff3c: 0xc046118  jal         func_118460
    ctx->pc = 0x12FF3Cu;
    SET_GPR_U32(ctx, 31, 0x12FF44u);
    ctx->pc = 0x12FF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FF3Cu;
    // 0x12ff40: 0x26040a80  addiu       $a0, $s0, 0xA80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x12FF3Cu, 0x12FF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FF44u;
label_12ff44:
    // 0x12ff44: 0xc046118  jal         func_118460
    ctx->pc = 0x12FF44u;
    SET_GPR_U32(ctx, 31, 0x12FF4Cu);
    ctx->pc = 0x12FF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FF44u;
    // 0x12ff48: 0x26040aa0  addiu       $a0, $s0, 0xAA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x12FF44u, 0x12FF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FF4Cu;
label_12ff4c:
    // 0x12ff4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12ff4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ff50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12ff50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ff54: 0x3e00008  jr          $ra
    ctx->pc = 0x12FF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FF54u;
        // 0x12ff58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FF5Cu;
    // 0x12ff5c: 0x0  nop
    ctx->pc = 0x12ff5cu;
    // NOP
    ctx->pc = 0x12ff60u;
}
