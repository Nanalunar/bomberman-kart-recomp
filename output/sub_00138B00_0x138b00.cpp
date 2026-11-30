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

// Function: sub_00138B00
// Address: 0x138b00 - 0x138b30
void sub_00138B00_0x138b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138B00_0x138b00");
#endif

    switch (ctx->pc) {
        case 0x138b14u: goto label_138b14;
        default: break;
    }

    ctx->pc = 0x138b00u;

    // 0x138b00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x138b04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x138b08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x138b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x138b0c: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138B0Cu;
    SET_GPR_U32(ctx, 31, 0x138B14u);
    ctx->pc = 0x138B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B0Cu;
    // 0x138b10: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138B0Cu, 0x138B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B14u;
label_138b14:
    // 0x138b14: 0xac500b30  sw          $s0, 0xB30($v0)
    ctx->pc = 0x138b14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2864), GPR_U32(ctx, 16));
    // 0x138b18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x138b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138b1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x138b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138b20: 0x3e00008  jr          $ra
    ctx->pc = 0x138B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138B20u;
        // 0x138b24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138B28u;
    // 0x138b28: 0x0  nop
    ctx->pc = 0x138b28u;
    // NOP
    // 0x138b2c: 0x0  nop
    ctx->pc = 0x138b2cu;
    // NOP
    ctx->pc = 0x138b30u;
}
