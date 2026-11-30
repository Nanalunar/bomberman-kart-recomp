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

// Function: sub_001758E0
// Address: 0x1758e0 - 0x175910
void sub_001758E0_0x1758e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001758E0_0x1758e0");
#endif

    switch (ctx->pc) {
        case 0x1758f4u: goto label_1758f4;
        default: break;
    }

    ctx->pc = 0x1758e0u;

    // 0x1758e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1758e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1758e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1758e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1758e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1758e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1758ec: 0xc05e244  jal         func_178910
    ctx->pc = 0x1758ECu;
    SET_GPR_U32(ctx, 31, 0x1758F4u);
    ctx->pc = 0x1758F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1758ECu;
    // 0x1758f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178910u, 0x1758ECu, 0x1758F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1758F4u;
label_1758f4:
    // 0x1758f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1758f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1758f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1758f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1758fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1758fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175900: 0x3e00008  jr          $ra
    ctx->pc = 0x175900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175900u;
        // 0x175904: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175908u;
    // 0x175908: 0x0  nop
    ctx->pc = 0x175908u;
    // NOP
    // 0x17590c: 0x0  nop
    ctx->pc = 0x17590cu;
    // NOP
    ctx->pc = 0x175910u;
}
