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

// Function: sub_00195F40
// Address: 0x195f40 - 0x195f80
void sub_00195F40_0x195f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195F40_0x195f40");
#endif

    switch (ctx->pc) {
        case 0x195f58u: goto label_195f58;
        case 0x195f68u: goto label_195f68;
        default: break;
    }

    ctx->pc = 0x195f40u;

    // 0x195f40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x195f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x195f44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x195f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x195f48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x195f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x195f4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x195f4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195f50: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x195F50u;
    SET_GPR_U32(ctx, 31, 0x195F58u);
    ctx->pc = 0x195F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195F50u;
    // 0x195f54: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x195F50u, 0x195F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195F58u;
label_195f58:
    // 0x195f58: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x195f58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x195f5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x195f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195f60: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x195F60u;
    SET_GPR_U32(ctx, 31, 0x195F68u);
    ctx->pc = 0x195F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195F60u;
    // 0x195f64: 0x24845f80  addiu       $a0, $a0, 0x5F80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x195F60u, 0x195F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195F68u;
label_195f68:
    // 0x195f68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x195f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195f6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x195f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195f70: 0x3e00008  jr          $ra
    ctx->pc = 0x195F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195F70u;
        // 0x195f74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195F78u;
    // 0x195f78: 0x0  nop
    ctx->pc = 0x195f78u;
    // NOP
    // 0x195f7c: 0x0  nop
    ctx->pc = 0x195f7cu;
    // NOP
    ctx->pc = 0x195f80u;
}
