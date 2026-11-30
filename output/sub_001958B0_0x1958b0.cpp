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

// Function: sub_001958B0
// Address: 0x1958b0 - 0x1958f0
void sub_001958B0_0x1958b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001958B0_0x1958b0");
#endif

    switch (ctx->pc) {
        case 0x1958c0u: goto label_1958c0;
        case 0x1958c8u: goto label_1958c8;
        case 0x1958d4u: goto label_1958d4;
        case 0x1958e0u: goto label_1958e0;
        default: break;
    }

    ctx->pc = 0x1958b0u;

    // 0x1958b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1958b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1958b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1958b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1958b8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1958B8u;
    SET_GPR_U32(ctx, 31, 0x1958C0u);
    ctx->pc = 0x1958BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1958B8u;
    // 0x1958bc: 0x3c040002  lui         $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1958B8u, 0x1958C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1958C0u;
label_1958c0:
    // 0x1958c0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1958C0u;
    SET_GPR_U32(ctx, 31, 0x1958C8u);
    ctx->pc = 0x1958C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1958C0u;
    // 0x1958c4: 0x3c040095  lui         $a0, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1958C0u, 0x1958C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1958C8u;
label_1958c8:
    // 0x1958c8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x1958c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x1958cc: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1958CCu;
    SET_GPR_U32(ctx, 31, 0x1958D4u);
    ctx->pc = 0x1958D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1958CCu;
    // 0x1958d0: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1958CCu, 0x1958D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1958D4u;
label_1958d4:
    // 0x1958d4: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x1958d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x1958d8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1958D8u;
    SET_GPR_U32(ctx, 31, 0x1958E0u);
    ctx->pc = 0x1958DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1958D8u;
    // 0x1958dc: 0x248458f0  addiu       $a0, $a0, 0x58F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1958D8u, 0x1958E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1958E0u;
label_1958e0:
    // 0x1958e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1958e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1958e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1958e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1958e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1958E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1958ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1958E8u;
        // 0x1958ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1958E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1958F0u;
}
