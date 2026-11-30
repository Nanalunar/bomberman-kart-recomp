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

// Function: sub_001E6F80
// Address: 0x1e6f80 - 0x1e6fb0
void sub_001E6F80_0x1e6f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6F80_0x1e6f80");
#endif

    switch (ctx->pc) {
        case 0x1e6f94u: goto label_1e6f94;
        case 0x1e6fa0u: goto label_1e6fa0;
        default: break;
    }

    ctx->pc = 0x1e6f80u;

    // 0x1e6f80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6f84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e6f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6f88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e6f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e6f8c: 0xc051008  jal         func_144020
    ctx->pc = 0x1E6F8Cu;
    SET_GPR_U32(ctx, 31, 0x1E6F94u);
    ctx->pc = 0x1E6F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6F8Cu;
    // 0x1e6f90: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1E6F8Cu, 0x1E6F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6F94u;
label_1e6f94:
    // 0x1e6f94: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e6f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e6f98: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1E6F98u;
    SET_GPR_U32(ctx, 31, 0x1E6FA0u);
    ctx->pc = 0x1E6F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6F98u;
    // 0x1e6f9c: 0x24846fb0  addiu       $a0, $a0, 0x6FB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1E6F98u, 0x1E6FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6FA0u;
label_1e6fa0:
    // 0x1e6fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6FA4u;
        // 0x1e6fa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6FACu;
    // 0x1e6fac: 0x0  nop
    ctx->pc = 0x1e6facu;
    // NOP
    ctx->pc = 0x1e6fb0u;
}
