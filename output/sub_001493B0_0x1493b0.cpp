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

// Function: sub_001493B0
// Address: 0x1493b0 - 0x1493f0
void sub_001493B0_0x1493b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001493B0_0x1493b0");
#endif

    switch (ctx->pc) {
        case 0x1493c0u: goto label_1493c0;
        case 0x1493c8u: goto label_1493c8;
        case 0x1493d4u: goto label_1493d4;
        case 0x1493dcu: goto label_1493dc;
        default: break;
    }

    ctx->pc = 0x1493b0u;

    // 0x1493b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1493b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1493b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1493b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1493b8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1493B8u;
    SET_GPR_U32(ctx, 31, 0x1493C0u);
    ctx->pc = 0x1493BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1493B8u;
    // 0x1493bc: 0x3c04107d  lui         $a0, 0x107D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4221 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1493B8u, 0x1493C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1493C0u;
label_1493c0:
    // 0x1493c0: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1493C0u;
    SET_GPR_U32(ctx, 31, 0x1493C8u);
    ctx->pc = 0x1493C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1493C0u;
    // 0x1493c4: 0x3c04107e  lui         $a0, 0x107E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4222 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1493C0u, 0x1493C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1493C8u;
label_1493c8:
    // 0x1493c8: 0x3c02107e  lui         $v0, 0x107E
    ctx->pc = 0x1493c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4222 << 16));
    // 0x1493cc: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1493CCu;
    SET_GPR_U32(ctx, 31, 0x1493D4u);
    ctx->pc = 0x1493D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1493CCu;
    // 0x1493d0: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1493CCu, 0x1493D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1493D4u;
label_1493d4:
    // 0x1493d4: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1493D4u;
    SET_GPR_U32(ctx, 31, 0x1493DCu);
    ctx->pc = 0x1493D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1493D4u;
    // 0x1493d8: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1493D4u, 0x1493DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1493DCu;
label_1493dc:
    // 0x1493dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1493dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1493e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1493E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1493E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1493E0u;
        // 0x1493e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1493E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1493E8u;
    // 0x1493e8: 0x0  nop
    ctx->pc = 0x1493e8u;
    // NOP
    // 0x1493ec: 0x0  nop
    ctx->pc = 0x1493ecu;
    // NOP
    ctx->pc = 0x1493f0u;
}
