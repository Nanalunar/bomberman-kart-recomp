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

// Function: sub_00124B00
// Address: 0x124b00 - 0x124b30
void sub_00124B00_0x124b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124B00_0x124b00");
#endif

    switch (ctx->pc) {
        case 0x124b14u: goto label_124b14;
        default: break;
    }

    ctx->pc = 0x124b00u;

    // 0x124b00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x124b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x124b04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x124b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x124b08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x124b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x124b0c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x124B0Cu;
    SET_GPR_U32(ctx, 31, 0x124B14u);
    ctx->pc = 0x124B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124B0Cu;
    // 0x124b10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x124B0Cu, 0x124B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124B14u;
label_124b14:
    // 0x124b14: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x124b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x124b18: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x124b18u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x124b1c: 0xac30f9e0  sw          $s0, -0x620($at)
    ctx->pc = 0x124b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965728), GPR_U32(ctx, 16));
    // 0x124b20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x124b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x124b24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x124b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124b28: 0x3e00008  jr          $ra
    ctx->pc = 0x124B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B28u;
        // 0x124b2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124B30u;
}
