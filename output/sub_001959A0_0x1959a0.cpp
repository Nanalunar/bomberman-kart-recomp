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

// Function: sub_001959A0
// Address: 0x1959a0 - 0x1959e0
void sub_001959A0_0x1959a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001959A0_0x1959a0");
#endif

    switch (ctx->pc) {
        case 0x1959b0u: goto label_1959b0;
        case 0x1959bcu: goto label_1959bc;
        case 0x1959c8u: goto label_1959c8;
        default: break;
    }

    ctx->pc = 0x1959a0u;

    // 0x1959a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1959a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1959a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1959a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1959a8: 0xc059914  jal         func_166450
    ctx->pc = 0x1959A8u;
    SET_GPR_U32(ctx, 31, 0x1959B0u);
    ctx->pc = 0x1959ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1959A8u;
    // 0x1959ac: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1959A8u, 0x1959B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1959B0u;
label_1959b0:
    // 0x1959b0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x1959b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x1959b4: 0xc059914  jal         func_166450
    ctx->pc = 0x1959B4u;
    SET_GPR_U32(ctx, 31, 0x1959BCu);
    ctx->pc = 0x1959B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1959B4u;
    // 0x1959b8: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1959B4u, 0x1959BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1959BCu;
label_1959bc:
    // 0x1959bc: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x1959bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x1959c0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1959C0u;
    SET_GPR_U32(ctx, 31, 0x1959C8u);
    ctx->pc = 0x1959C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1959C0u;
    // 0x1959c4: 0x248459e0  addiu       $a0, $a0, 0x59E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1959C0u, 0x1959C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1959C8u;
label_1959c8:
    // 0x1959c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1959c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1959cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1959ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1959d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1959D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1959D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1959D0u;
        // 0x1959d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1959D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1959D8u;
    // 0x1959d8: 0x0  nop
    ctx->pc = 0x1959d8u;
    // NOP
    // 0x1959dc: 0x0  nop
    ctx->pc = 0x1959dcu;
    // NOP
    ctx->pc = 0x1959e0u;
}
