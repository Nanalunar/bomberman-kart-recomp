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

// Function: sub_001A1E10
// Address: 0x1a1e10 - 0x1a1e40
void sub_001A1E10_0x1a1e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1E10_0x1a1e10");
#endif

    switch (ctx->pc) {
        case 0x1a1e20u: goto label_1a1e20;
        default: break;
    }

    ctx->pc = 0x1a1e10u;

    // 0x1a1e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1e14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a1e18: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1A1E18u;
    SET_GPR_U32(ctx, 31, 0x1A1E20u);
    ctx->pc = 0x1A1E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1E18u;
    // 0x1a1e1c: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1A1E18u, 0x1A1E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E20u;
label_1a1e20:
    // 0x1a1e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1e24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a1e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a1e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1e2c: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x1a1e2cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x1a1e30: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x1a1e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1a1e34: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1a1e34u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1a1e38: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E38u;
        // 0x1a1e3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1E40u;
}
