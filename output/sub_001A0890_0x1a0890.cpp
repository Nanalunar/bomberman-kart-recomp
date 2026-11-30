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

// Function: sub_001A0890
// Address: 0x1a0890 - 0x1a08d0
void sub_001A0890_0x1a0890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0890_0x1a0890");
#endif

    switch (ctx->pc) {
        case 0x1a08a8u: goto label_1a08a8;
        case 0x1a08b4u: goto label_1a08b4;
        case 0x1a08c0u: goto label_1a08c0;
        default: break;
    }

    ctx->pc = 0x1a0890u;

    // 0x1a0890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0894: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x1a0894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1a0898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a089c: 0xa4a20020  sh          $v0, 0x20($a1)
    ctx->pc = 0x1a089cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a08a0: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A08A0u;
    SET_GPR_U32(ctx, 31, 0x1A08A8u);
    ctx->pc = 0x1A08A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A08A0u;
    // 0x1a08a4: 0x84a40020  lh          $a0, 0x20($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A08A0u, 0x1A08A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A08A8u;
label_1a08a8:
    // 0x1a08a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a08a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a08ac: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x1A08ACu;
    SET_GPR_U32(ctx, 31, 0x1A08B4u);
    ctx->pc = 0x1A08B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A08ACu;
    // 0x1a08b0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x1A08ACu, 0x1A08B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A08B4u;
label_1a08b4:
    // 0x1a08b4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a08b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a08b8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A08B8u;
    SET_GPR_U32(ctx, 31, 0x1A08C0u);
    ctx->pc = 0x1A08BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A08B8u;
    // 0x1a08bc: 0x24840540  addiu       $a0, $a0, 0x540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A08B8u, 0x1A08C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A08C0u;
label_1a08c0:
    // 0x1a08c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a08c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a08c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a08c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a08c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A08C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A08C8u;
        // 0x1a08cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A08C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A08D0u;
}
