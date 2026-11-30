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

// Function: sub_00175E20
// Address: 0x175e20 - 0x175e50
void sub_00175E20_0x175e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175E20_0x175e20");
#endif

    switch (ctx->pc) {
        case 0x175e30u: goto label_175e30;
        default: break;
    }

    ctx->pc = 0x175e20u;

    // 0x175e20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x175e24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x175e28: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x175E28u;
    SET_GPR_U32(ctx, 31, 0x175E30u);
    ctx->pc = 0x175E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175E28u;
    // 0x175e2c: 0x3c04003f  lui         $a0, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x175E28u, 0x175E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175E30u;
label_175e30:
    // 0x175e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x175e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175e34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x175e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175e38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x175e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175e3c: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x175e3cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x175e40: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x175e40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175e44: 0x3e00008  jr          $ra
    ctx->pc = 0x175E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175E44u;
        // 0x175e48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175E4Cu;
    // 0x175e4c: 0x0  nop
    ctx->pc = 0x175e4cu;
    // NOP
    ctx->pc = 0x175e50u;
}
