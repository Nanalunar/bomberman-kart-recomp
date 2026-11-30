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

// Function: sub_0019BA10
// Address: 0x19ba10 - 0x19ba50
void sub_0019BA10_0x19ba10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BA10_0x19ba10");
#endif

    switch (ctx->pc) {
        case 0x19ba28u: goto label_19ba28;
        case 0x19ba38u: goto label_19ba38;
        default: break;
    }

    ctx->pc = 0x19ba10u;

    // 0x19ba10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19ba10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19ba14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19ba14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19ba18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19ba18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19ba1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19ba1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba20: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x19BA20u;
    SET_GPR_U32(ctx, 31, 0x19BA28u);
    ctx->pc = 0x19BA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BA20u;
    // 0x19ba24: 0x260410c0  addiu       $a0, $s0, 0x10C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x19BA20u, 0x19BA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BA28u;
label_19ba28:
    // 0x19ba28: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19ba28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19ba2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19ba2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba30: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x19BA30u;
    SET_GPR_U32(ctx, 31, 0x19BA38u);
    ctx->pc = 0x19BA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BA30u;
    // 0x19ba34: 0x2484ba50  addiu       $a0, $a0, -0x45B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x19BA30u, 0x19BA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BA38u;
label_19ba38:
    // 0x19ba38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19ba38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ba3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19ba3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ba40: 0x3e00008  jr          $ra
    ctx->pc = 0x19BA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BA40u;
        // 0x19ba44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BA48u;
    // 0x19ba48: 0x0  nop
    ctx->pc = 0x19ba48u;
    // NOP
    // 0x19ba4c: 0x0  nop
    ctx->pc = 0x19ba4cu;
    // NOP
    ctx->pc = 0x19ba50u;
}
