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

// Function: sub_00196F20
// Address: 0x196f20 - 0x196f60
void sub_00196F20_0x196f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196F20_0x196f20");
#endif

    switch (ctx->pc) {
        case 0x196f38u: goto label_196f38;
        case 0x196f48u: goto label_196f48;
        default: break;
    }

    ctx->pc = 0x196f20u;

    // 0x196f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x196f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x196f24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x196f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x196f28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x196f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x196f2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x196f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f30: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x196F30u;
    SET_GPR_U32(ctx, 31, 0x196F38u);
    ctx->pc = 0x196F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196F30u;
    // 0x196f34: 0x26040038  addiu       $a0, $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x196F30u, 0x196F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196F38u;
label_196f38:
    // 0x196f38: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x196f38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x196f3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x196f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f40: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x196F40u;
    SET_GPR_U32(ctx, 31, 0x196F48u);
    ctx->pc = 0x196F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196F40u;
    // 0x196f44: 0x24846f60  addiu       $a0, $a0, 0x6F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x196F40u, 0x196F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196F48u;
label_196f48:
    // 0x196f48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x196f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196f4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x196f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196f50: 0x3e00008  jr          $ra
    ctx->pc = 0x196F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196F50u;
        // 0x196f54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196F58u;
    // 0x196f58: 0x0  nop
    ctx->pc = 0x196f58u;
    // NOP
    // 0x196f5c: 0x0  nop
    ctx->pc = 0x196f5cu;
    // NOP
    ctx->pc = 0x196f60u;
}
