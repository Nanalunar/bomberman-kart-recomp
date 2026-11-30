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

// Function: sub_001A0970
// Address: 0x1a0970 - 0x1a09b0
void sub_001A0970_0x1a0970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0970_0x1a0970");
#endif

    switch (ctx->pc) {
        case 0x1a0988u: goto label_1a0988;
        case 0x1a0994u: goto label_1a0994;
        case 0x1a09a0u: goto label_1a09a0;
        default: break;
    }

    ctx->pc = 0x1a0970u;

    // 0x1a0970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0974: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x1a0974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1a0978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a097c: 0xa4a20020  sh          $v0, 0x20($a1)
    ctx->pc = 0x1a097cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a0980: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A0980u;
    SET_GPR_U32(ctx, 31, 0x1A0988u);
    ctx->pc = 0x1A0984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0980u;
    // 0x1a0984: 0x84a40020  lh          $a0, 0x20($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A0980u, 0x1A0988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0988u;
label_1a0988:
    // 0x1a0988: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a0988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a098c: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x1A098Cu;
    SET_GPR_U32(ctx, 31, 0x1A0994u);
    ctx->pc = 0x1A0990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A098Cu;
    // 0x1a0990: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x1A098Cu, 0x1A0994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0994u;
label_1a0994:
    // 0x1a0994: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0994u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0998: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0998u;
    SET_GPR_U32(ctx, 31, 0x1A09A0u);
    ctx->pc = 0x1A099Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0998u;
    // 0x1a099c: 0x24840540  addiu       $a0, $a0, 0x540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0998u, 0x1A09A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A09A0u;
label_1a09a0:
    // 0x1a09a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a09a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a09a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a09a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a09a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A09A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A09ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A09A8u;
        // 0x1a09ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A09A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A09B0u;
}
