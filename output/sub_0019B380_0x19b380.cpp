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

// Function: sub_0019B380
// Address: 0x19b380 - 0x19b3c0
void sub_0019B380_0x19b380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B380_0x19b380");
#endif

    switch (ctx->pc) {
        case 0x19b390u: goto label_19b390;
        case 0x19b398u: goto label_19b398;
        case 0x19b3a4u: goto label_19b3a4;
        default: break;
    }

    ctx->pc = 0x19b380u;

    // 0x19b380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19b380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19b384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19b384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19b388: 0xc059914  jal         func_166450
    ctx->pc = 0x19B388u;
    SET_GPR_U32(ctx, 31, 0x19B390u);
    ctx->pc = 0x19B38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B388u;
    // 0x19b38c: 0x3c04009c  lui         $a0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)156 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x19B388u, 0x19B390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B390u;
label_19b390:
    // 0x19b390: 0xc059914  jal         func_166450
    ctx->pc = 0x19B390u;
    SET_GPR_U32(ctx, 31, 0x19B398u);
    ctx->pc = 0x19B394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B390u;
    // 0x19b394: 0x3c04009c  lui         $a0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)156 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x19B390u, 0x19B398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B398u;
label_19b398:
    // 0x19b398: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19b398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19b39c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19B39Cu;
    SET_GPR_U32(ctx, 31, 0x19B3A4u);
    ctx->pc = 0x19B3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B39Cu;
    // 0x19b3a0: 0x2484b3c0  addiu       $a0, $a0, -0x4C40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19B39Cu, 0x19B3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B3A4u;
label_19b3a4:
    // 0x19b3a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19b3a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b3a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19b3a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x19B3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B3ACu;
        // 0x19b3b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B3B4u;
    // 0x19b3b4: 0x0  nop
    ctx->pc = 0x19b3b4u;
    // NOP
    // 0x19b3b8: 0x0  nop
    ctx->pc = 0x19b3b8u;
    // NOP
    // 0x19b3bc: 0x0  nop
    ctx->pc = 0x19b3bcu;
    // NOP
    ctx->pc = 0x19b3c0u;
}
