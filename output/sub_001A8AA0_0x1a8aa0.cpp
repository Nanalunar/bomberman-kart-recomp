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

// Function: sub_001A8AA0
// Address: 0x1a8aa0 - 0x1a8ae0
void sub_001A8AA0_0x1a8aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8AA0_0x1a8aa0");
#endif

    switch (ctx->pc) {
        case 0x1a8ab0u: goto label_1a8ab0;
        case 0x1a8ab8u: goto label_1a8ab8;
        case 0x1a8ac0u: goto label_1a8ac0;
        case 0x1a8ac8u: goto label_1a8ac8;
        default: break;
    }

    ctx->pc = 0x1a8aa0u;

    // 0x1a8aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a8aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a8aa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a8aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a8aa8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1A8AA8u;
    SET_GPR_U32(ctx, 31, 0x1A8AB0u);
    ctx->pc = 0x1A8AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8AA8u;
    // 0x1a8aac: 0x3c04006d  lui         $a0, 0x6D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)109 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1A8AA8u, 0x1A8AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8AB0u;
label_1a8ab0:
    // 0x1a8ab0: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1A8AB0u;
    SET_GPR_U32(ctx, 31, 0x1A8AB8u);
    ctx->pc = 0x1A8AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8AB0u;
    // 0x1a8ab4: 0x3c04006c  lui         $a0, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)108 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1A8AB0u, 0x1A8AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8AB8u;
label_1a8ab8:
    // 0x1a8ab8: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1A8AB8u;
    SET_GPR_U32(ctx, 31, 0x1A8AC0u);
    ctx->pc = 0x1A8ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8AB8u;
    // 0x1a8abc: 0x3c041008  lui         $a0, 0x1008 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4104 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1A8AB8u, 0x1A8AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8AC0u;
label_1a8ac0:
    // 0x1a8ac0: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1A8AC0u;
    SET_GPR_U32(ctx, 31, 0x1A8AC8u);
    ctx->pc = 0x1A8AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8AC0u;
    // 0x1a8ac4: 0x3c041009  lui         $a0, 0x1009 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4105 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1A8AC0u, 0x1A8AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8AC8u;
label_1a8ac8:
    // 0x1a8ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a8ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a8acc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a8accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8AD0u;
        // 0x1a8ad4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8AD8u;
    // 0x1a8ad8: 0x0  nop
    ctx->pc = 0x1a8ad8u;
    // NOP
    // 0x1a8adc: 0x0  nop
    ctx->pc = 0x1a8adcu;
    // NOP
    ctx->pc = 0x1a8ae0u;
}
