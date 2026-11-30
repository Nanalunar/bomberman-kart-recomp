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

// Function: sub_00198F00
// Address: 0x198f00 - 0x198f40
void sub_00198F00_0x198f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198F00_0x198f00");
#endif

    switch (ctx->pc) {
        case 0x198f18u: goto label_198f18;
        case 0x198f28u: goto label_198f28;
        default: break;
    }

    ctx->pc = 0x198f00u;

    // 0x198f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x198f04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x198f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x198f08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x198f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x198f0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x198f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198f10: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x198F10u;
    SET_GPR_U32(ctx, 31, 0x198F18u);
    ctx->pc = 0x198F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198F10u;
    // 0x198f14: 0x26040044  addiu       $a0, $s0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x198F10u, 0x198F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198F18u;
label_198f18:
    // 0x198f18: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x198f18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x198f1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x198f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198f20: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x198F20u;
    SET_GPR_U32(ctx, 31, 0x198F28u);
    ctx->pc = 0x198F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198F20u;
    // 0x198f24: 0x24848f40  addiu       $a0, $a0, -0x70C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x198F20u, 0x198F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198F28u;
label_198f28:
    // 0x198f28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x198f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198f2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x198f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198f30: 0x3e00008  jr          $ra
    ctx->pc = 0x198F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F30u;
        // 0x198f34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198F38u;
    // 0x198f38: 0x0  nop
    ctx->pc = 0x198f38u;
    // NOP
    // 0x198f3c: 0x0  nop
    ctx->pc = 0x198f3cu;
    // NOP
    ctx->pc = 0x198f40u;
}
